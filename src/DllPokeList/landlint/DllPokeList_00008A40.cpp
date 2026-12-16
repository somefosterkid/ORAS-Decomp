//! DllPokeList:0x00008A40 sub_DllPokeList_00008A40
#include "types.h"
#include "DllPokeList/Unk_sub_DllPokeList_00008A40_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_DllPokeList_00000264(u32 a, u32 b, u32 c);
extern "C" int sub_DllPokeList_00000484(...);
extern "C" int sub_DllPokeList_000004BC(...);
extern "C" void sub_DllPokeList_00008A40(Unk_sub_DllPokeList_00008A40_Arg0 *param_1)
{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  uVar1 = 0;
  do {
    uVar2 = uVar1 & 0xff;
    if (uVar2 == 4) {
      sub_DllPokeList_00000264(0, 0, 0);
    }
    else {
      iVar3 = param_1->m_24;
      if (uVar2 == 0) {
        sub_DllPokeList_00000484(*(undefined4 *)(iVar3 + 0x58),0);
      }
      if (*(int *)(*(int *)(iVar3 + 0x3c) + uVar2 * 4 + 0x2c) != 0) {
        sub_DllPokeList_000004BC();
      }
    }
    uVar1 = uVar1 + 1;
  } while ((int)uVar1 < 4);
  return;
}

