//@flags: fpreg
//! 0x0033C090 sub_main_0033C090
#include "types.h"
#include "Unk_main_vtable_005DCC68.h"
#include "main/sub_main_0047D5DC.h"
#include "Unk_main_0047CF00.h"

extern "C" u32 sub_main_0033C090(Unk_main_vtable_005DCC68 *object, u32 value, void *ptr) {
    f32 value2;
    int value3;
    if ((object->m_30 & 0x80000000) == 0) {
        if (object->m_2c != -1) {
            sub_main_0047D5DC(reinterpret_cast<Unk_main_vtable_005E1014 *>(object->m_14), object->m_2c);
        }
        object->m_2c = 0xffffffff;
        {  // needed for the match
            Unk_main_vtable_005D66D0 **at_1 = &object->m_10;
            *at_1 = 0;
        }
        object->m_30 = object->m_30 & 0xbfffffff;
        value2 = object->m_8->v34();
        value3 = sub_main_0047D044(object->m_14, object->m_8,
                                  object->m_c, ptr, value & 0xff, value2);
        object->m_2c = value3;
        if (value3 != -1) {
            return 1;
        }
    }
    return 0;
}
