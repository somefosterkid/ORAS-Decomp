//! 0x00522110 sub_main_00522110
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001CFA50(...);
extern "C" int sub_main_00522110(u8 *param_1,int param_2,undefined4 *param_3)
{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  iVar2 = 0;
  if (param_1 == 0 || param_3 == (undefined4 *)0x0) {
    return 0x2721;
  }
  if (param_2 == 0x3031) {
LAB_00521fa0:
    uVar1 = 0x20;
    param_2 = param_2 + -0x3000;
  }
  else {
    if (0x3030 < param_2) {
      switch(param_2) {
      default:
        goto LAB_00521fac;
      case 0x3032:
      case 0x3033:
      case 0x3034:
      case 0x3035:
      case 0x3036:
        goto LAB_00521fa0;
      }
    }
    if (param_2 == 0x3003) goto LAB_00521fa0;
    if (param_2 < 0x3003) {
      if (param_2 == 0x3001 || param_2 == 0x3002) goto LAB_00521fa0;
    }
    else if (param_2 == 0x3010 || param_2 == 0x301f) goto LAB_00521fa0;
LAB_00521fac:
    uVar1 = 0;
    iVar4 = *(int *)(param_1 + 0xc);
    iVar3 = 0;
    if (iVar4 == 6) {
      uVar1 = 0x10;
      if (param_2 != 0x7d8) goto LAB_005220e0;
      uStack_28 = *param_3;
      param_3 = &uStack_28;
      param_2 = 1;
      uStack_24 = 0;
    }
    else {
      if (iVar4 == 0x1c) {
        uVar1 = 0x12;
        if (param_2 == 0x7d7) {
          param_2 = 5;
          goto LAB_00522118;
        }
      }
      else if (iVar4 == 0x74) {
        uVar1 = 0x14;
        if (param_2 == 0x24) goto LAB_00522118;
        if (param_2 < 0x24) {
          if ((param_2 != 0x20 && param_2 != 0x21) && (param_2 != 0x22 && param_2 != 0x23)) {
LAB_0052204c:
            if (0x10f < param_2 - 0x4700U) goto LAB_005220dc;
          }
        }
        else if (param_2 != 0x25) {
          if (param_2 == 0x26) {
            uStack_28 = *param_3;
            param_3 = &uStack_28;
            uStack_24 = 0;
          }
          else {
            if (param_2 != 0x27) {
              iVar3 = param_2 + -0x700;
            }
            if (param_2 != 0x27 && iVar3 != 0xd7) goto LAB_0052204c;
          }
        }
      }
      else {
        if (iVar4 == 0x3e9) {
          uVar1 = 0x14;
          switch(param_2) {
          case 0x20:
          case 0x21:
          case 0x22:
          case 0x25:
          case 0x27:
            goto LAB_005220e0;
          case 0x26:
            uStack_28 = *param_3;
            param_3 = &uStack_28;
            uStack_24 = 0;
            goto LAB_00522118;
          }
        }
LAB_005220dc:
        iVar2 = 0x2722;
      }
LAB_005220e0:
      if (param_2 == 0x4701) {
        iVar3 = sub_main_001CFA50(*(undefined4 *)(param_1 + 4),uVar1,*param_3,0);
        goto joined_r0x00522148;
      }
      if (iVar2 != 0) {
        return iVar2;
      }
    }
  }
LAB_00522118:
  iVar3 = sub_main_001CFA50(*(undefined4 *)(param_1 + 4),uVar1,param_2,0,param_3[1],*param_3,0x32);
joined_r0x00522148:
  if (iVar3 != 0) {
    iVar2 = 0x2711;
  }
  return iVar2;
}

