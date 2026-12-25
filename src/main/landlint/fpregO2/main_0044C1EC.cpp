//@flags: fpregO2
//! 0x0044C1EC sub_main_0044C1EC
#include "types.h"
#include "main/Unk_main_struct_0044B774.h"
#include "main/Unk_main_0044B6E4_Arg.h"
#include "Unk_GroupLists_004416FC.h"
#include "main/Unk_main_struct_0044B774_4.h"
#include "main/Unk_main_struct_0044B774_4_10.h"
#include "main/Unk_main_struct_0044B774_4_10_C.h"
#include "main/sub_main_003A4CBC.h"

static inline gfl::snd::SoundSystem * ihget_0044C1EC_2(Unk_main_struct_0044B774_4 *p) { return p->m_4; }
static inline Unk_main_struct_0044B774_4_10_C * ihget_0044C1EC_3(Unk_main_struct_0044B774_4_10 *p) { return p->m_c; }

extern "C" s32 sub_main_0044C1EC(Unk_main_struct_0044B774 *self, Unk_main_0044B6E4_Arg *arg) {
    u32 index;
    Unk_main_struct_0044B774_4 *object;
    Unk_main_struct_0044B774_4_10 *object2;
    if (arg->m00 != 8) {
        sub_00126174(0, 0, 0);
    }
    object = self->m_4;
    if (object->m_0 == 0) {
        return 1;
    }
    object2 = object->m_10;
    if ((index = object2->m_10) >= 4U) {
        sub_00126174(0, 0, 0);
    }
    s32 value = ihget_0044C1EC_3(object2)[index].m_10;
    return sub_main_003A4CBC(ihget_0044C1EC_2(object), (u8) value);
}
