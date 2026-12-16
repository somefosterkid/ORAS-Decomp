#ifndef HOIST_UNK_VMUSERDATA_H
#define HOIST_UNK_VMUSERDATA_H

#include "types.h"

struct Unk_VmUserData { // guess: VM+0x44
    u8 pad_00[0x90];
    void* state_90;
};

#endif
