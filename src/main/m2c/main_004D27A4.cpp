//! 0x004D29A8 sub_main_004D29A8
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
#include "LockedBlockReader.h"
#include "Unk_main_vtable_005DE89C.h"
extern "C" s32 sub_main_003B3F74(...);
extern "C" u32 sub_main_004D2AB4(Unk_ReaderHolder *, u32);

extern "C" void sub_main_004D29A8(Unk_main_vtable_005DE89C *self, s32 arg1, s32 arg2, Unk_main_vtable_005DE89C *arg3) {
    u8 temp_r4;
    u8 temp_r5;
    u8 temp_r6;
    u8 temp_r7;
    u8 temp_r8;

    temp_r5 = (u8) sub_main_004D2AB4((Unk_ReaderHolder *) self, 4U);
    temp_r4 = (u8) sub_main_004D2AB4((Unk_ReaderHolder *) self, 3U);
    temp_r6 = (u8) sub_main_004D2AB4((Unk_ReaderHolder *) self, 5U);
    temp_r7 = (u8) sub_main_004D2AB4((Unk_ReaderHolder *) self, 2U);
    temp_r8 = (u8) sub_main_004D2AB4((Unk_ReaderHolder *) self, 1U);
    sub_main_003B3F74((u8) sub_main_004D2AB4((Unk_ReaderHolder *) self, 0U), temp_r8, temp_r7, temp_r6, (s32) temp_r4, (s32) temp_r5);
}
