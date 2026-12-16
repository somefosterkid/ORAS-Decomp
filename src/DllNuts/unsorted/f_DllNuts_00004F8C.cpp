//@flags: fpreg
#include "types.h"

#include "DllNuts/Unk_f_DllNuts_00004F8C_Arg0.h"

extern void sub_00365424(void *obj, void *h, u32 id);
extern void sub_003652DC(void *obj, void *h, u32 id);
extern void sub_00365720(void *obj, void *h, u32 id, u32 g, u32 n);

//! DllNuts:0x00004F8C f_DllNuts_00004F8C
void Unk_f_DllNuts_00004F8C_Arg0::f_DllNuts_00004F8C() {
    m_1c = 0;
    m_20 = -1;
    sub_00365424(m_4, m_c, 0x2a);
    sub_003652DC(m_4, m_c, 0x2b);
    u32 g = m_18->m_44;
    sub_003652DC(m_4, m_c, 0x2c);
    if (m_18->m_4c->m_value == 3) {
        sub_00365720(m_4, m_c, 0x2c, g, 0x31);
    } else {
        sub_00365720(m_4, m_c, 0x2c, g, 0x30);
    }
    sub_00365720(m_4, m_c, 0x20, g, 0);
    sub_00365720(m_4, m_c, 0x22, g, 1);
}
