//! 0x003469E0 sub_main_003469E0
#include "types.h"
#include "main/Unk_main_struct_00346978.h"

extern "C" s32 sub_main_00139A34(Unk_main_struct_00346978_204 *, s32, u32);
extern "C" s32 sub_main_00139A34_fc(Unk_main_struct_00346978_1FC *, u16, u32);
extern "C" s32 sub_main_004532F4(Unk_main_struct_00346978_1EC *);

extern "C" u32 sub_main_003469E0(Unk_main_struct_00346978 *self, s32 index) {
    const Unk_main_struct_00346978_4 &e = self->m_4[index];
    u32 state = self->m_1e4;
    u32 arg = self->m_1f4;
    s32 id = e.m_0;
    if (state == 4) {
        sub_main_00139A34(self->m_204, id + 0x13, arg);
        return self->m_1f4;
    } else if (state == 2) {
        sub_main_00139A34_fc(self->m_1fc, id, arg);
    } else {
        sub_main_004532F4(self->m_1ec);
    }
    return self->m_1f4;
}
