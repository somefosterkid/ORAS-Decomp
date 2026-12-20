//! DllGts:0x00018ED4 sub_DllGts_00018ED4
#include "types.h"
#include "DllGts/Unk_sub_DllGts_00018ED4_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern "C" u32 sub_DllGts_00018ED4(Unk_sub_DllGts_00018ED4_Arg0 *param_1, u32 param_2) {
  int *piVar1;
  int iVar2;
  u32 uVar3;
  
  piVar1 = param_1->m_90;
  if (piVar1 == (int *)0x0) {
    return 1;
  }
  switch(param_2) {
  case 0x1bb:
    uVar3 = 1;
    break;
  case 0x1bc:
    uVar3 = 2;
    break;
  case 0x1bd:
    uVar3 = 3;
    break;
  case 0x1c3:
    iVar2 = param_1->m_98;
    if (iVar2 == 0) {
      uVar3 = 4;
      break;
    }
    if (iVar2 == 1) {
      uVar3 = 7;
      break;
    }
    if (iVar2 == 2) {
      uVar3 = 0xb;
      break;
    }
  case 0x1be:
    uVar3 = 5;
    break;
  case 0x1bf:
    uVar3 = 6;
    break;
  case 0x1c0:
    uVar3 = 8;
    break;
  case 0x1c1:
    uVar3 = 9;
    break;
  case 0x1c2:
    uVar3 = 10;
    break;
  default:
    uVar3 = 0;
    break;
  }
  switch(uVar3) {
  case 1:
    (**(code **)(*(u8 **)piVar1 + 8))(piVar1,0);
    return 0;
  case 2:
    (**(code **)(*(u8 **)piVar1 + 8))(piVar1,1);
    return 0;
  case 3:
    (**(code **)(*(u8 **)piVar1 + 8))(piVar1,2);
    return 0;
  case 4:
    (**(code **)(*(u8 **)piVar1 + 4))(piVar1);
    break;
  case 5:
    (**(code **)(*(u8 **)piVar1 + 8))(piVar1,4);
    return 0;
  case 6:
    (**(code **)(*(u8 **)piVar1 + 8))(piVar1,5);
    return 0;
  case 7:
    (**(code **)(*(u8 **)piVar1 + 8))(piVar1,6);
    return 0;
  case 8:
    (**(code **)(*(u8 **)piVar1 + 8))(piVar1,7);
    return 0;
  case 9:
    (**(code **)(*(u8 **)piVar1 + 8))(piVar1,8);
    return 0;
  case 10:
    (**(code **)(*(u8 **)piVar1 + 8))(piVar1,9);
    return 0;
  case 0xb:
    (**(code **)(*(u8 **)piVar1 + 8))(piVar1,10);
    break;
  case 0:
  default:
    return 1;
  }
  return 0;
}

