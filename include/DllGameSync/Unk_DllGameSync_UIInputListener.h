// tools/g6/vtstructor.py: an interface base known only from the RTTI and the secondary vtables
#ifndef UNK_DLLGAMESYNC_UIINPUTLISTENER_H
#define UNK_DLLGAMESYNC_UIINPUTLISTENER_H

#include "types.h"

// RTTI: UIInputListener; no destructor of its own (the derived classes' destructors store only their
// own secondary vtable at its offset). Slot signatures unknown; slot names carry the
// interface name so the derived class's primary-slot names (vfN) do not override them by accident (g6t873).
class Unk_DllGameSync_UIInputListener {
public:
    virtual bool InputState(void *src, bool busy) = 0;  // slot 0
    virtual void UIInputListener_vf1() = 0;
    virtual void UIInputListener_vf2() = 0;
    virtual void UIInputListener_vf3() = 0;
    virtual void UIInputListener_vf4() = 0;
    virtual void UIInputListener_vf5() = 0;
    virtual void UIInputListener_vf6() = 0;
};

#endif
