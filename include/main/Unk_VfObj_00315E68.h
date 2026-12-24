#ifndef UNK_VFOBJ_00315E68_H
#define UNK_VFOBJ_00315E68_H

#include "types.h"

// The object sub_main_00315E68 calls through. Slot 3 (+0xc) takes one pointer in both the
// inner calls and the tail call. Slot names are ours; the signature is the game's.
class Unk_VfObj_00315E68 {
public:
    virtual void vf0() = 0;
    virtual void vf1() = 0;
    virtual void vf2() = 0;
    virtual void vf3(void *a0) = 0;
};

#endif
