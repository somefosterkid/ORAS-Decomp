//@flags: fpreg
//! 0x003C7CB8 sub_003C7CB8
#include "main/Unk_sub_003C7CB8_Arg0.h"
#include "proto/sub_0012FE90.h"
#include "gdata/main/main_Unk_sub_003C7CB8_Arg0.h"

u16* sub_0012FF20(void*, u32);

s32 sub_003C7CB8(Unk_sub_003C7CB8_Arg0* arg0, u32 arg1, s32 arg2, s32 arg3) {
    void* flags = arg0->m_00->m_00 + 0x13140;
    if (arg3 != 0) {
        if (sub_0012FE90(flags, 0xBB3)) return 0x1000E;
        if (sub_0012FE90(flags, 0xBB4)) return 0x1003F;
        if (sub_0012FE90(flags, 0xBB5)) return 0x10010;
        if (sub_0012FE90(flags, 0xBB6)) return 0x10011;
        if (sub_0012FE90(flags, 0xBC8)) return 0x10045;
        if (sub_0012FE90(flags, 0xBC9)) return 0x100B8;
        if (sub_0012FE90(flags, 0xBCA)) return 0x1002C;
    }
    for (u32 i = 0; i < 0x54; i++) {
        Unk_sub_003C7CB8_Entry* e = &data_00586830[i];
        if ((e->m_02 & ~0x8000) == arg1 && sub_0012FE90(flags, e->m_00)) {
            if (arg2 == 0 || (e->m_02 & 0x8000)) return e->m_04;
            return -1;
        }
    }
    switch (*sub_0012FF20(flags, 0x4056)) {
    case 1: return 0x1002C;
    case 2: return 0x10044;
    case 3: return 0x10043;
    default: return -1;
    }
}
