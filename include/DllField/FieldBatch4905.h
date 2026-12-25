#ifndef INCLUDE_DLLFIELD_FIELDBATCH4905_H
#define INCLUDE_DLLFIELD_FIELDBATCH4905_H
#include "types.h"
#include "Vec3.h"
// g6t4905: an object only known by the fields DllField 0x0007CA74 touches; names are guesses, offsets the game's.
struct Unk_DllHologramMail_Anim;
// three rows of eight resources and their model per row (DllField 0x0007CA74)
struct FieldRowAnims {
    u8 unk_0[0x8c];
    u32 m_8c;
    u8 unk_90[0x6c];
    u32 m_fc[3][8];
    Unk_DllHologramMail_Anim *m_15c[3];
};
#endif
