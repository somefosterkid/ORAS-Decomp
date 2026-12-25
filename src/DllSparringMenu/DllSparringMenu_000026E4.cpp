//@flags: fpreg
//! DllSparringMenu:0x000026E4 sub_DllSparringMenu_000026E4
#include "types.h"
#include "DllSparringMenu/Unk_DllSparringMenu_struct_000029C8.h"
#include "glob/Unk_data_DllSparringMenu_000062D0.h"
#include "DllSparringMenu/Unk_DllSparringMenu_struct_000026E4.h"
#include "DllSparringMenu/sub_DllSparringMenu_00000190.h"
#include "DllSparringMenu/sub_DllSparringMenu_00000198.h"
#include "DllSparringMenu/sub_DllSparringMenu_00000200.h"
#include "DllSparringMenu/sub_DllSparringMenu_00000208.h"
#include "DllSparringMenu/sub_DllSparringMenu_00000210.h"
#include "DllSparringMenu/sub_DllSparringMenu_00000498.h"
#include "DllSparringMenu/sub_DllSparringMenu_000004A0.h"
#include "DllSparringMenu/sub_DllSparringMenu_000004A8.h"
#include "DllSparringMenu/sub_DllSparringMenu_000004B0.h"
extern Unk_data_DllSparringMenu_000062D0 data_DllSparringMenu_000062D0[];
extern s32 data_DllSparringMenu_00006894[];
extern s32 data_DllSparringMenu_000068AC[];

extern "C" void sub_DllSparringMenu_000026E4(Unk_DllSparringMenu_struct_000026E4 *self, s32 index)
{
    Unk_main_vtable_005DCC80_Target *window = self->m_28->m_0->m_4;
    sub_DllSparringMenu_00000200(window, 1, 0x18E, 1);
    sub_DllSparringMenu_00000200(window, 1, 0x19F, 0);
    sub_DllSparringMenu_00000498(self->m_28->m_4->m_18, 0);
    sub_DllSparringMenu_00000498(self->m_28->m_4->m_18, 7);
    for (s32 i = 0; i < 6; i++) {
        int value = i + 1;
        sub_DllSparringMenu_000004A0(self->m_28->m_4->m_18, value, 0);
        s32 eight_a = i + 8;
        sub_DllSparringMenu_000004A0(self->m_28->m_4->m_18, eight_a, 0);
    }
    u32 mask = self->m_74[index].m_c;
    for (s32 i = 0; i < 6; i++) {
        s32 id = self->m_74[self->m_44].m_4 + i;
        sub_DllSparringMenu_00000200(window, 1, data_DllSparringMenu_00006894[i], sub_DllSparringMenu_00000210(self->m_18->m_20, id));
        sub_DllSparringMenu_00000200(window, 1, data_DllSparringMenu_000068AC[i], sub_DllSparringMenu_00000208(self->m_4, id, self->m_70) != 0.0f);
        if (!(self->m_18->m_c < 6 && (mask & (1 << i)) && !(self->m_18->m_10 == id && self->m_18->m_c == 1))) {
            Unk_DllSparringMenu_struct_000029C8 *obj = self->m_28->m_0;
            const s32 &index = i + 1;
            Unk_data_DllSparringMenu_000062D0 *entry = &data_DllSparringMenu_000062D0[index];  // needed for the match
            s32 first = entry->m_0;
            Unk_DllSparringMenu_struct_000029C8 * obj_in = obj;  // needed for the match
            s32 k_3 = 1;
            sub_DllSparringMenu_00000190(obj_in->m_4, k_3, first, 0);
            const s32 &k = 1;  // needed for the match
            sub_DllSparringMenu_00000198(obj_in->m_4, k, first, 1, 1);
            s32 second = entry->m_4;
            const s32 &one = 1;  // needed for the match
            sub_DllSparringMenu_00000190(obj_in->m_4, one, second, 0);
            const s32 &k_2 = 1;  // needed for the match
            sub_DllSparringMenu_00000198(obj_in->m_4, k_2, second, 1, 1);
            s32 one_d = i + 1;
            sub_DllSparringMenu_000004B0(self->m_28->m_4->m_18, one_d, 0);
            s32 eight_b = i + 8;
            sub_DllSparringMenu_000004A8(self->m_28->m_4->m_18, eight_b, 0);
        } else {
            Unk_DllSparringMenu_struct_000029C8 *obj = self->m_28->m_0;
            const s32 &index = i + 0xF;
            Unk_data_DllSparringMenu_000062D0 *entry = &data_DllSparringMenu_000062D0[index];  // needed for the match
            s32 first = entry->m_0;
            Unk_DllSparringMenu_struct_000029C8 * obj_in = obj;  // needed for the match
            s32 k_3 = 1;
            s32 k_4 = 0;
            sub_DllSparringMenu_00000190(obj_in->m_4, k_3, first, k_4);
            const s32 &k = 1;  // needed for the match
            sub_DllSparringMenu_00000198(obj_in->m_4, k, first, 1, 1);
            s32 second = entry->m_4;
            const s32 &one = 1;  // needed for the match
            sub_DllSparringMenu_00000190(obj_in->m_4, one, second, 0);
            const s32 &k_2 = 1;  // needed for the match
            sub_DllSparringMenu_00000198(obj_in->m_4, k_2, second, 1, 1);
            s32 one2 = i + 1;
            sub_DllSparringMenu_000004A8(self->m_28->m_4->m_18, one2, 0);
            s32 eight = i + 8;
            sub_DllSparringMenu_000004B0(self->m_28->m_4->m_18, eight, 0);
        }
    }
}
