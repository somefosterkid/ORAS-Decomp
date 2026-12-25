//! DllBattle:0x000B1280 sub_DllBattle_000B1280
#include "types.h"
#include "DllBattle/Unk_DllBattle_PokeParam.h"

extern "C" s32 sub_DllBattle_0001D8D8(void *owner, u32 id);
extern "C" void sub_DllBattle_00050DC0(u32 id, u32 value);
extern "C" Unk_DllBattle_PokeParam *sub_DllBattle_00058C4C(void *owner, u32 id);
extern "C" u32 sub_DllBattle_00071668(u32 kind);

// Species 0x29E in form 5 is left out.
extern "C" void sub_DllBattle_000B1280(void *self, void *owner, u32 id)
{
    if (sub_DllBattle_00071668(4) == id) {
        Unk_DllBattle_PokeParam *mon = sub_DllBattle_00058C4C(owner, id);
        if (mon->GetC() == 0x29E && mon->m_153 == 5) {
            return;
        }
        if (sub_DllBattle_0001D8D8(owner, id) != 0) {
            sub_DllBattle_00050DC0(0x36, 0x1800);
        }
    }
}
