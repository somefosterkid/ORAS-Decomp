//! DllEshop:0x000009C8 sub_DllEshop_000009C8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllEshop_00000238(...);
extern "C" int sub_DllEshop_000001F0(...);
extern "C" int sub_DllEshop_00000200(...);
extern "C" int sub_DllEshop_00000208(...);
extern "C" int sub_DllEshop_00000210(...);
extern "C" int sub_DllEshop_00000218(...);
extern "C" int sub_DllEshop_00000220(...);
extern "C" int sub_DllEshop_00000228(...);
extern "C" int sub_DllEshop_00000230(...);
extern "C" int sub_DllEshop_00000240(...);
extern int data_00000C1C;
extern undefined4 data_00000C20;
extern undefined4 data_00000C24;
extern undefined4 data_00000C28;
extern undefined4 data_00000C2C;
extern undefined4 data_00000C30;
extern undefined4 data_00000C34;
extern "C" undefined4 sub_DllEshop_000009C8(u8 *param_1)
{
  u8 *param_1_c = param_1;
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  
  uVar2 = *(uint *)(param_1_c + 0x178);
  if (*(uint *)(param_1_c + 0x174) <= uVar2) {
    return 0x16;
  }
  uVar4 = *(undefined4 *)(param_1_c + uVar2 * 4 + 0x17c);
  *(uint *)(param_1_c + 0x178) = uVar2 + 1;
  if (uVar2 + 1 < *(uint *)(param_1_c + 0x174)) {
    uVar1 = 5;
  }
  else {
    uVar1 = 0x16;
  }
  *(undefined4 *)(param_1_c + 0xc4) = uVar4;
  *(undefined1 *)(param_1_c + 200) = uVar1;
  {
    undefined1 auStack_20 [16];
    switch(uVar4) {
    case 0x14:
      iVar3 = *(int *)(param_1_c + 0x40);
      sub_DllEshop_00000200(auStack_20,0x200,*(undefined4 *)(*(int *)(iVar3 + 0x78) + 4));
      sub_DllEshop_00000208(auStack_20,iVar3 + 0x9a);
      sub_DllEshop_00000210(*(undefined4 *)(iVar3 + 0x5c),1,auStack_20,0,0);
      sub_DllEshop_00000218(auStack_20);
      sub_DllEshop_00000220(data_00000C1C,0,0xffffffff, 0);
      goto LAB_00000bb8;
    case 0x15:
      iVar5 = *(int *)(param_1_c + 0x40);
      iVar3 = sub_DllEshop_000001F0();
      sub_DllEshop_00000228(*(undefined4 *)(iVar5 + 0x5c),2,**(int **)(iVar3 + 0x1c) + 0x129a0);
      sub_DllEshop_00000230
                (*(undefined4 *)(*(int *)(param_1_c + 0x40) + 0x5c),1,*(undefined2 *)(param_1_c + 0x1a4),7
                 ,0,1);
      sub_DllEshop_00000238(10);
      sub_DllEshop_00000240(0x50002);
      goto LAB_00000bb8;
    case 0x16:
      iVar5 = *(int *)(param_1_c + 0x40);
      iVar3 = sub_DllEshop_000001F0();
      sub_DllEshop_00000228(*(undefined4 *)(iVar5 + 0x5c),2,**(int **)(iVar3 + 0x1c) + 0x129a0);
      sub_DllEshop_00000230
                (*(undefined4 *)(*(int *)(param_1_c + 0x40) + 0x5c),1,*(undefined2 *)(param_1_c + 0x1a6),7
                 ,0,1);
      sub_DllEshop_00000200(10);
      uVar4 = data_00000C20;
      break;
    case 0x17:
      sub_DllEshop_00000200(10);
      uVar4 = data_00000C24;
      break;
    case 15:
    case 16:
    case 17:
    case 18:
    case 19:
    case 25:
    case 26:
    default:
      goto LAB_00000bb8;
    case 0x18:
      sub_DllEshop_00000200(10);
      uVar4 = data_00000C28;
      break;
    case 0xd:
      sub_DllEshop_00000200(10);
      uVar4 = data_00000C2C;
      break;
    case 0xe:
      sub_DllEshop_00000200(10);
      uVar4 = data_00000C30;
      break;
    case 0x1b:
      sub_DllEshop_00000200(10);
      uVar4 = data_00000C34;
      break;
    }
  }
  sub_DllEshop_00000240(uVar4,0);
LAB_00000bb8:
  *(undefined1 *)(param_1_c + 0xe4) = 1;
  return 0x14;
}

