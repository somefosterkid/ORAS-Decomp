//@flags: fpreg
#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

#include "main/Unk_004E9A68.h"

u32 sub_0011F074(u32, u32, u32);

//! 0x004E9A68 sub_004E9A68
u32 Unk_004E9A68::sub_004E9A68(u32 idx)
{
    if (m_4 == 0) {
        sub_0011F074(0, 0, 0);
    }
    switch (idx) {
    case 0:  return m_4->m_3d8[0] & 1;
    case 1:  return (m_4->m_3d8[0] & 2) >> 1;
    case 2:  return (m_4->m_3d8[0] & 4) >> 2;
    case 3:  return (m_4->m_3d8[0] & 8) >> 3;
    case 4:  return (m_4->m_3d8[0] & 0x10) >> 4;
    case 5:  return (m_4->m_3d8[0] & 0x20) >> 5;
    case 6:  return (m_4->m_3d8[0] & 0x40) >> 6;
    case 7:  return (m_4->m_3d8[0] & 0x80) >> 7;
    case 8:  return m_4->m_3d8[1] & 1;
    case 9:  return (m_4->m_3d8[1] & 2) >> 1;
    case 10: return (m_4->m_3d8[1] & 4) >> 2;
    default:
        sub_0011F074(0, 0, 0);
        return 0;
    }
}
