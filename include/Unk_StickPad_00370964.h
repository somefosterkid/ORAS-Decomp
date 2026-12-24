#ifndef UNK_STICKPAD_00370964_H
#define UNK_STICKPAD_00370964_H
#include "types.h"
// The object behind m_4 of gfl::ui::CTR_Stick (vtable 0x005DD924), as far as code.bin 0x00370964 touches it:
// a repeat block at +0xc whose byte +0xc is the mode. Names are ours.
struct Unk_StickRepeat_00370964 {
    u8 unk_0[0xC];
    u8 m_mode;
};
struct Unk_StickPad_00370964 {
    u8 unk_0[0xC];
    Unk_StickRepeat_00370964 m_repeat;
};
#endif
