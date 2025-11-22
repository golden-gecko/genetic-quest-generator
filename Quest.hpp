#pragma once

#include <string>

#include "Configuration.hpp"
#include "Data.hpp"

struct Quest
{
    Type type;

    Area area;
    Item item;
    Monster monster;

    double rank = 0.0;

    void fitness(Difficulty difficulty)
    {
        double weight = 1.0 / 3.0;

        rank
            = (area.difficulty == difficulty) ? weight : 0.0
            + (monster.difficulty == difficulty) ? weight : 0.0;
    }

    std::string toString() const
    {
        return enumToString(type) + ", " + area.name + ", " + item.name + ", " + monster.name;
    }
};
