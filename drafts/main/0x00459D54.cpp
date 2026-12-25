//@flags: fpreg
//! 0x00459D54 sub_main_00459D54
#include "main/Unk_BoxStorage.h"
#include "nw_ut_Flag_g6t897.h"
#include "main/sub_main_0014EA9C.h"
extern "C" void sub_main_0011F074(u32 a, u32 b, u32 c);
extern "C" s32 sub_main_004D3024(Unk_main_vtable_005DE8D4 *, s32);
extern "C" s32 sub_main_004D3078(Unk_main_vtable_005DE8D4 *);
static __forceinline void CheckIndex(u32 box, u32 slot)
{
    if (box >= 31) {
        sub_main_0011F074(0, 0, 0);
    }
    if (slot >= 30) {
        sub_main_0011F074(0, 0, 0);
    }
}
static __forceinline bool Counts(Unk_main_vtable_005DE8D4 *reader, s32 flag)
{
    return !sub_main_004D3078(reader) && (flag || !sub_main_004D3024(reader, 2));
}
static __forceinline s32 CountBox(Unk_BoxStorage *self, u32 box, Unk_main_vtable_005DE8D4 *reader, s32 flag)
{
    s32 count = 0;
    for (u32 i = 0; i < 30; i++) {
        CheckIndex(box, i);
        reader->Load(self->m_boxes[box] + i);
        if (Counts(reader, flag)) {
            count++;
        }
    }
    return count;
}
extern "C" s32 sub_main_00459D54(Unk_BoxStorage *self, Unk_main_vtable_005DE8D4 *reader, s32 flag)
{
    s32 total = 0;
    u32 boxes = 31;
    if (!nw::ut::IsFlagBitOn<u32>(self->m_config->m_441, 0x80, 7)) {
        boxes = 30;
    }
    for (u32 box = 0; box < boxes; box++) {
        total += CountBox(self, box, reader, flag);
    }
    return total;
}
