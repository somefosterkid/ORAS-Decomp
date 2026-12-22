// tools/g6/vtstructor.py: an interface base known only from the RTTI and the secondary vtables
#ifndef UNK_DLLLIVECUP_LIVECUPUILISTENER_H
#define UNK_DLLLIVECUP_LIVECUPUILISTENER_H

#include "types.h"

// RTTI: LiveCupUIListener; no destructor of its own (the derived classes' destructors store only their
// own secondary vtable at its offset). Slot signatures unknown.
class Unk_DllLiveCup_LiveCupUIListener {
public:
    virtual void vf0() = 0;
    virtual void UiEvent1() = 0;  // slot 1
    virtual void UiEvent2() = 0;  // slot 2
    virtual void UiEvent3() = 0;  // slot 3
};

#endif
