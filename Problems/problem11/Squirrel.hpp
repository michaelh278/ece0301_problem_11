#ifndef SQUIRREL_HPP
#define SQUIRREL_HPP

#include "Agent.hpp"

/*
TODO (Milestone 3, Step 3a of the problem statement)
  1. Squirrel.hpp: add the private members you need under "private:".
  2. Squirrel.cpp: write every method body marked TODO:
       constructors:  Squirrel(), Squirrel(int e)
       getters:       get_type, get_energy
       energy:        energize
       direction:     action, next_action
       acting:        can_act, act
*/
class Squirrel : public Agent
{
private:
  static const Direction MOVE_DIRS[2]; // Sequence of move directions
  
  int energy; // How much energy the squirrel has
  int next_move; // Index of direction the squirrel will move next

public:
  static const int MOVES;
  static const int MOVE_ENERGY;

  Squirrel();
  Squirrel(int e);
  AgentType get_type() const;
  int get_energy() const;
  void energize(int e);
  Direction action() const;
  Direction next_action();
  bool can_act() const;
  bool act();
};

#endif