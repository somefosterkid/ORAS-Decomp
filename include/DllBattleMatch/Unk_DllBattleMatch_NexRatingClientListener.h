// tools/g6/vtstructor.py: an interface base known only from the RTTI and the secondary vtables
#ifndef UNK_DLLBATTLEMATCH_NEXRATINGCLIENTLISTENER_H
#define UNK_DLLBATTLEMATCH_NEXRATINGCLIENTLISTENER_H

#include "types.h"

// RTTI: NexRatingClientListener; no destructor of its own (the derived classes' destructors store only their
// own secondary vtable at its offset). Slot signatures unknown.
class Unk_DllBattleMatch_NexRatingClientListener {
public:
    virtual void vf0() = 0;
    virtual void vf1() = 0;
    virtual void Rating2() = 0;  // slot 2
    virtual void vf3() = 0;
    virtual void vf4() = 0;
};

#endif
