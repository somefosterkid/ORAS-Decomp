//! DllBattle:0x00081274 sub_DllBattle_00081274
#include "types.h"
#include "DllBattle/Unk_DllBattle_struct_000367EC.h"
#include "DllBattle/Unk_DllBattle_Rec8020C.h"
#include "DllBattle/sub_DllBattle_00062210.h"
#include "DllBattle/sub_DllBattle_00076BF0.h"
#include "proto/sub_DllBattle_00076DB0.h"

extern "C" s32 sub_DllBattle_00081274(Unk_DllBattle_struct_000367EC *self, const Unk_DllBattle_CheckArg *arg) {
    s32 temp_r0;
    u8 temp_r4;
    s32 id = sub_DllBattle_00062210(self, arg->m_0);
    Unk_DllBattle_PokeParam *poke = sub_DllBattle_00076BF0(self->m_8, id);
    temp_r4 = (u8) arg->m_4;
    temp_r0 = sub_DllBattle_00076DB0(poke);
    if (temp_r4 != 0x12) {
        if (((temp_r0 & 0x1F) != temp_r4) && (temp_r4 != ((u32) (temp_r0 << 0x16) >> 0x1B)) && (temp_r4 != ((u32) (temp_r0 << 0x11) >> 0x1B))) {
            return 0;
        }
        return 1;
    }
    return 0;
}
