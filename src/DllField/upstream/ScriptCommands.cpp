// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/ScriptCommands.cpp
#include "types.h"
#include "DllField/upstream/ScriptCommands.h"

extern const Unk_DllField_Row_ScriptCommands data_DllField_000F906C[];
//! DllField:0x0004C1A0 f_DllField_0004C1A0
extern "C" s32 f_DllField_0004C1A0(Unk_DllField_Script_ScriptCommands* script, const s32* args) {
    const s32* values = args + 1;
    u16 a = values[0];
    u16 b = values[1];
    Unk_DllField_Context_ScriptCommands* context = f_DllField_00001048();
    Unk_DllField_Game_ScriptCommands* game = context->m_level->m_game;
    return f_DllField_00002330(game->m_save->m_2D4, a, b, f_DllField_00000278(8));
}

//! DllField:0x0004D300 f_DllField_0004D300
extern "C" s32 f_DllField_0004D300(Unk_DllField_Script_ScriptCommands* script, const s32* args) {
    s32 value = args[1];
    u8* part = f_DllField_00001048()->m_level->m_game->m_save->m_2F798;
    void* memory = f_DllField_00000278(8)->vf34();
    switch (value) {
    case 0:
        return f_DllField_00002458(part, memory, 0);
    case 1:
        return f_DllField_00002458(part, memory, 1);
    default:
        f_DllField_00000330(0, 0, 0);
        return 0;
    }
}

//! DllField:0x0004F2B0 f_DllField_0004F2B0
extern "C" s32 f_DllField_0004F2B0(Unk_DllField_Script_ScriptCommands* script, const s32* args) {
    Unk_DllField_Level_ScriptCommands* level = f_DllField_00001048()->m_level;
    u8* part = level->m_game->m_save->m_16AB8;
    switch (args[1]) {
    case 0:
        f_DllField_000026D0(part, 0, -1);
        break;
    case 1:
        f_DllField_000026D0(part, 1, -1);
        break;
    default:
        f_DllField_00000330(0, 0, 0);
        break;
    }
    if (args[2] != 0) {
        Unk_DllField_Field_ScriptCommands* field = level->m_field;
        if (field != 0 && field->unk_174 != 0) {
            f_DllField_0007ED84(field->unk_174);
            f_DllField_0007EC60(field->unk_174);
        }
    }
    return 0;
}
