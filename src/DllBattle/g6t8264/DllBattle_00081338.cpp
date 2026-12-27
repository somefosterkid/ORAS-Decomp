//@flags: fpreg
//! DllBattle:0x00081338 sub_DllBattle_00081338
#include "types.h"
#include "InlineCopy.h"
#include "DllBattle/Unk_DllBattle_struct_000367EC.h"
#include "DllBattle/sub_DllBattle_00076BF0.h"
#include "DllBattle/sub_DllBattle_00062210.h"
#include "DllBattle/sub_DllBattle_0007A934.h"
#include "DllBattle/BtlClientProc.h"

extern "C" u32 sub_DllBattle_00081338(Unk_DllBattle_struct_000367EC *object, s32 *ptr) {
    s32 value[2];
    Unk_DllBattle_PokeParam *pokeParam;
    s32 value2;
    u32 index;
    u32 result;

    s32 id;
    id = sub_DllBattle_00062210(object, *ptr);
    pokeParam = sub_DllBattle_00076BF0(object->m_8, id);
    result = 0;
    index = 0;
    CopyBlockTo<s32, 2>(value, (const s32 *)&data_DllBattle_000DB258.m_fn[10]);
    do {
        value2 = sub_DllBattle_0007A934(pokeParam, ((u8 *)value)[index]);
        if (value2 > 6) {
            result = (value2 + result) - 6;
        }
        index += 1;
    } while (index < 7U);
    return result;
}
