//! DllSangoZukan:0x0000A83C sub_DllSangoZukan_0000A83C
#include "types.h"
#include "HeapNew.h"
#include "Unk_main_vtable_005DD6F8.h"
#include "DllSangoZukan/Unk_DllSangoZukan_vtable_00030C34.h"

struct Unk_sub_main_004C90C4_temp_r0;
extern "C" s32 sub_DllSangoZukan_00000630(void *system, Unk_main_Heap *heap, Unk_main_vtable_005DD6F8 *arc, s32 a, s32 b, s32 c);
extern "C" void *sub_DllSangoZukan_000005D8(void *system, s32 id);
extern "C" Unk_00002170 sub_DllSangoZukan_00000640(void *layout, s32 index);

// opens the three layout archives, then fetches the texture records
extern "C" s32 sub_DllSangoZukan_0000A83C(Unk_DllSangoZukan_vtable_00030C34 *self) {
    {  // needed for the match
        Unk_main_vtable_005DD6F8 arc(self->m_8, 0xD4, 1);
        s32 layout = sub_DllSangoZukan_00000630(self->m_18, self->m_14, &arc, 0, 1, 0);
        self->m_20[self->m_94] = layout;
    }
    {  // needed for the match
        Unk_main_vtable_005DD6F8 arc(self->m_8, 0x60, 1);
        self->m_3c = sub_DllSangoZukan_00000630(self->m_18, self->m_14, &arc, 0, 1, 0);
    }
    {  // needed for the match
        Unk_main_vtable_005DD6F8 arc(self->m_8, 0xEB, 1);
        self->m_40 = sub_DllSangoZukan_00000630(self->m_18, self->m_14, &arc, 0, 1, 0);
    }
    for (s32 i = 0; i < 3; i++) {
        switch (i) {
        case 0:
            self->m_44[0] = sub_DllSangoZukan_00000640(sub_DllSangoZukan_000005D8(self->m_18, self->m_1c->m_30), 0xD);
            break;
        case 1:
            self->m_44[1] = sub_DllSangoZukan_00000640(sub_DllSangoZukan_000005D8(self->m_18, self->m_1c->m_30), 0xE);
            break;
        }
    }
    self->m_80 = sub_DllSangoZukan_00000640(sub_DllSangoZukan_000005D8(self->m_18, self->m_1c->m_30), 0x20);
    self->m_4 = (self->m_4 + 1) % 12;
    return 0;
}
