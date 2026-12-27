//@flags: fpreg
//! 0x0036680C sub_main_0036680C
#include "main/Unk_sub_main_0036680C.h"
extern "C" void sub_main_0036680C(Unk_sub_main_0036680C *self) {
    Unk_DllPssMessageWindow_Pair pair;
    sub_main_0017727C(static_cast<Unk_sub_main_0036680C_Global *>(sub_0014E380())->m_1c, &pair);
    int type = 0;
    switch (sub_main_004AA8DC(&pair)) {
    case 2: type = 1; break;
    case 3: type = 2; break;
    case 4: type = 3; break;
    case 5: type = 4; break;
    case 6: type = 5; break;
    case 0: type = 6; break;
    }
    for (int i = 0; i < 30; i++) self->m_648[i] = data_005814C8[i][type];
    for (int i = 0; i < 30; i++) self->m_6c0[i] = data_00581810[i][type];
}
