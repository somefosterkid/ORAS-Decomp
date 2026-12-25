//! 0x00113A7C sub_main_00113A7C
#include "types.h"
#include "Unk_main_vtable_005DFBE4.h"
#include "proto/sub_00133218.h"
#include "main/Unk_main_FileWork_0036C294.h"
#include "proto/sub_main_0014E3E4.h"

extern "C" void sub_main_00113A7C(Unk_main_vtable_005DFBE4 *self)
{
    if (self->m_8 != 0 && sub_main_0013F8DC(self->m_8) != 0) {
        sub_main_0014E3E4(self->m_8);
    }
    while (true) {
        if (self->m_8 == 0) {
            return;
        }
        if (sub_main_0013F8DC(self->m_8) == 0) break;
        sub_00133218(TimeSpan(1000000));
    }
    if (self->m_8 == 0) {
        return;
    }
    delete self->m_8;
    self->m_8 = 0;
}
