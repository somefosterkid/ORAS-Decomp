#ifndef HOIST_FLDWORK_H
#define HOIST_FLDWORK_H

#include "types.h"

struct FldWork {
  u8 pad0[0x25]; u8 m_25; u8 m_26; u8 m_27; u8 pad28[4]; u32 m_2C;
  u8 pad30[0x94 - 0x30]; u8 m_94; u8 pad95[0xa4 - 0x95]; u32 m_A4;
  u8 padA8[0xc5 - 0xa8]; u8 m_C5;
};

#endif
