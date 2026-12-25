//@flags: fpreg
//! DllBattle:0x0006D63C sub_DllBattle_0006D63C
#include "types.h"
#include "DllBattle/Unk_DllBattle_PokeParam.h"
#include "DllBattle/Unk_DllBattle_6D63C.h"
#include "DllBattle/sub_DllBattle_00050EFC.h"
#include "DllBattle/sub_DllBattle_0007A934.h"
#include "proto/sub_DllBattle_0007A8BC.h"
extern "C" s32 sub_DllBattle_0006D63C(Unk_DllBattle_PokeParam *pokeParam)
{
    u16 id = sub_DllBattle_0007A934(pokeParam, 0x10);
    u32 i = 0;
    u32 value;
    do {
        if (data_000DF324[i].id == id) {
            Unk_DllBattle_PokeParam *pokeParam2 = pokeParam;  // needed for the match
            u16 value2 = (u16)sub_DllBattle_0007A8BC(pokeParam2, 0xc);
            u8 value3 = pokeParam->GetM19();
            s32 value4 = data_000DF324[i].fn(&value);
            u32 hi = value >> 16;
            u32 lo = value & 0xffff;
            value = lo;
            if (hi == 0) {
                hi = 5;
            }
            u32 ha = hi & 0xff;
            return sub_DllBattle_00050EFC(4, id, ha, value2, value3, value4, value);
        }
        i = i + 1;
    } while (i < 0xb9);
    return 0;
}
