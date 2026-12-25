//! 0x004B25E4 sub_main_004B25E4
#include "types.h"
#include "Unk_main_vtable_005DADEC.h"
#include "Unk_main_vtable_005DB110.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * sub_main_002BA794(...);
extern "C" undefined4 *sub_main_002BA82C(Unk_main_vtable_005DADEC *);
extern "C" void sub_main_004B20E4(int, int);
extern "C" undefined4 sub_main_004B24D0(int, int);
extern int data_005DAF20;
extern "C" undefined4 sub_main_004B25E4(Unk_main_vtable_005DB110 *param_1,undefined4 param_2)
{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int ua_r6;
  bool bVar4;
  Unk_main_vtable_005DADEC UStack_30;
  Unk_FlagTarget aUStack_18 [2];
  
  puVar1 = sub_main_002BA794(&UStack_30,param_1->m_4);
  *(int * *)puVar1 = &data_005DAF20;
  iVar2 = (*(UStack_30.vtbl)->vf5)(&UStack_30,0x5a3b69,0x15);
  bVar4 = iVar2 == 0;
  if (!bVar4) {
    ua_r6 = iVar2 + 2;
    bVar4 = ua_r6 == 0;
  }
  if (bVar4) {
    uVar3 = 2;
  }
  else {
    sub_main_004B20E4(aUStack_18,(int)&UStack_30);
    uVar3 = sub_main_004B24D0(param_2,aUStack_18);
  }
  sub_main_002BA82C(&UStack_30);
  return uVar3;
}

