#pragma once
#include <string>
#include <stdexcept>

enum class LifeStage { Egg, Baby, Child, Teenager, Adult };

enum class Gender { Nonbinary, Boy, Girl };

struct Stats {
    int hunger = 4; // 0–4
    int happiness = 4; // 0–4
    int training = 0; // 0–9
    int weight = 10; // 1–∞ (no cap, but high = bad)
    int age = 0; // 0–∞
    int hotaPoints = 0; // 0–∞
};

class Pet {
public:
    std::string nickname;
    Gender gender = Gender::Nonbinary;
    LifeStage lifeStage = LifeStage::Egg;
    Stats stats;
    int generation = 1;

    explicit Pet(const std::string& name) {
        if (name.empty() || name.size() >5) {
            throw std::invalid_argument("Hotaro nickname must be 1-5 characters");
        }

        nickname = name;
    }
};
