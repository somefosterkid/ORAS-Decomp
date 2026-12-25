//! DllBattle:0x00081274 sub_DllBattle_00081274
#include "types.h"
#include "DllBattle/Unk_DllBattle_struct_000367EC.h"
#include "DllBattle/Unk_DllBattle_Rec8020C.h"
#include "DllBattle/sub_DllBattle_00062210.h"
#include "DllBattle/sub_DllBattle_00076BF0.h"
#include "proto/sub_DllBattle_00076DB0.h"

extern "C" s32 sub_DllBattle_00081274(Unk_DllBattle_struct_000367EC *self, const Unk_DllBattle_CheckArg *arg) {
    s32 value;
    u8 value2;
    s32 id = sub_DllBattle_00062210(self, arg->m_0);
    Unk_DllBattle_PokeParam *poke = sub_DllBattle_00076BF0(self->m_8, id);
    value2 = (u8) arg->m_4;
    value = sub_DllBattle_00076DB0(poke);
    if (value2 != 0x12) {
        if (((value & 0x1F) != value2) && (value2 != ((u32) (value << 0x16) >> 0x1B)) && (value2 != ((u32) (value << 0x11) >> 0x1B))) {
            return 0;
        }
        return 1;
    }
    return 0;
}
