//@flags: fpreg
#include "types.h"
#include "main/Unk_main_00407A74.h"

//! 0x00407A74 sub_main_00407A74
extern "C" s32 sub_main_00407A74(Unk_main_00407A74 *object, const Unk_main_00407A74_Rec *rec, u32 value, s8 value2, s32 value3) {
    u16 id = object->m_3c.m_id;
    if (id != 0 && value > object->m_54) {
        return 0;
    }
    if (value2 == 0xE || value2 == 0xF) {
        object->m_5c = value2;
        object->m_56 = 1;
        return 1;
    }
    if (value2 == 0x10 || value2 == 0x11 || value2 == 0x12) {
        object->m_5c = value2;
    } else {
        object->m_5c = 0xFF;
    }
    s32 v_h = rec->m_id; if (!(id == v_h
          && object->m_3c.m_2 == rec->m_2
          && object->m_3c.m_3 == rec->m_3
          && object->m_3c.m_4 == rec->m_4
          && object->m_3c.m_5 == rec->m_5
          && object->m_3c.m_8 == rec->m_8
          && (value == 0xFE
              || (object->m_3c.m_c == rec->m_c
                  && object->m_3c.m_d == rec->m_d
                  && object->m_3c.m_12 == rec->m_12
                  && object->m_3c.m_14 == rec->m_14
                  && object->m_3c.m_16 == rec->m_16
                  && object->m_3c.m_e == rec->m_e
                  && object->m_3c.m_f == rec->m_f)))) {
        object->m_3c = *rec;
        object->m_56 = 1;
    }
    object->m_54 = (u8)value;
    object->m_55 = value2;
    object->m_57 = (u8)value3;
    return 1;
}
