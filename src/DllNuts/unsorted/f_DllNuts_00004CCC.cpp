//@flags: fpreg
#include "types.h"

#include "DllNuts/Unk_f_DllNuts_00004CCC_Arg0.h"

//! DllNuts:0x00004CCC f_DllNuts_00004CCC
void Unk_f_DllNuts_00004CCC_Arg0::f_DllNuts_00004CCC(u32 arg) {
    if (m_9e != m_9f) {
        m_9e = m_9f;
        (this->*data_DllNuts_00010C6C[m_9f])();
    }
    m_9f = (this->*data_DllNuts_00010C8C[m_9e])(arg);
    if (m_9e != m_9f) {
        (this->*data_DllNuts_00010CAC[m_9e])();
    }
}
