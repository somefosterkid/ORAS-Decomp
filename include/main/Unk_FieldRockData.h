#ifndef HOIST_UNK_FIELDROCKDATA_H
#define HOIST_UNK_FIELDROCKDATA_H

#include "types.h"
#include "main/Unk_RockVec3.h"

struct Unk_FieldRockData {
    void* vptr;
    Unk_RockVec3 pos[0x54];
};

#endif
