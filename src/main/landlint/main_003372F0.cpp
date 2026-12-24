//! 0x003372F0 sub_main_003372F0
#include "types.h"
#include "main/Unk_Rec337330.h"
extern "C" void sub_main_00337A90(Unk_Rec337330 *, s32);
extern "C" int (*data_0062AD10[8])(u8 *);
extern "C" s32 sub_main_003372F0(Unk_Rec337330 *rec, s32 arg1) {
    sub_main_00337A90(rec, arg1);
    u32 flags = rec->m_flags;
    if (flags & 1) {
        return *reinterpret_cast<s32 *>(rec->m_bits);
    }
    u32 slot = (flags & 0x38) >> 3;
    return data_0062AD10[slot](rec->m_bits);
}
