//! 0x00402A7C sub_main_00402A7C
#include "types.h"
#include "DllContest/Unk_DllContestUi.h"
#include "main/Unk_main_Batch00402A7C.h"

extern "C" void sub_main_00402A7C(Unk_main_00402A7C *self, u32 id, u16 a2, u32 a3)
{
    u32 value;
    u32 i;

    i = 0;
    while (true) {
        value = self->m_b5[i];
        if (value == id) {
            return;
        }
        if (value == 0) break;
        i = i + 1;
        if (8 <= i) {
            sub_0014EA9C(0, 0, 0);
            return;
        }
    }
    self->m_be = a2;
    self->m_c0 = a3;
    self->m_b5[i] = id;
}
