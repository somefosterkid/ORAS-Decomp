#include "Unk_RecordCollection.h"

#include "main/Unk_FlagAt0C.h"

//! code.bin:0x004AAE90 sub_004AAE90
bool sub_004AAE90(const Unk_FlagAt0C* obj, u32 mask) {
    return obj->flags_0c.IsMaskOn(mask);
}
