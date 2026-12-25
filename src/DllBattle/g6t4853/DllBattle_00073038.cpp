//@flags: fpreg
//! DllBattle:0x00073038 sub_DllBattle_00073038
#include "types.h"
#include "DllBattle/Unk_DllBattle_00017D68.h"
#include "DllBattle/sub_DllBattle_00000718.h"
#include "DllBattle/sub_DllBattle_00000690.h"
#include "DllBattle/sub_DllBattle_00000258.h"
#include "DllBattle/sub_DllBattle_00000740.h"
#include "DllBattle/sub_DllBattle_00000478.h"

extern "C" void sub_DllBattle_00073038(Unk_DllBattle_00017D68 *self, int index, const Unk_main_struct_001D6CD8_A2 *source)
{
    u32 count;
    u32 i;
    Unk_main_struct_001D6CD8_A2 *party;
    if (self->m_party[index] != 0) {
        sub_DllBattle_00000718(self->m_party[index], source);
        sub_DllBattle_00000718(self->m_partyCopy[index], source);
        party = self->m_party[index];
        count = sub_DllBattle_00000690(party);
        for (i = 0; i < count; i = i + 1) {
            Unk_main_vtable_005DE89C *poke = sub_DllBattle_00000258(party, i);
            if (sub_DllBattle_00000740(poke) == 0x2cc) {
                sub_DllBattle_00000478(poke, 1);
            }
        }
        party = self->m_partyCopy[index];
        count = sub_DllBattle_00000690(party);
        for (i = 0; i < count; i = i + 1) {
            Unk_main_vtable_005DE89C *poke = sub_DllBattle_00000258(party, i);
            if (sub_DllBattle_00000740(poke) == 0x2cc) {
                sub_DllBattle_00000478(poke, 1);
            }
        }
    }
}
