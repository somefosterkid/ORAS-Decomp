//! 0x0040A064 _ZN24Unk_main_vtable_005DF698C1Ev
#include "types.h"
#include "Unk_main_vtable_005DF698.h"
#include "Unk_PoolAlloc.h"
extern "C" void sub_0040B314(void *cinfo);

inline Unk_main_vtable_005DF758::Unk_main_vtable_005DF758()
    : m_4(0), m_8(0), m_c(0), m_10(0), m_14(0), m_18(0) {
    m_1c = (*sub_0040B000())->Alloc(0x40, 4);
    sub_0040B314(m_1c);
}

Unk_main_vtable_005DF698::Unk_main_vtable_005DF698()
{
    m_20 = "";
    m_24 = 0;
    m_28 = 1;
    m_29 = 0;
    m_2c = 0;
    m_30 = 0;
    m_34 = 0;
    m_38 = 0;
    m_3c = 0;
    m_40 = 0;
    m_44 = 0;
}
