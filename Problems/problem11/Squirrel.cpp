#include <cmath>

#include "Squirrel.hpp"

const int Squirrel::MOVES = 2;
const int Squirrel::MOVE_ENERGY = 5;
const Direction Squirrel::MOVE_DIRS[2] = {UP, LEFT};

// Set energy to 4 * MOVE_ENERGY by calling default constructor
Squirrel::Squirrel() : Squirrel(4*MOVE_ENERGY) {}

// Set energy to provided
Squirrel::Squirrel(int e) : energy(e), next_move(0) {}

// Squirrel
AgentType Squirrel::get_type() const
{
  return SQUL;
}

int Squirrel::get_energy() const
{
  // Current energy
  return energy;
}

void Squirrel::energize(int e)
{
  // Add e to energy
  energy += e;
}

Direction Squirrel::action() const
{
  // Returns the direction at the next move index
    return MOVE_DIRS[next_move];
}

Direction Squirrel::next_action()
{
  // Steps the squirrel's move direction
  next_move++;
  // Make sure the sequence repeats
  next_move %= MOVES;
  // Return value at new index
  return action();
}

bool Squirrel::can_act() const
{
  // Can move if positive energy
  return energy > 0;
}

bool Squirrel::act()
{
  // If can move
  if(can_act()) {
    // Reduce energy
    energy = std::max(energy - MOVE_ENERGY, 0);
    // Update movement direction
    next_action();
    // Succeed
    return true;
  }
  // If not, fail
  return false;
}