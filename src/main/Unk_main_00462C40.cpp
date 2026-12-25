//! 0x00462C40 sub_main_00462C40
#include "types.h"
#include "Unk_main_vtable_005E0B34.h"

static __forceinline u32 Value1(u32 value, u32 value2) {
    u32 r = value + value2;
    return r;
}

extern "C" u32 sub_main_00462C40(Unk_main_vtable_005E0B34 *object, u32 value3) {
    u32 value4;
    u32 value5;
    value5 = 0x98967F;
    if (value3 <= 0x98967FU) {
        value4 = Value1(value3, object->m_10);
        if (!(value4 > 0x98967FU)) {
            value5 = value4;
        }
        object->m_10 = value4;
    } else {
        object->m_10 = 0x98967FU;
    }
    object->m_10 = value5;
    return object->m_10;
}
