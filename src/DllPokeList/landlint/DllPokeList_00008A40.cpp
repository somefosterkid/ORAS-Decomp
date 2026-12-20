//! DllPokeList:0x00008A40 sub_DllPokeList_00008A40
#include "types.h"
#include "proto/sub_DllPokeList_00000264.h"
#include "DllPokeList/PokeListCursor.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllPokeList_00000484(...);
extern "C" int sub_DllPokeList_000004BC(...);
extern "C" void sub_DllPokeList_00008A40(PokeListCursor *param_1)
{
  uint uVar1;
  uint uVar2;
  PokeListWork *w;
  
  uVar1 = 0;
  do {
    uVar2 = uVar1 & 0xff;
    if (uVar2 == 4) {
      sub_DllPokeList_00000264(0, 0, 0);
    }
    else {
      w = param_1->m_24;
      if (uVar2 == 0) {
        sub_DllPokeList_00000484(w->m_58,0);
      }
      if (w->m_3c->m_c.m_20[uVar2] != 0) {
        sub_DllPokeList_000004BC();
      }
    }
    uVar1 = uVar1 + 1;
  } while ((int)uVar1 < 4);
  return;
}
