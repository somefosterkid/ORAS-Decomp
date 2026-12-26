//! 0x00399484 sub_main_00399484
#include "types.h"
#include "Unk_main_vtable_005E118C.h"
#include "Unk_main_vtable_005E1318_13C.h"
#include "Unk_main_vtable_005E1318_13C_8.h"
#include "Unk_main_vtable_005E1318_13C_8_0.h"
#include "main/sub_main_00380134.h"

extern "C" s32 sub_main_00399484(Unk_main_vtable_005E118C *object, s32 index, s32 index2) {
    s32 value;

    if (object->m_13c != 0) {
        if (object->m_13c->m_8[index].m_0 != 0) {
            if (index2 >= 0) {
                value = object->m_13c->m_8[index].m_0->m_20 > index2;
            } else {
                value = index2 > 0;
            }
            if (value) {
                return sub_main_00380134(object->m_13c->m_8[index].m_0, object->m_13c->m_8[index].m_0->m_24[index2], index2);
            }
            if (index2 != -1) {
                sub_main_00380134(object->m_13c->m_8[index].m_0, 0, index2);
                return 1;
            }
            return sub_main_00380134(object->m_13c->m_8[index].m_0, 0, index2);
        }
    }
    return 6;
}
