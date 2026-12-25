//! 0x003FE0C0 sub_main_003FE0C0
#include "types.h"
#include "main/Unk_sub_main_003FDEE0_Arg0.h"
extern "C" s32 sub_00126174(int, int, int);

extern "C" bool sub_main_003FE0C0(Unk_sub_main_003FDEE0_Arg0 *self, u32 state, s32 id) {
    s32 i = self->Find(id);
    if (i != 12) {
        Unk_sub_main_003FDEE0_Entry &e = self->m_8[i];
        if (e.GetState() >= state) return false;
        e.SetState(state);
        return true;
    }
    for (s32 j = 0; j < 12; j++) {
        Unk_sub_main_003FDEE0_Entry &x = self->m_8[j];
        if (x.m_4 != 0xF0) continue;
        Unk_sub_main_003FDEE0_Entry *p = self->m_8;
        p[j].m_4 = id;
        self->m_8[j].SetState(state);
        return true;
    }
    sub_00126174(0, 0, 0);
    return false;
}
