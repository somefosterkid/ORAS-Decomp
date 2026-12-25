//! 0x00190040 sub_main_00190040
#include "types.h"
#include "Unk_main_vtable_005DEBD8.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" uint sub_main_0016037C(Unk_main_vtable_005DEBD8 *);
extern "C" Unk_main_vtable_005DEBD8 * sub_main_0017E28C(...);
extern "C" void sub_main_0017E9BC(int);
extern "C" void sub_main_0017EA10(int);
extern "C" undefined4 *sub_main_0018D494(int, int *);
extern int data_00612644;
extern int data_006126A4;
extern "C" void sub_main_00190040(int *param_1)
{
  bool bVar1;
  int iVar2;
  Unk_main_vtable_005DEBD8 *pUVar3;
  undefined4 *puVar4;
  int iVar5;
  int iStack_28;
  int aiStack_24 [2];
  
  iVar2 = data_00612644;
  iVar5 = data_00612644 + 0x174;
  sub_main_0017E9BC(iVar5);
  pUVar3 = (Unk_main_vtable_005DEBD8 *)sub_main_0017E28C(aiStack_24,0xffff8000);
  if ((int)pUVar3 < 0) {
    sub_main_0016037C(pUVar3);
  }
  iStack_28 = aiStack_24[0];
  puVar4 = (undefined4 *)sub_main_0018D494(iVar2 + 0x1a4,&iStack_28);
  *(int * *)puVar4 = param_1;
  sub_main_0017EA10(iVar5);
  pUVar3 = (Unk_main_vtable_005DEBD8 *)sub_main_0017E28C(&iStack_28,0xffff8000);
  if ((int)pUVar3 < 0) {
    sub_main_0016037C(pUVar3);
  }
  *(undefined1 *)((int)param_1 + 0x1e) = 0;
  param_1[4] = iStack_28;
  do {
    bVar1 = (bool)((void)(0x6126a4), 1);
  } while (!bVar1);
  data_006126A4 = data_006126A4 + 1;
  (**(code **)(*param_1 + 8))(param_1);
  *(undefined1 *)((int)param_1 + 0x1e) = 1;
  do {
    bVar1 = (bool)((void)(0x6126a4), 1);
  } while (!bVar1);
  data_006126A4 = data_006126A4 + -1;
  return;
}

