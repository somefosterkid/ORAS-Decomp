// tools/g6/vtstructor.py: an interface base known only from the RTTI and the secondary vtables
#ifndef UNK_DLLBATTLEMATCH_NEXCOMMUNITYLISTENER_H
#define UNK_DLLBATTLEMATCH_NEXCOMMUNITYLISTENER_H

#include "types.h"

// RTTI: NexCommunityListener; no destructor of its own (the derived classes' destructors store only their
// own secondary vtable at its offset). Slot signatures unknown.
class Unk_DllBattleMatch_NexCommunityListener {
public:
    virtual void vf0() = 0;
    virtual void vf1() = 0;
    virtual void vf2() = 0;
    virtual void Community3(const u32 *id) = 0;  // slot 3
    virtual void vf4() = 0;
    virtual void vf5() = 0;
};

#endif
