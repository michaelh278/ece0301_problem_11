#include <cmath>

#include "Fox.hpp"

const int Fox::MOVES = 4;
const int Fox::MOVE_ENERGY = 7;
const Direction Fox::MOVE_DIRS[4] = {UP, UP, UP, LEFT};

// Methods: you get the idea
// See Squirrel.cpp for more intelligent comments

Fox::Fox() : Fox(7*MOVE_ENERGY) {}

Fox::Fox(int e) : energy(e), next_move(0) {}

AgentType Fox::get_type() const
{
  return FOX;
}

int Fox::get_energy() const
{
  return energy;
}

void Fox::energize(int e)
{
  energy += e;
}

Direction Fox::action() const
{
  return MOVE_DIRS[next_move];
}

Direction Fox::next_action()
{
  // Steps the fox's move direction
  next_move++;
  // Make sure the sequence repeats
  next_move %= MOVES;
  // Return value at new index
  return action();
}

bool Fox::can_act() const
{
  return energy > 0;
}

bool Fox::act()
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