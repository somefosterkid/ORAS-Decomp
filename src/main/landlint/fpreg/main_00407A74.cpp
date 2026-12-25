//@flags: fpreg
#include "types.h"
#include "main/Unk_main_00407A74.h"

//! 0x00407A74 sub_main_00407A74
extern "C" s32 sub_main_00407A74(Unk_main_00407A74 *arg0, const Unk_main_00407A74_Rec *arg1, u32 arg2, s8 arg3, s32 arg4) {
    u16 id = arg0->m_3c.m_id;
    if (id != 0 && arg2 > arg0->m_54) {
        return 0;
    }
    if (arg3 == 0xE || arg3 == 0xF) {
        s8 arg3_t68 = arg3;
        arg0->m_5c = arg3_t68;
        arg0->m_56 = 1;
        return 1;
    }
    if (arg3 == 0x10 || arg3 == 0x11 || arg3 == 0x12) {
        arg0->m_5c = arg3;
    } else {
        arg0->m_5c = 0xFF;
    }
    s32 v_h = arg1->m_id; if (!(id == v_h
          && arg0->m_3c.m_2 == arg1->m_2
          && arg0->m_3c.m_3 == arg1->m_3
          && arg0->m_3c.m_4 == arg1->m_4
          && arg0->m_3c.m_5 == arg1->m_5
          && arg0->m_3c.m_8 == arg1->m_8
          && (arg2 == 0xFE
              || (arg0->m_3c.m_c == arg1->m_c
                  && arg0->m_3c.m_d == arg1->m_d
                  && arg0->m_3c.m_12 == arg1->m_12
                  && arg0->m_3c.m_14 == arg1->m_14
                  && arg0->m_3c.m_16 == arg1->m_16
                  && arg0->m_3c.m_e == arg1->m_e
                  && arg0->m_3c.m_f == arg1->m_f)))) {
        arg0->m_3c = *arg1;
        arg0->m_56 = 1;
    }
    arg0->m_54 = (u8)arg2;
    arg0->m_55 = arg3;
    arg0->m_57 = (u8)arg4;
    return 1;
}
