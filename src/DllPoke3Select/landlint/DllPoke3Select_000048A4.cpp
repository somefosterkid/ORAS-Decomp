//! DllPoke3Select:0x000048A4 sub_DllPoke3Select_000048A4
#include "types.h"
#include "DllPoke3Select/Unk_DllPoke3SelectVtable_00007918.h"
#include "DllPoke3Select/Poke3SelectChoiceEntry.h"
#include "DllPoke3Select/sub_DllPoke3Select_0000025C.h"

extern "C" void sub_DllPoke3Select_000048A4(Unk_DllPoke3Select_Base74 *listener, int param_2)
{
    Unk_DllPoke3SelectVtable_00007918_Poly &self = static_cast<Unk_DllPoke3SelectVtable_00007918_Poly &>(*listener);
    Poke3SelectChoiceEntry *entry;
    if (param_2 != 0) {
        entry = sub_DllPoke3Select_00002E0C(self.m_7c, self.m_ec);
        sub_DllPoke3Select_0000025C(0, entry->m_0, entry->m_2, 0, 0);
    }
}
