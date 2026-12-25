//! 0x0014643C sub_main_0014643C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u32 data_00617108[];
extern "C" undefined4 * sub_main_00118F04(uint *param_1, uint *param_2, s32, s32);
extern "C" ulonglong sub_main_00119CE8(void);
extern "C" void sub_main_0014643C(undefined4 *param_1)
{
  longlong lVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  ulonglong uVar4;
  int iStack_1c;
  undefined4 uStack_14;
  
  uVar4 = sub_main_00119CE8();
  lVar1 = (ulonglong)((ulonglong)0x617108000F4240ULL) * (uVar4 & 0xffffffff);
  {
    undefined4 uStack_20;
    undefined4 uStack_18;
    uStack_20 = (undefined4)lVar1;
    iStack_1c = (int)(uVar4 >> 0x20) * ((ulonglong)0x617108000F4240ULL) + (int)((ulonglong)lVar1 >> 0x20);
    uStack_18 = *data_00617108;
    uStack_14 = data_00617108[1];
    puVar2 = (undefined4 *)sub_main_00118F04(&uStack_18,&uStack_20, 0, 0);
  }
  uVar3 = puVar2[1];
  *param_1 = *puVar2;
  param_1[1] = uVar3;
  return;
}

