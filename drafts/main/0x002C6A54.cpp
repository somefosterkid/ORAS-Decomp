//! 0x002C6A54 sub_main_002C6A54
#include "types.h"
#include "Unk_main_vtable_005DAE24.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_00125918(int, int, int, int);
extern "C" undefined4 * sub_main_0015EBE0(...);
extern "C" undefined8 sub_main_00300CDC(Unk_main_vtable_005DAE24 *, uint *, int, int);
extern "C" undefined4 sub_main_002C6A54(u8 *param_1,undefined4 param_2,uint *param_3,uint param_4)
{
  undefined4 uVar1;
  u8 *iVar2;
  Unk_main_vtable_005DAE24 *pUVar3;
  uint uVar4;
  byte bVar5;
  uint uVar6;
  
  if (param_3 == (uint *)0x0) {
    uVar1 = 9;
LAB_002c69bc:
    uVar1 = sub_main_00125918(uVar1, 0, 0, 0);
    return uVar1;
  }
  uVar4 = 4 - param_4;
  iVar2 = param_1 + param_4;
  switch(param_2) {
  case 0:
    uVar4 = param_4;
    sub_main_0015EBE0((Unk_main_vtable_005DAE24 *)(iVar2 + 4),(uint)(param_4 == 0));
    bVar5 = (byte)uVar4;
    if (param_4 != 0) {
      param_4 = 1;
    }
    pUVar3 = (Unk_main_vtable_005DAE24 *)(param_1 + 4);
    break;
  case 1:
    uVar4 = param_4;
    sub_main_0015EBE0((Unk_main_vtable_005DAE24 *)(iVar2 + 5),(uint)(param_4 == 0));
    bVar5 = (byte)uVar4;
    if (param_4 != 0) {
      param_4 = 1;
    }
    pUVar3 = (Unk_main_vtable_005DAE24 *)(param_1 + 5);
    break;
  case 2:
    if (3 < param_4) {
      uVar4 = 0;
    }
    uVar6 = param_4;
    sub_main_0015EBE0((Unk_main_vtable_005DAE24 *)(iVar2 + 8),uVar4);
    bVar5 = (byte)uVar6;
    if (3 < param_4) {
      param_4 = 4;
    }
    pUVar3 = (Unk_main_vtable_005DAE24 *)(param_1 + 8);
    break;
  case 3:
    if (3 < param_4) {
      uVar4 = 0;
    }
    uVar6 = param_4;
    sub_main_0015EBE0((Unk_main_vtable_005DAE24 *)(iVar2 + 0xc),uVar4);
    bVar5 = (byte)uVar6;
    if (3 < param_4) {
      param_4 = 4;
    }
    pUVar3 = (Unk_main_vtable_005DAE24 *)(param_1 + 0xc);
    break;
  case 4:
    if (3 < param_4) {
      uVar4 = 0;
    }
    uVar6 = param_4;
    sub_main_0015EBE0((Unk_main_vtable_005DAE24 *)(iVar2 + 0x10),uVar4);
    bVar5 = (byte)uVar6;
    if (3 < param_4) {
      param_4 = 4;
    }
    pUVar3 = (Unk_main_vtable_005DAE24 *)(param_1 + 0x10);
    break;
  case 5:
    uVar4 = param_4;
    sub_main_0015EBE0((Unk_main_vtable_005DAE24 *)(iVar2 + 6),(uint)(param_4 == 0));
    bVar5 = (byte)uVar4;
    if (param_4 != 0) {
      param_4 = 1;
    }
    pUVar3 = (Unk_main_vtable_005DAE24 *)(param_1 + 6);
    break;
  default:
    uVar1 = 0x1c;
    goto LAB_002c69bc;
  }
  sub_main_00300CDC(pUVar3,param_3,param_4,bVar5);
  return 0;
}

