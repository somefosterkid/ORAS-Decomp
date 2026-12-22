#ifndef UNK_DLLNUTS_0000E400_H
#define UNK_DLLNUTS_0000E400_H

#include "types.h"

// Names are guesses (offsets from DllNuts:0x728, which copies the 44-byte record).
struct Unk_DllNuts_Words3 { s32 a, b, c; };
struct Unk_DllNuts_Floats8 { f32 v[8]; };
struct Unk_DllNuts_Rec2C { Unk_DllNuts_Floats8 f; Unk_DllNuts_Words3 w; };
struct Unk_DllNuts_0000E400 { u8 m_00[0x48]; Unk_DllNuts_Rec2C m_48; };
extern Unk_DllNuts_0000E400 data_DllNuts_0000E400;

#endif
