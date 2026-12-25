//! 0x00370964 sub_main_00370964
#include "types.h"
#include "Unk_main_vtable_005DD924.h"
#include "Unk_StickPad_00370964.h"
extern "C" u8 sub_00126174(s32 v);
extern "C" void sub_main_00370964(Unk_main_vtable_005DD924 *stick, s32 arg1) {
    s32 mode;
    switch (arg1) {
    case 0:
        mode = 0;
        break;
    case 1:
        mode = 1;
        break;
    case 2:
        mode = 2;
        break;
    default:
        return;
    }
    Unk_StickRepeat_00370964 &repeat = static_cast<Unk_StickPad_00370964 *>(stick->m_4)->m_repeat;
    repeat.m_mode = sub_00126174(mode);
}
