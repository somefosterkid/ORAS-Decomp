//@flags: O2
#include "DllField/Unk_DllField_00092DB8.h"
#include "proto/sub_0014E380.h"
#include "DllField/Unk_Sub14E380.h"

//! DllField:0x00092DB8 Unk_DllField_00092DB8::f_DllField_00092DB8
void Unk_DllField_00092DB8::f_DllField_00092DB8(u32 *ptr, Unk_main_vtable_005DCC80_Target *target, u32 value)
{
    s32 kind = sub_0033A360();
    Unk_DllField_00092DB8_Sys *sys = (Unk_DllField_00092DB8_Sys *)static_cast<Unk_Sub14E380*>(sub_0014E380())->m_1c;
    void *src = sub_004A6EA0(sys->m_0c, *ptr >> 24);
    
    sub_001001E0(m_102c, src, 0x40);
    u32 flag = 0;
    u32 limit = 0x12;
    if (kind == 0 || kind == 7 || kind == 6 || kind == 0xb) {
        limit = 9;
    }
    if (sub_001003E8(m_102c) > limit) {
        flag = 1;
        m_102c[limit] = 0;
    }
    sub_003A5F00(m_0c, m_102c);
    sub_00361FFC(target, 0, m_0c, 2, 0);
    sub_0033DD4C(m_08, m_10, value, flag ? 8 : 7);
    sub_00361A10(target, m_10, value, 1);
}
