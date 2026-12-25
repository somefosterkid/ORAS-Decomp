//@flags: fpreg
//! DllDendouPC:0x00001CBC sub_DllDendouPC_00001CBC
#include "types.h"
#include "DllDendouPC/Unk_DllDendouPC_struct_0000128C.h"
#include "DllDendouPC/Unk_DllDendouPC_PokeEntry.h"
#include "DllDendouPC/sub_DllDendouPC_00000198.h"
#include "DllDendouPC/sub_DllDendouPC_000001A0.h"
#include "DllDendouPC/sub_DllDendouPC_000001D8.h"
#include "DllDendouPC/sub_DllDendouPC_000002E0.h"
#include "DllDendouPC/sub_DllDendouPC_00000310.h"
extern s32 data_DllDendouPC_00004038[];
static inline void SetPane(Unk_DllDendouPC_struct_0000128C *self, s32 i, u32 v) {
    sub_DllDendouPC_00000198(self->m_4, 1, data_DllDendouPC_00004038[i], v);
    sub_DllDendouPC_000001A0(self->m_4, 1, data_DllDendouPC_00004038[i], v);
}
extern "C" void sub_DllDendouPC_00001CBC(Unk_DllDendouPC_struct_0000128C *object, Unk_DllDendouPC_PokeEntry *entries) {
    Unk_DllDendouPC_PaneText text;
    for (s32 i = 0; i < 6; i++) {
        Unk_DllDendouPC_PokeEntry *p = &entries[i];
        u16 id = p->m_0;
        if (id != 0) {
            text.m_0 = id;
            text.m_2 = p->m_14 & 0x1F;
            text.m_3 = (s8) ((u32) (p->m_14 << 0x19) >> 0x1E);
            text.m_4 = (s8) ((u32) (p->m_14 & 0x4000) >> 0xE);
            text.m_5 = 0;
            text.m_8 = p->m_c;
            sub_DllDendouPC_00000310(object->m_10, i, &text, 0, sub_DllDendouPC_000002E0(sub_DllDendouPC_000001D8(object->m_4, 1), data_DllDendouPC_00004038[i]), 0, 0, 0);
            SetPane(object, i, true);
        } else {
            SetPane(object, i, false);
        }
    }
}
