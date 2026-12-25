//@flags: fpreg
//! 0x00459B78 sub_main_00459B78
#include "main/Unk_BoxStorage.h"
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
extern "C" s32 sub_main_00459B78(Unk_BoxStorage *self, u32 box, Unk_main_vtable_005DE8D4 *reader, s32 flag)
{
    s32 count = 0;
    s32 mode = flag;
    for (u32 i = 0; i < 30; i++) {
        CheckIndex(box, i);
        reader->Load(self->m_boxes[box] + i);
        if (Counts(reader, mode)) {
            count++;
        }
    }
    return count;
}
