// function armlink inlined at every call and then removed (no address in the game): match.py removed_inline()
// checks each inlined call site against the body compiled here
#include "types.h"
#include "DllBattle/BtlEventHandlers.h"

// a condition of type 1 (type in bits 0..2): lasts until it is removed; the name is ours
//!removed Btl_ConditionPermanent
Btl_Condition Btl_ConditionPermanent()
{
    Btl_Condition condition;
    condition.raw = 1;
    return condition;
}
