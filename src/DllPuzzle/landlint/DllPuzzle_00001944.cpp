//! DllPuzzle:0x00001944 sub_DllPuzzle_00001944
#include "types.h"
#include "DllPuzzle/Unk_DllPuzzle_this_00001944.h"

extern "C" void *sub_DllPuzzle_00000288(u32 size, Unk_DllPuzzle_Heap_00001944 *heap);
extern "C" Unk_DllPuzzle_Back_00001944 *sub_DllPuzzle_000002C0(void *mem);
extern "C" s32 sub_DllPuzzle_000002C8(Unk_DllPuzzle_Source_00001944 *source);
extern "C" s32 sub_DllPuzzle_000001C8(Unk_DllPuzzle_Source_00001944 *source);
extern "C" void sub_DllPuzzle_000002D0(Unk_DllPuzzle_Back_00001944 *back, Unk_DllPuzzle_Setup_00001944 *setup);

static __forceinline u16 GetId_00001944(const Unk_DllPuzzle_Entry_00001944 *const &entry) {
    return entry->m_4;
}

extern "C" void sub_DllPuzzle_00001944(Unk_DllPuzzle_this_00001944 *self) {
    void *mem = sub_DllPuzzle_00000288(0x270, self->m_8->m_0);
    Unk_DllPuzzle_Back_00001944 *back;
    if (mem) {
        back = sub_DllPuzzle_000002C0(mem);
    } else {
        back = (Unk_DllPuzzle_Back_00001944 *)0;
    }
    self->m_10 = back;
    Unk_DllPuzzle_Setup_00001944 setup;
    setup.m_0 = self->m_8->m_8;
    setup.m_4 = self->m_8->m_c;
    setup.m_8 = self->m_8->m_0->vf13();
    setup.m_c = sub_DllPuzzle_000002C8(self->m_8->m_14);
    setup.m_10 = self->m_8->m_18;
    setup.m_14 = self->m_8->m_30;
    setup.m_18 = self->m_8->m_34;
    s32 record = sub_DllPuzzle_000001C8(self->m_8->m_14);
    setup.m_1c.Set(record, 0);
    setup.m_24 = 0;
    setup.m_28 = 0;
    setup.m_2c.Set(0x1e, 0x1f);
    setup.m_34 = 1;
    setup.m_3c = self->m_8->m_14->m_28;
    setup.m_40 = self->m_8->m_14->m_34;
    setup.m_44 = self->m_8->m_14->m_30;
    setup.m_48.Set(self->m_8->m_14->m_2c, 0);
    setup.m_50.Set(6, 0);
    setup.m_58 = 9;
    setup.m_5c = 0;
    setup.m_5d = 0;
    sub_DllPuzzle_000002D0(self->m_10, &setup);
    self->m_15 = self->m_10->m_e8->m_1c;
    self->m_2a = GetId_00001944(&self->m_8->m_14->m_1c->m_120);
}
