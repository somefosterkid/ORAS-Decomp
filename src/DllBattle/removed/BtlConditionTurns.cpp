// function armlink inlined at every call and then removed (no address in the game): match.py removed_inline()
// checks each inlined call site against the body compiled here
#include "types.h"
#include "DllBattle/BtlEventHandlers.h"

// a condition of type 1 that lasts 15 turns (0x79: type in bits 0..2, turns from bit 3); the name is ours
//!removed Btl_ConditionTurns15
Btl_Condition Btl_ConditionTurns15()
{
    Btl_Condition condition;
    condition.raw = 0x79;
    return condition;
}
