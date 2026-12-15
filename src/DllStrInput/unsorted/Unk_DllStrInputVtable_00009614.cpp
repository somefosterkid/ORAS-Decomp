//@flags: fpreg
#include "DllStrInput/Unk_DllStrInputVtable_00009614.h"

//! DllStrInput:0x00005380 Unk_DllStrInputVtable_00009614::~Unk_DllStrInputVtable_00009614@D0
Unk_DllStrInputVtable_00009614::~Unk_DllStrInputVtable_00009614()
{
}

//! DllStrInput:0x00004800 Unk_DllStrInputVtable_00009614::SetMode
void Unk_DllStrInputVtable_00009614::SetMode(s32 mode)
{
    s32 tmp = mode;
    Unk_DllStrInput_State *st = m_64;
    s32 zero = 0;
    Unk_DllStrInput_Source **src = &m_04;
    if (tmp != 0) {
        if (tmp == 1) {
            if ((*src)->m_04 == 2)
                st->m_1c = zero;
            else
                st->m_1c = 3;
        } else if (tmp == 2 || tmp != 3) {
            sub_0014EA9C(zero, zero, zero);
            st->m_1c = 2;
        } else {
            st->m_1c = 2;
        }
    } else {
        st->m_1c = zero;
    }
}
