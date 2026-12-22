// tools/g6/vtstructor.py: an interface base known only from the RTTI and the secondary vtables
#ifndef UNK_DLLGTS_UIINPUTLISTENER_H
#define UNK_DLLGTS_UIINPUTLISTENER_H

#include "types.h"

// RTTI: UIInputListener; no destructor of its own (the derived classes' destructors store only their
// own secondary vtable at its offset). Slot signatures unknown.
class Unk_DllGts_UIInputListener {
public:
    virtual bool InputState(void *src, bool busy) = 0;  // slot 0
    virtual void vf1() = 0;
    virtual bool Command(s32 id) = 0;  // slot 2
    virtual void vf3() = 0;
    virtual void vf4() = 0;
    virtual void vf5() = 0;
    virtual bool Poll(void *src) = 0;  // slot 6
};

#endif
