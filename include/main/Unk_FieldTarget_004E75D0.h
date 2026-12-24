#ifndef UNK_FIELDTARGET_004E75D0_H
#define UNK_FIELDTARGET_004E75D0_H

#include "types.h"
#include "Unk_FieldUnit_0016BD7C.h"

// The object whose block at +0x70 is matched against a 16-byte key: by the word at +4 of the block,
// or by the 64-bit value at +8 (names unknown).
struct Unk_FieldTarget_004E75D0 {
    u8 unk_0[0x70];
    Unk_FieldUnit_Item_004E7428 m_70;
    u8 m_80;
};

#endif
