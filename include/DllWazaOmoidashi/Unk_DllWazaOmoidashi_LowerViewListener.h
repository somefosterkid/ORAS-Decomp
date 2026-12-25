// tools/g6/vtstructor.py: an interface base known only from the RTTI and the secondary vtables
#ifndef UNK_DLLWAZAOMOIDASHI_LOWERVIEWLISTENER_H
#define UNK_DLLWAZAOMOIDASHI_LOWERVIEWLISTENER_H

#include "types.h"

// RTTI: LowerViewListener; no destructor of its own (the derived classes' destructors store only their
// own secondary vtable at its offset). Slot signatures unknown.
class Unk_DllWazaOmoidashi_LowerViewListener {
public:
    virtual void vfL0() = 0;
    virtual void vfL1() = 0;
    virtual void vfL2() = 0;
};

#endif
