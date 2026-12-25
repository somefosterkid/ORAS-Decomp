//@flags: fpreg
//! 0x00371088 sub_main_00371088
#include "main/Unk_ScreenQuad.h"
#include "main/sub_main_0016E04C.h"

extern "C" void sub_main_00371088(Unk_QuadImage *arg0, void *arg1) {
    const void *temp_r6;
    const void *temp_r6_c;
    s32 temp_r8;
    s32 var_r4;
    void *arg1_l = arg1;
    var_r4 = 0;
    temp_r6 = arg0->m_1c->GetTexture()->m_14;
    temp_r6_c = temp_r6;
    switch (arg0->m_14) {
    case 0x8051:
    case 0x8058:
        var_r4 = 4;
        break;
    case 0x8056:
    case 0x8057:
    case 0x8D62:
        var_r4 = 2;
        break;
    }
    temp_r8 = sub_main_0016B5D0(arg0);
    s32 rhs = sub_main_0016B620(arg0);
    sub_main_0016E04C(arg1_l, temp_r6_c, temp_r8 * rhs * var_r4);
}
