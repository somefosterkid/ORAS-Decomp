//! 0x003A475C sub_main_003A475C
#include "types.h"
#include "Unk_main_TimeSpan.h"
#include "Unk_main_vtable_005DE35C.h"
#include "main/Unk_main_FileWork_0036C294.h"
#include "main/sub_main_00133218.h"

extern "C" void sub_main_003A475C(Unk_main_003A48E4_Owner *self) {
    while (true) {
        if (self->m_84 == 0) {
            return;
        }
        if (sub_main_0013F8DC(self->m_84) == 0) {
            break;
        }
        sub_main_00133218(Unk_main_TimeSpan::Nanoseconds(1000000));
    }
    if (self->m_84 != 0) {
        delete self->m_84;
        self->m_84 = 0;
    }
}
