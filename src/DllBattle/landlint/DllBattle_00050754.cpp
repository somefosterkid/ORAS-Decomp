//! DllBattle:0x00050754 sub_DllBattle_00050754
#include "types.h"
#include "DllBattle/Unk_DllBattle_BtlSetup.h"
extern "C" s32 sub_DllBattle_00050754(void *a0, s32 a1) {
 u32 byte = (u32)a1 >> 3;
 const u8 *b = static_cast<Unk_DllBattle_BtlSetup *>(a0)->m_166.m_b;
 u32 bit = a1 & 7;
 u8 mask = 1 << bit;
 return (b[byte] & mask) != 0;
}
