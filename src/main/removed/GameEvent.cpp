// The empty destructor of the base of every event: no copy in the game, armlink made a NOP of each call to it
// (0x002FFA9C). From lovinitvernon/oras-decomp (CC0).
#include "main/upstream/EventBattleInstConnect.h"

//!removed _ZN10gamesystem9GameEventD2Ev
gamesystem::GameEvent::~GameEvent() {}
