#ifndef INCLUDE_UNK_SUB_00349BE8_H
#define INCLUDE_UNK_SUB_00349BE8_H

#include "types.h"
#include "main/UnkSmallHelpers.h"

// The 0x308-byte member whose destructor is sub_00349BE8 (two of them in DllPorocCase's View_Upper_Status);
// the fields up to +0x298 are the ones that function reads (Unk_Slot294), the rest is unknown.
struct Unk_sub_00349BE8 : Unk_Slot294 {
    u8 unk_298[0x70];
    ~Unk_sub_00349BE8();
};

#endif
