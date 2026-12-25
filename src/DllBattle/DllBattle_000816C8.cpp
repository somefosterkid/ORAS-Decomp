//@flags: fpregO2
//! DllBattle:0x000816C8 sub_DllBattle_000816C8
#include "types.h"
#include "DllBattle/EffectCommand.h"
#include "DllBattle/sub_DllBattle_00000268.h"
#include "DllBattle/Unk_DllBattle_Owner816C8.h"

extern "C" void sub_DllBattle_000816C8(Unk_DllBattle_Stream *stream, Unk_DllBattle_Owner816C8 **owner816C8, Unk_DllBattle_Range816C8 *range816C8) {
    s32 value = range816C8->m_8 - range816C8->m_4;
    Unk_DllBattle_Owner816C8 **owner816C82 = owner816C8; // needed for the match: the game keeps the second argument in its own register
    s32 value2;
    s32 value3;
    s32 value4;
    s32 value5;

    sub_DllBattle_00000578(stream, &value2, 1);
    sub_DllBattle_00000578(stream, &value3, 1);
    value4 = 0;
    value5 = 0;
    if (value == 0) {
        value = 2;
    }
    switch (value2) {
    case 0: break;
    case 1: value4 = 1; break;
    case 2: value4 = 2; break;
    }
    if (value3 == 0) {
        value5 = 1;
    }
    if ((*owner816C82)->m_e0(owner816C82) == 0) {
        sub_DllBattle_00000268(value4, value5, value, 0);
    }
}
