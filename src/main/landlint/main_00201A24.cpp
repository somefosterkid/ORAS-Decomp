//! 0x00201A24 sub_main_00201A24
#include "types.h"
#include "main/Unk_main_LockedObj58.h"
#include "main/sub_main_00201A24.h"

extern "C" s32 sub_main_00201A2C(Unk_main_LockedObj58::Unk_main_Sub18 *part, void *block, u32 size);
extern "C" s32 sub_main_00201A24(Unk_main_LockedObj58 *obj, void *block, u32 size) {
    return sub_main_00201A2C(&obj->m_18, block, size);
}
