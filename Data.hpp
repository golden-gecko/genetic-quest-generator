#pragma once

#include <string>
#include <vector>

enum class Difficulty
{
    Easy   = 0,
    Medium = 1,
    Hard   = 2,

    MAX = 3,
};

std::string enumToString(Difficulty difficulty)
{
    switch (difficulty)
    {
        case Difficulty::Easy:
            return "Easy";

        case Difficulty::Medium:
            return "Medium";

        case Difficulty::Hard:
            return "Hard";
    }

    return "Unknown";
}

enum class Type
{
    Explore = 0,
    Gather  = 1,
    Kill    = 2,

    MAX = 3,
};

std::string enumToString(Type type)
{
    switch (type)
    {
        case Type::Explore:
            return "Explore";

        case Type::Gather:
            return "Gather";

        case Type::Kill:
            return "Kill";
    }

    return "Unknown";
}

struct Area
{
    std::string name;
    int xp;
    Difficulty difficulty;
};

struct Item
{
    std::string name;
    int value;
};

struct Monster
{
    std::string name;
    int xp;
    Difficulty difficulty;
};

const std::vector<Area> areas =
{
    { "Mystic Vale", 300, Difficulty::Easy },
    { "Frostpeak Highlands", 220, Difficulty::Medium },
    { "Shadowwood Forest", 10, Difficulty::Hard },
    { "Crystal Caverns", 30, Difficulty::Easy },
    { "Sunset Shores", 40, Difficulty::Hard },
    { "Whispering Marshlands", 70, Difficulty::Hard },
    { "Eternal Glacier", 230, Difficulty::Medium },
    { "Dragon's Roost", 180, Difficulty::Easy },
    { "Starfall Plateau", 90, Difficulty::Medium },
    { "Lost Ruins of Eldoria", 120, Difficulty::Hard },
};

const std::vector<Item> items =
{
    { "Elixir of the Mists", 50 },
    { "Dragonbone Longsword", 200 },
    { "Amulet of the Druid", 150 },
    { "Potion of Invisibility", 100 },
    { "Sapphire Staff of Frost", 250 },
    { "Ring of Shadows", 120 },
    { "Scroll of Arcane Barrier", 80 },
    { "Enchanted Plate Armor", 300 },
    { "Ruby Pendant of Vitality", 180 },
    { "Bag of Holding", 400 },
};

const std::vector<Monster> monsters =
{
    { "Shadowfiend", 100, Difficulty::Easy },
    { "Frostbite Crawler", 150, Difficulty::Medium },
    { "Crimson Wyrm", 200, Difficulty::Easy },
    { "Spectral Wraith", 120, Difficulty::Hard },
    { "Venomous Basilisk", 180, Difficulty::Medium },
    { "Doombringer Behemoth", 300, Difficulty::Easy },
    { "Chaos Elemental", 250, Difficulty::Easy },
    { "Thundering Goliath", 280, Difficulty::Medium },
    { "Arcane Serpent", 160, Difficulty::Medium },
    { "Graveyard Ghoul", 90, Difficulty::Hard },
};
