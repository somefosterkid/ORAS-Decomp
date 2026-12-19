// tools/g6/vtstructor.py: an interface base known only from the RTTI and the secondary vtables
#ifndef UNK_DLLGIFT_UITOUCHBARLISTENER_H
#define UNK_DLLGIFT_UITOUCHBARLISTENER_H

#include "types.h"

// RTTI: UITouchBarListener; no destructor of its own (the derived classes' destructors store only their
// own secondary vtable at its offset). Slot signatures unknown; slot names carry the
// interface name so the derived class's primary-slot names (vfN) do not override them by accident (g6t873).
class Unk_DllGift_UITouchBarListener {
public:
    virtual void UITouchBarListener_vf0() = 0;
    virtual void UITouchBarListener_vf1() = 0;
    virtual void UITouchBarListener_vf2() = 0;
};

#endif
