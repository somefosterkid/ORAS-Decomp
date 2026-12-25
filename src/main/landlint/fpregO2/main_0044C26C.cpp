//@flags: fpregO2
//! 0x0044C26C sub_main_0044C26C
#include "types.h"
#include "main/Unk_main_struct_0044B774.h"
#include "main/Unk_main_0044B6E4_Arg.h"
#include "Unk_GroupLists_004416FC.h"
#include "main/Unk_main_struct_0044B774_4.h"
#include "main/Unk_main_struct_0044B774_4_10.h"
#include "main/Unk_main_struct_0044B774_4_10_C.h"
#include "main/sub_main_003A5594.h"

static inline u8 ihget_0044C26C_0(Unk_main_struct_0044B774_4 *p) { return p->m_0; }
static inline u32 ihget_0044C26C_1(Unk_main_struct_0044B774_4_10 *p) { return p->m_10; }
static inline gfl::snd::SoundSystem * ihget_0044C26C_2(Unk_main_struct_0044B774_4 *p) { return p->m_4; }
static inline Unk_main_struct_0044B774_4_10_C * ihget_0044C26C_3(Unk_main_struct_0044B774_4_10 *p) { return p->m_c; }

extern "C" s32 sub_main_0044C26C(Unk_main_struct_0044B774 *self, Unk_main_0044B6E4_Arg *arg) {
    u32 temp_r6;
    Unk_main_struct_0044B774_4 *temp_r4;
    Unk_main_struct_0044B774_4_10 *temp_r5;
    if (arg->m00 != 4) {
        sub_00126174(0, 0, 0);
    }
    temp_r4 = self->m_4;
    s32 zero = 0;
    if (ihget_0044C26C_0(temp_r4) != 0) {
    temp_r5 = temp_r4->m_10;
    if ((temp_r6 = ihget_0044C26C_1(temp_r5)) >= 4U) {
        sub_00126174(0, 0, 0);
    }
    s32 value = ihget_0044C26C_3(temp_r5)[temp_r6].m_10;
    sub_main_003A5594(ihget_0044C26C_2(temp_r4), (u8) value, 0, zero);
    }
    return 1;
}
