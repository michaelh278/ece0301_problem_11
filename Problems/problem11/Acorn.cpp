#include "Acorn.hpp"

const int Acorn::PHOTO_ENERGY = 5;
const int Acorn::GROW_ENERGY = 20;
const int Acorn::MOVES = 4;
const Direction Acorn::GROW_DIRS[4] = {LEFT, UP, RIGHT, DOWN};

// Default constructor: set energy to PHOTO_ENERGY
Acorn::Acorn() : Acorn(PHOTO_ENERGY) {}

// Constructor with arg: set energy to arg
Acorn::Acorn(int e) : energy(e), next_move(0) {}

AgentType Acorn::get_type() const
{
    // Type is just ACORN
    return ACORN;
}

int Acorn::get_energy() const
{
    return energy;
}

void Acorn::energize(int e)
{
    // Adds BOTH e AND PHOTO_ENERGY
    // to the energy value
    // Why? idk
    energy += e + PHOTO_ENERGY;
}

Direction Acorn::action() const
{
    // Returns the direction at the next move index
    return GROW_DIRS[next_move];
}

Direction Acorn::next_action()
{
    // Steps the acorn's grow direction
    next_move++;
    // Make sure the sequence repeats
    next_move %= MOVES;
    // Return value at new index
    return action();
}

bool Acorn::can_act() const
{
    // Acorn can act if energy >= GROW_ENERGY
    return energy >= GROW_ENERGY;
}

bool Acorn::act()
{
    // First, check if it can act
    if(can_act()) {
        // Reduce energy and take action
        energy -= GROW_ENERGY;
        next_action();
        
        // Success
        return true;
    }
    
    // Failure
    return false;
}