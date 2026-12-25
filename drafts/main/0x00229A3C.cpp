//@flags: fpreg
//! 0x00229A3C sub_main_00229A3C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" short * sub_main_001003CC(...);
extern "C" int sub_main_001003E8(...);
extern "C" int sub_main_00179A00(...);
extern "C" int * sub_main_00184910(...);
extern "C" undefined4 sub_main_002054D8(...);
extern "C" int sub_main_00205618(...);
extern "C" void sub_main_0030182C(...);
extern "C" int sub_main_004AAA68(...);
extern "C" int sub_main_004AABF4(...);
extern "C" int sub_main_004AADA8(...);
extern short data_00229C4C[];
extern "C" int sub_main_00229A3C(int param_1,undefined4 param_2)
{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  short *psVar5;
  int iVar6;
  bool bVar7;
  undefined1 auStack_88 [108];
  
  iVar6 = 0;
  do {
    psVar5 = (short *)0x0;
    switch(iVar6) {
    case 0:
      psVar5 = *(short **)(param_1 + 0xc);
      break;
    case 1:
      psVar5 = *(short **)(param_1 + 0x14);
      break;
    case 2:
      psVar5 = *(short **)(param_1 + 0x1c);
      break;
    case 3:
      psVar5 = *(short **)(param_1 + 0x24);
      break;
    case 4:
      psVar5 = *(short **)(param_1 + 0x2c);
    }
    if (psVar5 == (short *)0x0) {
      psVar5 = data_00229C4C;
    }
    if (*psVar5 == 0) {
      iVar3 = sub_main_004AADA8(param_2);
      switch(iVar6) {
      case 0:
        param_1 = param_1 + 8;
        break;
      case 1:
        param_1 = param_1 + 0x10;
        break;
      case 2:
        param_1 = param_1 + 0x18;
        break;
      case 3:
        param_1 = param_1 + 0x20;
        break;
      case 4:
        param_1 = param_1 + 0x28;
        break;
      default:
        return iVar3;
      }
      iVar6 = *(int *)(param_1 + 4);
      if (iVar6 != iVar3) {
        bVar7 = iVar6 == 0;
        if (!bVar7) {
          iVar6 = iVar6 + -4;
          bVar7 = iVar6 == 0;
        }
        if (!bVar7) {
          if (!(*(code **)(iVar6 + -8) == (code *)0x0)) {
            (**(code **)(iVar6 + -8))();
          }
          else {
            sub_main_0030182C();
          }
        }
        if (iVar3 == 0) {
          *(undefined4 *)(param_1 + 4) = 0;
        }
        else {
          iVar6 = sub_main_001003E8(iVar3);
          piVar1 = (int *)sub_main_00184910((iVar6 + 1) * 2 + 4);
          *piVar1 = iVar6 + 1;
          *(int **)(param_1 + 4) = piVar1 + 1;
          sub_main_001003CC(piVar1 + 1,iVar3);
        }
      }
      return param_1;
    }
    uVar2 = sub_main_002054D8(auStack_88);
    iVar3 = sub_main_004AAA68();
    iVar4 = sub_main_004AAA68(param_2);
    if (iVar3 != iVar4) {
LAB_00229a34:
      bVar7 = false;
      goto LAB_00229a38;
    }
    iVar3 = sub_main_004AABF4(uVar2);
    iVar4 = sub_main_004AABF4(param_2);
    if ((*(int *)(iVar3 + 8) != *(int *)(iVar4 + 8)) ||
       (*(short *)(iVar3 + 6) != *(short *)(iVar4 + 6))) goto LAB_00229a34;
    uVar2 = sub_main_004AADA8(param_2);
    switch(iVar6) {
    case 0:
      sub_main_00179A00(param_1 + 8,uVar2);
      goto LAB_00229a14;
    case 1:
      iVar3 = param_1 + 0x10;
      break;
    case 2:
      iVar3 = param_1 + 0x18;
      break;
    case 3:
      iVar3 = param_1 + 0x20;
      break;
    case 4:
      iVar3 = param_1 + 0x28;
      break;
    default:
      goto LAB_00229a14;
    }
    sub_main_00179A00(iVar3,uVar2);
LAB_00229a14:
    bVar7 = true;
LAB_00229a38:
    iVar3 = sub_main_00205618(auStack_88);
    if (bVar7) {
      return iVar3;
    }
    iVar6 = iVar6 + 1;
    if (4 < iVar6) {
      return iVar3;
    }
  } while( true );
}

