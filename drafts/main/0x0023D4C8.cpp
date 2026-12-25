//@flags: fpreg
//! 0x0023D4C8 sub_main_0023D4C8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int * sub_main_00184910(int param_1);
extern "C" undefined4 *sub_main_002B29EC(void);
extern undefined4 data_005D6618;
extern "C" undefined4 * sub_main_0023D4C8(void)
{
  undefined4 uVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  int iVar5; int *iVar5_p;
  undefined1 *puVar6;
  
  puVar2 = (undefined4 *)sub_main_002B29EC();
  uVar1 = data_005D6618;
  puVar2[9] = 0;
  piVar3 = (int *)(puVar2 + 10);
  *puVar2 = uVar1;
  *piVar3 = 0;
  puVar2[0xe] = 0;
  puVar2[0xf] = 0;
  *(undefined1 *)(puVar2 + 0x10) = 0;
  *(char *)((int)puVar2 + 0x41) = (char)uVar1;
  puVar2[0xd] = 0;
  puVar2[0xc] = 0;
  puVar2[0xb] = 0;
  piVar4 = (int *)sub_main_00184910(0xc);
  iVar5_p = sub_main_00184910(0x300);
  ((int * *)piVar4)[2] = iVar5_p;
  *piVar4 = *piVar3;
  piVar4[1] = 0x20;
  *piVar3 = (int)piVar4;
  puVar6 = (undefined1 *)piVar4[2];
  ((undefined1 * *)puVar2)[0xc] = puVar6;
  ((undefined1 * *)puVar2)[0xd] = puVar6 + 0x300;
  ((undefined1 * *)puVar2)[0xc] = puVar6 + 0x18;
  *(undefined4 *)(puVar6 + 8) = 0;
  *(undefined4 *)(puVar6 + 0xc) = 0;
  *puVar6 = 0;
  ((undefined1 * *)puVar2)[0xe] = puVar6;
  *(undefined4 *)(puVar6 + 4) = 0;
  *(undefined4 *)(puVar2[0xe] + 8) = puVar2[0xe];
  *(undefined4 *)(puVar2[0xe] + 0xc) = puVar2[0xe];
  return puVar2;
}

