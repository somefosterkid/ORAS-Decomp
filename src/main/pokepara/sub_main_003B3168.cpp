//@flags: fpreg
//! main:0x003B3168 sub_main_003B3168
#include "types.h"
#include "Unk_main_vtable_005DE8C4.h"
#include "main/PokeParaCoreData.h"
#include "main/sub_main_0016BC00.h"
#include "main/sub_main_00168E3C.h"
#include "proto/sub_main_00168DCC.h"
#include "DllContest/Unk_DllContestUi.h"

extern "C" void sub_main_003B3168(Unk_main_vtable_005DE8C4 *accessor, s32 count, s32 value) {
    s16 value2;
    s32 value3;
    PokeParaBlockA *pokeParaBlockA;
    PokeParaBlockA *pokeParaBlockA2;

    if (count >= 0x30) {
        sub_0014EA9C(0, 0, 0);
        return;
    }
    sub_main_00168E3C(accessor);
    if (count < 0x20) {
        if (value != 0) {
            pokeParaBlockA = sub_main_0016BC00(accessor, 0);
            value3 = pokeParaBlockA->m_24 | ((s32) (1 << count));
            pokeParaBlockA->m_24 = value3;
        } else {
            pokeParaBlockA = sub_main_0016BC00(accessor, 0);
            value3 = pokeParaBlockA->m_24 & ~((s32) (1 << count));
            pokeParaBlockA->m_24 = value3;
        }
        sub_main_00168DCC(accessor);
    } else {
        if (value != 0) {
            pokeParaBlockA2 = sub_main_0016BC00(accessor, 0);
            value2 = pokeParaBlockA2->m_32 | ((s32) (1 << (count - 0x20)));
            pokeParaBlockA2->m_32 = value2;
        } else {
            { // needed for the match: the block scopes forWrite
                s32 forWrite = 0;
                pokeParaBlockA2 = sub_main_0016BC00(accessor, forWrite);
            }
            value2 = (((s32) (1 << (count - 0x20))) ^ 0xFF00 ^ 0xFF) & pokeParaBlockA2->m_32;
            pokeParaBlockA2->m_32 = value2;
        }
        sub_main_00168DCC(accessor);
    }
}
