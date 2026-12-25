//! 0x00371690 sub_main_00371690
#include "types.h"
#include "main/Unk_00371690.h"

extern "C" void sub_main_00130300(u32, s32 *);
extern "C" void sub_main_0013155C(s32, Unk_00371690_Params, s32, int, int);
extern "C" void sub_main_0050D128(s32, s32);
extern s32 data_006174CC;
extern s32 data_006174D0;

static __forceinline void Run(Unk_00371690_List *l, u32 i, int flag) {
    if (i < l->m_04) {
        Unk_00371690_Entry *e = &l->m_00[i];
        sub_main_00130300(0x202, &data_006174CC);
        sub_main_00130300(0x203, &data_006174D0);
        if (e->m_18 > 1) {
            sub_main_0013155C(e->m_00, e->m_0C, e->m_18, 0, flag);
        } else if (e->m_0C.y > 0) {
            sub_main_0050D128(e->m_08 + e->m_0C.x, e->m_0C.y);
        }
    }
}

extern "C" void sub_main_00371690(Unk_00371690 *self) {
    Unk_00371690_Sub *s = self->m_178;
    Run(s->m_0C, s->m_90, 0);
}
