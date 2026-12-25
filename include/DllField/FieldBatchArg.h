#ifndef DLLFIELD_FIELDBATCHARG_H
#define DLLFIELD_FIELDBATCHARG_H

#include "types.h"

// Argument 1 of the DllField 0x0004D4A4..0x00058E5C batch (the record the caller passes by address).
// Only the words these functions read are named; the offsets are the game's.
struct FieldBatchArg {
    u8 unk_0[4];
    s32 m_4;
};

#endif
