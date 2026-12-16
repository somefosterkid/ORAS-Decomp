#ifndef HOIST_UNK_AMXVM_H
#define HOIST_UNK_AMXVM_H

#include "types.h"

struct Unk_VmUserData;

struct Unk_AmxVm { // guess
    u8 pad_00[0x44];
    Unk_VmUserData* userData_44;
};

#endif
