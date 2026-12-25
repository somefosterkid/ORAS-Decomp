//! 0x003FCAF8 sub_main_003FCAF8
#include "types.h"
#include "main/Unk_sub_main_003FCAF8_Arg0.h"
#include "proto/sub_0014EA9C.h"
extern "C" void sub_main_003FCAF8(Unk_sub_main_003FCAF8_Arg0 *self, s32 id, s32 value, s32 reset) {
    Unk_sub_main_003FCAF8_Entry *p = self->Find(id);
    if (p != 0 && p->m_98 == p->m_a4) {
        if (reset) p->m_98 = 0;
        p->m_a4 = value;
        return;
    }
    sub_0014EA9C(0, 0, 0);
}
