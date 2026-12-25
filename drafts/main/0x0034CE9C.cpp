//@flags: fpreg
#include "main/Unk_main_vtable_005DD1EC.h"

//! 0x0034CE9C _ZN24Unk_main_vtable_005DD1ECC1EiPvji
Unk_main_vtable_005DD1EC::Unk_main_vtable_005DD1EC(s32 heap, void *source, u32 capacity, s32 arg4)
    : m_8(0), m_c(0), m_items10(0), m_count18(0), m_24(0), m_25(1), m_object28(0), m_2c(0) {
    m_20 = arg4;
    m_14 = capacity;
    m_4 = source;
    if (source) {
        m_8 = sub_main_004C810C(source, 0);
        m_c = sub_main_00117550(source, 1);
    }
    m_items10 = sub_main_00123574(capacity * 4, heap);
    for (u32 i = 0; i < capacity; i++) {
        m_items10[i] = 0;
    }
    sub_main_0034BAC0(this, 0, heap);
}
