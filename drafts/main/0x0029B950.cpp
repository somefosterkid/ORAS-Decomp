//! 0x0029B950 sub_main_0029B950
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * sub_main_00173464(...);
extern "C" undefined8 sub_main_001765F8(...);
extern "C" void sub_main_00178FC0(u8 *, undefined4 *, int, int);
extern "C" void sub_main_0029B404(...);
extern undefined4 data_005AB9E8;
extern "C" void sub_main_0029B950(u8 *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  bool bVar3;
  undefined8 uVar4;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int *puStack_1c;
  undefined1 auStack_18 [12];
  undefined4 uStack_c;
  
  uVar4 = sub_main_001765F8(*(int *)(param_1 + 0x2f4) + 8);
  iVar2 = (int)((ulonglong)uVar4 >> 0x20);
  bVar3 = (int)uVar4 != 0;
  if (bVar3) {
    iVar2 = *(int *)(param_1 + 0x6c);
  }
  if (!bVar3 || iVar2 == 0) {
    uStack_c = ((undefined4)0x8001000A);
    puVar1 = (undefined4 *)sub_main_00173464(auStack_18,&uStack_c);
    sub_main_0029B404(param_1,*puVar1,puVar1[1],puVar1[2]);
    return;
  }
  uStack_24 = *((u32 *)&data_005AB9E8);
  uStack_20 = ((u32 *)&data_005AB9E8)[1];
  puStack_1c = ((int *)"");
  uStack_28 = data_005AB9E8;
  sub_main_00178FC0(param_1,&uStack_28, 0, 0);
  return;
}

