#ifndef UNK_DLLNUTS_0000E400_H
#define UNK_DLLNUTS_0000E400_H

#include "types.h"

// Names are guesses (offsets from DllNuts:0x728, which copies the 44-byte record).
struct Unk_DllNuts_Words3 { s32 a, b, c; };
struct Unk_DllNuts_Floats8 { f32 v[8]; };
struct Unk_DllNuts_Rec2C { Unk_DllNuts_Floats8 f; Unk_DllNuts_Words3 w; };
struct Unk_DllNuts_Frames3 { f32 v[3]; };  // start frame of each of the three models' bounce
struct Unk_DllNuts_Frames4 { f32 v[4]; };  // frame of the cry by screen mode
// what DllNuts:00000708 copies out of +0x24
struct Unk_DllNuts_Rec24 { f32 v[8]; u32 m_20; };
struct Unk_DllNuts_0000E400 {
    u8 m_00[0x24];
    Unk_DllNuts_Floats8 m_24;
    u32 m_44;
    Unk_DllNuts_Rec2C m_48;
    Unk_DllNuts_Frames3 m_74;
    Unk_DllNuts_Frames4 m_80;
};
extern const u8 data_DllNuts_00009000[];  // animation id by screen mode
extern Unk_DllNuts_0000E400 data_DllNuts_0000E400;

#endif
