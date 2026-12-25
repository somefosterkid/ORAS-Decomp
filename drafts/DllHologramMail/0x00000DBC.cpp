//@flags: fpreg
//! DllHologramMail:0x00000DBC sub_DllHologramMail_00000DBC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllHologramMail_00000180(void);
extern "C" int sub_DllHologramMail_00000188(void);
extern "C" int sub_DllHologramMail_00000190(int, int, int);
extern "C" int sub_DllHologramMail_00000198(void);
extern "C" undefined4 sub_DllHologramMail_000001A0(int);
extern "C" int sub_DllHologramMail_000001A8(int, int);
extern "C" undefined4 *sub_DllHologramMail_000001B0(int, int);
extern "C" int sub_DllHologramMail_000001B8(int, undefined4 *);
extern "C" int sub_DllHologramMail_000001C0(int, int);
extern "C" int sub_DllHologramMail_000001C8(int);
extern "C" void sub_DllHologramMail_00001058(u8 *);
extern "C" void sub_DllHologramMail_00001450(u8 *);
extern "C" void sub_DllHologramMail_00001650(u8 *);
extern "C" void sub_DllHologramMail_00001BBC(u8 *);
extern "C" int sub_DllHologramMail_0000859C(void);
extern "C" void sub_DllHologramMail_000089EC(u8 *, int);
extern "C" void sub_DllHologramMail_00008A58(void);
extern "C" int sub_DllHologramMail_00009440(void);
extern "C" int sub_DllHologramMail_0000AF88(void);
extern "C" undefined4 sub_DllHologramMail_00000DBC(u8 *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  iVar1 = sub_DllHologramMail_00000180();
  if (iVar1 == 0) {
    return 0;
  }
  if (*(int *)(param_1 + 0x20) != 0) {
    sub_DllHologramMail_00000188();
  }
  switch(*(undefined1 *)(param_1 + 0x2a)) {
  case 0:
    sub_DllHologramMail_00001BBC(param_1);
    break;
  case 1:
    sub_DllHologramMail_00001450(param_1);
    break;
  case 5:
    if (*(int *)(param_1 + 0x5c) != 0) {
      iVar1 = sub_DllHologramMail_0000AF88();
      if (iVar1 == 1) {
        if (*(int *)(param_1 + 0x5c) != 0) {
          sub_DllHologramMail_00008A58();
          if (*(int **)(param_1 + 0x5c) != (int *)0x0) {
            (**(code **)(**(int **)(param_1 + 0x5c) + 0x24))(*(int **)(param_1 + 0x5c));
            *(undefined4 *)(param_1 + 0x5c) = 0;
          }
        }
        sub_DllHologramMail_000089EC(param_1,0);
      }
      else {
        if (iVar1 == 2) {
          sub_DllHologramMail_00000190(2,0,8);
        }
        else {
          if (iVar1 != 3) {
            return 0;
          }
          iVar1 = sub_DllHologramMail_00000198();
          uVar4 = *(undefined4 *)(iVar1 + 0x18);
          uVar3 = sub_DllHologramMail_000001A0(uVar4);
          puVar2 = (undefined4 *)0x0;
          iVar1 = sub_DllHologramMail_000001A8(0x1c,uVar3);
          if (iVar1 != 0) {
            uVar3 = sub_DllHologramMail_000001A0(uVar4);
            puVar2 = (undefined4 *)sub_DllHologramMail_000001B0(iVar1,uVar3);
            *(undefined4 * *)puVar2 =((undefined4 *)"");
          }
          sub_DllHologramMail_000001B8(uVar4,puVar2);
        }
        *(undefined1 *)(param_1 + 0x2a) = 6;
      }
    }
    break;
  case 2:
    if (*(int *)(param_1 + 0x54) != 0) {
      iVar1 = sub_DllHologramMail_00009440();
      if (iVar1 == 0) {
        return 0;
      }
      if (*(int *)(param_1 + 0x54) != 0) {
        *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x54) + 0xc) + 0x90) = 0;
        if (*(int **)(param_1 + 0x54) != (int *)0x0) {
          (**(code **)(**(int **)(param_1 + 0x54) + 0x24))(*(int **)(param_1 + 0x54));
          *(undefined4 *)(param_1 + 0x54) = 0;
        }
      }
    }
    uVar3 = 3;
    { sub_DllHologramMail_000089EC(param_1,uVar3); break; }
  case 3:
    sub_DllHologramMail_00001650(param_1);
    break;
  case 4:
    sub_DllHologramMail_00001058(param_1);
    break;
  case 6:
    return 1;
  case 7:
    if (*(int *)(param_1 + 0x58) == 0) {
      return 0;
    }
    iVar1 = sub_DllHologramMail_0000859C();
    if (iVar1 == 0) {
      return 0;
    }
    iVar1 = *(int *)(param_1 + 0x58);
    if (iVar1 != 0) {
      sub_DllHologramMail_000001C0(*(undefined4 *)(iVar1 + 0x10),iVar1 + 4);
      if (*(int **)(iVar1 + 0x140) != (int *)0x0) {
        (**(code **)(**(int **)(iVar1 + 0x140) + 4))(*(int **)(iVar1 + 0x140));
        *(undefined4 *)(iVar1 + 0x140) = 0;
      }
      sub_DllHologramMail_000001C8(0x10);
      *(undefined4 *)(*(int *)(iVar1 + 0x20) + 0x90) = 0;
      if (*(int **)(param_1 + 0x58) != (int *)0x0) {
        (**(code **)(**(int **)(param_1 + 0x58) + 0x24))(*(int **)(param_1 + 0x58));
        *(undefined4 *)(param_1 + 0x58) = 0;
      }
    }
    uVar3 = 2;
    sub_DllHologramMail_000089EC(param_1,uVar3);
    break;
  }
  return 0;
}

