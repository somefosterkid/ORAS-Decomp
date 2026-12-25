// tools/g6/vtstructor.py: an interface base known only from the RTTI and the secondary vtables
#ifndef UNK_DLLPOKE3SELECT_VIEWLISTENER_H
#define UNK_DLLPOKE3SELECT_VIEWLISTENER_H

#include "types.h"

// RTTI: ViewListener; no destructor of its own (the derived classes' destructors store only their
// own secondary vtable at its offset). Slot signatures unknown.
class Unk_DllPoke3Select_ViewListener {
public:
    virtual void vf0(u32 value) = 0;
};

#endif
