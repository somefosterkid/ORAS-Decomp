//@flags: fpregO2
//! 0x0034763C sub_main_0034763C
#include "DllPokeList/PokeListMessageBox.h"
#include "main/sub_main_0012FA94.h"
#include "main/sub_main_0014D098.h"
#include "DllBoxSearch/sub_DllBoxSearch_00000570.h"
extern "C" void sub_main_0034763C(PokeListMessageBox *self, Unk_QuadScene *scene, s32 flag) {
    if (self->m_10 == 0) return;
    if (flag == 0) {
        Unk_main_0014D098_Part *y = sub_main_0012FA94(scene, 0);
        Unk_main_0014D098_Part *z = sub_main_0012FA94(scene, 2);
        sub_main_0014D098(self->m_10, scene, 0, y, z);
    } else {
        Unk_main_0014D098_Part *x = sub_main_0012FA94(scene, 1);
        sub_main_0014D098(self->m_10, scene, 1, x, 0);
    }
}
