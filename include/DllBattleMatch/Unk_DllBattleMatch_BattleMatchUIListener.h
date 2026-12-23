// tools/g6/vtstructor.py: an interface base known only from the RTTI and the secondary vtables
#ifndef UNK_DLLBATTLEMATCH_BATTLEMATCHUILISTENER_H
#define UNK_DLLBATTLEMATCH_BATTLEMATCHUILISTENER_H

#include "types.h"

// RTTI: BattleMatchUIListener; no destructor of its own (the derived classes' destructors store only their
// own secondary vtable at its offset). Slot signatures unknown.
class Unk_DllBattleMatch_BattleMatchUIListener {
public:
    virtual void UiEvent0(s32 choice) = 0;  // slot 0
    virtual void UiEvent1() = 0;  // slot 1
    virtual void UiEvent2() = 0;  // slot 2
    virtual void vf3() = 0;
};

#endif
