#include "Unk_RecordCollection.h"

#include "main/Unk_FlagAt2C.h"

//! code.bin:0x0016ACB8 sub_0016ACB8
bool sub_0016ACB8(const Unk_FlagAt2C* obj, u32 mask) {
    return obj->flags_2c.IsMaskOn(mask);
}
