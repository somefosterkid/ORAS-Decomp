#ifndef DLLFIELD_FLDWORK_0007B2AC_H
#define DLLFIELD_FLDWORK_0007B2AC_H
#include "types.h"
struct FldWorkPos_0007B2AC { f32 x; f32 y; f32 z; };
struct FldWork_0007B2AC {
  u8 pad0[0x24]; u8 m_24; u8 m_25; u8 m_26; u8 m_27; u8 pad28[4]; u32 m_2C;
  u8 pad30[0x40 - 0x30]; u32 m_40; u32 m_44; u32 m_48; FldWorkPos_0007B2AC m_4C[6];
  u8 m_94; u8 pad95[0xa4 - 0x95]; u32 m_A4;
  u8 padA8[0xc5 - 0xa8]; u8 m_C5;
};
#endif
