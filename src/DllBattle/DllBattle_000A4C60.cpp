//! DllBattle:0x000A4C60 sub_DllBattle_000A4C60
#include "types.h"
#include "DllBattle/BtlPanelSteps.h"
#include "DllBattle/Unk_DllBattle_vtable_000E5E8C.h"
#include "DllBattle/Unk_DllBattle_vtable_000E5F74.h"
#include "DllBattle/BattleAppCtor.h"
#include "DllBattle/sub_DllBattle_00001600.h"

extern "C" void sub_DllBattle_000A4C60(Unk_DllBattle_vtable_000E5F74 *self0) {
    Unk_DllBattle_vtable_000E5F74 *self = self0;  // needed for the match
    u32 i = 0;
    do {
        Unk_main_Heap *res = self->m_c;
        sub_DllBattle_00001720(self->m_e8, res, i, self->m_e0, data_DllBattle_000DA754[i].unk_4, data_DllBattle_000DA754[i].unk_C[0], data_DllBattle_000DA754[i].unk_C[1], data_DllBattle_000DA754[i].unk_C[2], data_DllBattle_000DA754[i].unk_C[3], data_DllBattle_000DA754[i].unk_C[4], 0);
        Unk_DllBattle_vtable_000E5E8C_Poly *gate = self->m_20;
        if (gate == 0 || gate->vf13() == 0) {
            u32 index = i;  // needed for the match
            sub_DllBattle_000016D8(self->m_e8, index, data_DllBattle_000DA754[i].unk_14);
        }
        i++;
    } while (i < 9U);
    sub_DllBattle_00001600(self->m_e8, 4U, 1U);
}
