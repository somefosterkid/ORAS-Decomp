//@flags: fpreg
#include "DllWazaOmoidashi/Unk_DllWazaOmoidashi_vtable_00006B4C.h"
#include "DllBattleMatch/Unk_DllBattleMatch_vtable_0001EDF8.h"
#include "DllSangoZukan/Unk_DllSangoZukan_vtable_00030AA8.h"
#include "main/Unk_main_vtable_005D4794.h"
#include "main/Unk_sub_004521C8_Arg0.h"

extern "C" void sub_00452180(Unk_sub_004521C8_Arg0* a0);

//! DllWazaOmoidashi:0x00004208 _ZN36Unk_DllWazaOmoidashi_vtable_00006B4CD1Ev
//! DllWazaOmoidashi:0x00004194 _ZN36Unk_DllWazaOmoidashi_vtable_00006B4CD0Ev
Unk_DllWazaOmoidashi_vtable_00006B4C::~Unk_DllWazaOmoidashi_vtable_00006B4C()
{
    sub_004521C8(m_30);
    sub_00452180(m_30);
    if (m_30) {
        delete m_30;
        m_30 = 0;
    }
    sub_003AA244(m_2c);
}
