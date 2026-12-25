//! DllPoke3Select:0x000020F8 sub_DllPoke3Select_000020F8
#include "types.h"
#include "DllPoke3Select/Unk_DllPoke3SelectVtable_000079FC.h"
#include "DllPoke3Select/Poke3SelectChoiceEntry.h"
#include "proto/sub_004500C0.h"

extern "C" void sub_DllPoke3Select_000020F8(Unk_DllPoke3SelectVtable_000079FC *self, s32 on)
{
    if (on == 0) {
        return;
    }
    Poke3SelectChoiceEntry *e = sub_DllPoke3Select_00002E0C(self->m_7c, self->m_ec);
    sub_004500C0(0, e->m_0, e->m_2, 0, 0);
}
