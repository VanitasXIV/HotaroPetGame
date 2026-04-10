#include <gtest/gtest.h>
#include "Pet.h"

// --- CONSTRUCTION ---

TEST(PetConstruction, ValidNickname) {
    Pet pet("HOTRO");
    EXPECT_EQ(pet.nickname, "HOTRO");
}