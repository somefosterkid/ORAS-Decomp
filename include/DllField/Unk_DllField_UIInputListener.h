// tools/g6/vtstructor.py: an interface base known only from the RTTI and the secondary vtables
#ifndef UNK_DLLFIELD_UIINPUTLISTENER_H
#define UNK_DLLFIELD_UIINPUTLISTENER_H

#include "types.h"

// RTTI: UIInputListener; no destructor of its own (the derived classes' destructors store only their
// own secondary vtable at its offset). Slot signatures unknown.
class Unk_DllField_UIInputListener {
public:
    virtual void vf0() = 0;
    virtual void vf1() = 0;
    virtual void vf2() = 0;
    virtual bool vf3(s32 id) = 0;  // DllField:0x000E8E98
    virtual void vf4() = 0;
    virtual void vf5() = 0;
    virtual bool Poll(void *src) = 0;  // slot 6
};

#endif
