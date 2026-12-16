//! DllPokeList:0x00003ADC sub_DllPokeList_00003ADC
#include "types.h"
#include "DllPokeList/Unk_sub_DllPokeList_00003ADC_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_DllPokeList_00000264(u32 a, u32 b, u32 c);
extern "C" int sub_DllPokeList_00000484(...);
extern "C" int sub_DllPokeList_000004BC(...);
extern "C" int sub_DllPokeList_000004C4(...);
extern "C" void sub_DllPokeList_00003ADC(Unk_sub_DllPokeList_00003ADC_Arg0 *param_1, int param_2, uint param_3)
{
  int iVar1;
  
  if (param_2 == 4) {
    sub_DllPokeList_00000264(0, 0, 0);
    return;
  }
  iVar1 = param_1->m_24;
  if (param_2 == 0) {
    sub_DllPokeList_00000484(*(undefined4 *)(iVar1 + 0x58),param_3 ^ 1);
  }
  if (*(int *)(*(int *)(iVar1 + 0x3c) + param_2 * 4 + 0x2c) == 0) {
    return;
  }
  if (param_3 == 0) {
    sub_DllPokeList_000004C4();
    return;
  }
  sub_DllPokeList_000004BC();
  return;
}

