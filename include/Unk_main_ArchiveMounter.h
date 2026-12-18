// tools/g6/vtstructor.py: an interface base known only from the RTTI and the secondary vtables
#ifndef UNK_MAIN_ARCHIVEMOUNTER_H
#define UNK_MAIN_ARCHIVEMOUNTER_H

#include "types.h"

// RTTI: ArchiveMounter; no destructor of its own (the derived classes' destructors store only their
// own secondary vtable at its offset). Slot signatures unknown.
class Unk_main_ArchiveMounter {
public:
    virtual void vf0() = 0;
    virtual void vf1() = 0;
    virtual void vf2() = 0;
    virtual void vf3() = 0;
    virtual void vf4() = 0;
    virtual void vf5() = 0;
};

#endif
