#include <algorithm>
#include <iostream>
#include <map>
#include <random>

#include "Configuration.hpp"
#include "Data.hpp"
#include "Quest.hpp"

const Difficulty TARGET_DIFFICULTY = Difficulty::Easy;

int get_random_numer(int max)
{
    static std::random_device device;
    static std::uniform_int_distribution<int> distribution(0, 1000000);

    return distribution(device) % max;
}

size_t get_random_numer(size_t max)
{
    static std::random_device device;
    static std::uniform_int_distribution<int> distribution(0, 1000000);

    return distribution(device) % max;
}

void print(const std::vector<Quest>& solutions, int size)
{
    std::cout << "--------------------------------------------------------------------------------\n";

    for (size_t i = 0; i < size; i++)
    {
        std::cout << solutions[i].toString() << ' ' << solutions[i].rank << '\n';
    }
}

Quest get_random_quest()
{
    return Quest{
        static_cast<Type>(get_random_numer(static_cast<int>(Type::MAX))),
        areas[get_random_numer(areas.size())],
        items[get_random_numer(items.size())],
        monsters[get_random_numer(monsters.size())],
    };
}

void evolve(std::vector<Quest>& quests, bool mutate, bool cross)
{
    // Sort by rank.
    std::sort(quests.begin(), quests.end(),
        [](const auto& lhs, const auto& rhs)
        {
            return lhs.rank > rhs.rank;
        }
    );

    // Get best sample.
    std::vector<Quest> sample;

    std::copy(quests.begin(), quests.begin() + SAMPLE_SIZE, std::back_inserter(sample));

    quests.clear();

    // Mutate.
    if (mutate)
    {
        std::uniform_int_distribution<int> mutate(1, 100);

        for (int i = 0; i < SAMPLE_SIZE; i++)
        {
            sample[i].area = areas[get_random_numer(areas.size())];
            sample[i].item = items[get_random_numer(items.size())];
            sample[i].monster = monsters[get_random_numer(monsters.size())];
            sample[i].type = static_cast<Type>(get_random_numer(static_cast<int>(Type::MAX)));
        }
    }

    // Cross over.
    if (cross)
    {
        std::random_device device;
        std::uniform_int_distribution<int> cross(0, SAMPLE_SIZE - 1);

        for (int i = 0; i < POPULATION_SIZE; i++)
        {
            Quest a = sample[cross(device)];
            Quest b = sample[cross(device)];

            quests.push_back(Quest{a.type, a.area, b.item, b.monster});
            quests.back().fitness(TARGET_DIFFICULTY);
        }
    }

    print(quests, SAMPLE_SIZE);
}

int main()
{
    std::vector<Quest> quests;

    for (int i = 0; i < POPULATION_SIZE; i++)
    {
        quests.push_back(get_random_quest());
        quests.back().fitness(TARGET_DIFFICULTY);
    }

    print(quests, SAMPLE_SIZE);

    for (int i = 0; i < GENERATION_COUNT; i++)
    {
        std::cout << "Generation " << i << '\n';

        evolve(quests, false, true);
    }

    return 0;
}
