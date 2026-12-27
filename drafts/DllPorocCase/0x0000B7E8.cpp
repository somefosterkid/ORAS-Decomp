//@flags: fpreg
//! DllPorocCase:0x0000B7E8 _ZN32Unk_DllPorocCase_vtable_00010B48D1Ev
#include "types.h"
#include "DllPorocCase/Unk_DllPorocCase_vtable_00010B48.h"

struct Unk_sub_001E0DE4_Result;
extern "C" Unk_sub_001E0DE4_Result *sub_DllPorocCase_00000724(void);
extern "C" void sub_DllPorocCase_00000BC4(Unk_sub_001E0DE4_Result *a0);
extern "C" s32 sub_DllPorocCase_00000BCC(s32 a0);
extern "C" s32 sub_DllPorocCase_00000BD4(PorocCaseOwned *a0);
extern "C" void sub_DllPorocCase_00000BDC(Unk_sub_004521C8_Arg0 *a0);
extern "C" Unk_sub_004521C8_Arg0 *sub_DllPorocCase_00000BE4(Unk_sub_004521C8_Arg0 *a0);

Unk_DllPorocCase_vtable_00010B48::~Unk_DllPorocCase_vtable_00010B48()
{
    if (m_24) {
        delete m_24;
        m_24 = 0;
    }
    if (m_20) {
        delete m_20;
        m_20 = 0;
    }
    sub_DllPorocCase_00000BC4(sub_DllPorocCase_00000724());
    if (m_50) {
        delete m_50;
        m_50 = 0;
    }
    if (m_48->m_4 == 0 || sub_DllPorocCase_00000BCC(m_48->m_8) != 0) {
        if (m_48) {
            delete m_48;
            m_48 = 0;
        }
    }
    if (sub_DllPorocCase_00000BD4(m_4c) != 0 && m_4c) {
        delete m_4c;
        m_4c = 0;
    }
    sub_DllPorocCase_00000BDC(m_44);
    if (m_44) {
        operator delete(sub_DllPorocCase_00000BE4(m_44));
        m_44 = 0;
    }
    m_2c.sub_00361208();
}
