// tools/g6/vtstructor.py: an interface base known only from the RTTI and the secondary vtables
#ifndef UNK_DLLFIELD_CCAMERAGAMETARGETINTERFACE_H
#define UNK_DLLFIELD_CCAMERAGAMETARGETINTERFACE_H

#include "types.h"

// RTTI: CCameraGameTargetInterface; no destructor of its own (the derived classes' destructors store only their
// own secondary vtable at its offset). Slot signatures unknown.
class Unk_DllField_CCameraGameTargetInterface {
public:
    virtual void vf0() = 0;
    virtual void vf1() = 0;
    virtual void vf2() = 0;
    virtual void vf3() = 0;
};

#endif
