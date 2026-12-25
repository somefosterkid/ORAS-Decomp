//@flags: fpreg
//! DllBattle:0x00019FE4 sub_DllBattle_00019FE4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZdlPv(...);
extern "C" void sub_DllBattle_000001D0(void* p);
extern "C" void sub_DllBattle_00000228(void* allocation);
extern "C" int sub_DllBattle_00000470(int);
extern "C" int sub_DllBattle_000006C0(int);
extern "C" int sub_DllBattle_000007E8(void);
extern "C" int sub_DllBattle_000007F0(void);
extern "C" int sub_DllBattle_000007F8(void);
extern "C" int sub_DllBattle_00000800(void);
extern "C" void sub_DllBattle_00016B38(u8 *);
extern int data_000DB258;
extern u8 data_00007B6C[];
extern u32 data_0001A2C4[];
extern "C" undefined4 sub_DllBattle_00019FE4(u8 *param_1,int *param_2)
{
  int *param_2_c = param_2;
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  code *pcVar4;
  uint uVar5;
  int iVar6;
  int iVar7; u8 *iVar7_p;
  
  iVar3 = data_000DB258;
  switch(*param_2_c) {
  case 0:
    if ((*(byte *)(param_1 + 0x81c) & 0x20) == 0) {
      sub_DllBattle_00000470(0x1e);
    }
    iVar3 = sub_DllBattle_000007E8();
    if (iVar3 != 0) {
      sub_DllBattle_000006C0(0);
    }
    *(undefined4 *)(param_1 + 0x48) = 0;
    *param_2_c = *param_2_c + 1;
  case 1:
    break;
  case 2:
    if (*(int **)(param_1 + 0x7c8) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x7c8) + 8))(*(int **)(param_1 + 0x7c8));
      *(undefined4 *)(param_1 + 0x7c8) = 0;
    }
    if (*(int *)(param_1 + 0x7cc) != 0) {
      sub_DllBattle_00000228(0);
      *(undefined4 *)(param_1 + 0x7cc) = 0;
    }
    iVar7 = *(int *)(param_1 + 0x7e8);
    if (iVar7 != 0) {
      uVar5 = 0;
      do {
        iVar6 = iVar7 + uVar5 * 0x10;
        piVar2 = *(int **)(iVar6 + 4);
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 4))(piVar2);
          *(undefined4 *)(iVar6 + 4) = 0;
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < 8);
      _ZdlPv(iVar7);
      *(undefined4 *)(param_1 + 0x7e8) = 0;
    }
    if (*(int *)(iVar3 + 4) != 0) {
      sub_DllBattle_000007F0();
      _ZdlPv();
      *(undefined4 *)(iVar3 + 4) = 0;
    }
    *(undefined4 *)(iVar3 + 0x14) = 0;
    *(undefined4 *)(iVar3 + 0x18) = 0;
    *(undefined4 *)(iVar3 + 0x1c) = 0;
    if (*(int *)(iVar3 + 0x5c) != 0) {
      sub_DllBattle_000007F8();
      _ZdlPv();
      *(undefined4 *)(iVar3 + 0x5c) = 0;
    }
    if (*(int *)(iVar3 + 0x58) != 0) {
      sub_DllBattle_00000228(0);
      *(undefined4 *)(iVar3 + 0x58) = 0;
    }
    if (*(int *)(param_1 + 0x78) != 0) {
      sub_DllBattle_000007F0();
      _ZdlPv();
      *(undefined4 *)(param_1 + 0x78) = 0;
    }
    uVar5 = 0;
    do {
      iVar7_p = param_1 + uVar5 * 4;
      if (*(int *)((u8 *)iVar7_p + 0x58) != 0) {
        sub_DllBattle_000007F0();
        _ZdlPv();
        *(undefined4 *)((u8 *)iVar7_p + 0x58) = 0;
      }
      if (*(int *)((u8 *)iVar7_p + 0x68) != 0) {
        sub_DllBattle_000007F0();
        _ZdlPv();
        *(undefined4 *)((u8 *)iVar7_p + 0x68) = 0;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < 4);
    sub_DllBattle_00016B38(param_1);
    if (*(int *)(iVar3 + 8) != 0) {
      uVar5 = 0;
      do {
        if (*(int *)(*(int *)(iVar3 + 8) + uVar5 * 4) != 0) {
          _ZdlPv();
          *(undefined4 *)(*(int *)(iVar3 + 8) + uVar5 * 4) = 0;
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < 4);
      _ZdlPv(*(undefined4 *)(iVar3 + 8));
      *(undefined4 *)(iVar3 + 8) = 0;
    }
    uVar1 = *(undefined4 *)(data_00007B6C + 0xb4);
    *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(data_00007B6C + 0xb0);
    *(undefined4 *)(param_1 + 0x44) = uVar1;
    *(undefined4 *)(param_1 + 0x48) = 0;
    break;
  case 3:
    pcVar4 = *(code **)(param_1 + 0x40);
    if ((pcVar4 != (code *)0x0) ||
       (((*(uint *)(param_1 + 0x44) & 1) != 0 && (*(uint *)(param_1 + 0x44) != 0)))) {
      piVar2 = (int *)(param_1 + ((int)*(uint *)(param_1 + 0x44) >> 1));
      if ((*(uint *)(param_1 + 0x44) & 1) != 0) {
        pcVar4 = *(code **)((u8 *)pcVar4 + *piVar2);
      }
      iVar3 = (*pcVar4)(piVar2,param_1 + 0x48);
      if (iVar3 == 0) {
        return 0;
      }
    }
    break;
  case 4:
    if ((*(byte *)(param_1 + 0x81c) & 0x80) != 0) {
      *(byte *)(param_1 + 0x81c) = *(byte *)(param_1 + 0x81c) & 0x7f;
    }
    if (*data_0001A2C4 != 0) {
      sub_DllBattle_00000800();
    }
    if (*(int *)(iVar3 + 0xc) != 0) {
      sub_DllBattle_000001D0(0);
      *(undefined4 *)(iVar3 + 0xc) = 0;
    }
    return 1;
  default:
    goto LAB_0001a008;
  }
  *param_2_c = *param_2_c + 1;
LAB_0001a008:
  return 0;
}

