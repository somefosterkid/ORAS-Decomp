//@flags: fpreg
//! 0x00459FFC sub_main_00459FFC
#include "main/Unk_BoxStorage.h"
#include <new>
#include "proto/sub_main_0013FA78.h"
#include "nw_ut_Flag_g6t897.h"
extern "C" s32 sub_main_00459F28(Unk_BoxStorage *self, s32 a, u32 b, Unk_main_vtable_005DE8D4 *reader);
static __forceinline s32 Search(Unk_BoxStorage *self, s32 a, u32 start, Unk_main_vtable_005DE8D4 *reader)
{
    u32 num = self->m_config->m_442;
    s32 max = 31;
    if (!nw::ut::IsFlagBitOn<u32>(self->m_config->m_441, 0x80, 7)) {
        max = 30;
    }
    for (s32 i = 0; i < (s32)num; i++, start++) {
        if (start >= num) {
            start = 0;
        }
        if (sub_main_00459F28(self, a, start, reader)) {
            return start;
        }
    }
    for (s32 i = num; i < max; i++) {
        if (sub_main_00459F28(self, a, i, reader)) {
            return i;
        }
    }
    return -1;
}
extern "C" s32 sub_main_00459FFC(Unk_BoxStorage *self, s32 a, u32 start, void *heap)
{
    Unk_main_vtable_005DE8D4 *reader = new (sub_main_0013FA78(sizeof(Unk_main_vtable_005DE8D4), heap, 1)) Unk_main_vtable_005DE8D4(heap);
    s32 result = Search(self, a, start, reader);
    delete reader;
    return result;
}
