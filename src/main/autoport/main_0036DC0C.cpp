//! 0x0036DC0C _ZN24Unk_main_vtable_005DD5B43vf3Ejj
#include "types.h"
#include "Unk_main_vtable_005DD5B4.h"

extern "C" void sub_main_00170414(void *);
extern "C" void sub_main_0036CCE4(...);

void Unk_main_vtable_005DD5B4::vf3(u32, u32)
{
    sub_main_0036CCE4(m_28);
    if (m_26 == 0) {
        vf5();
        if (m_24 != 0) {
            sub_main_00170414(&unk_4[0x10]);
        }
        m_26 = 1;
    }
}
