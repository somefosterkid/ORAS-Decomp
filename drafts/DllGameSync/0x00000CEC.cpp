//@flags: fpreg
//! DllGameSync:0x00000CEC sub_DllGameSync_00000CEC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllGameSync_00000190(int, int, int);
extern "C" int sub_DllGameSync_000001C0(void);
extern "C" int sub_DllGameSync_000001C8(int, int);
extern "C" int sub_DllGameSync_00000238(void);
extern "C" int sub_DllGameSync_00000248(...);
extern "C" int sub_DllGameSync_00000250(void);
extern "C" undefined4 sub_DllGameSync_00000258(void);
extern "C" undefined8 sub_DllGameSync_00000260(int);
extern "C" undefined4 sub_DllGameSync_00000268(int);
extern "C" int sub_DllGameSync_00000270(int, int, int, int, int, int);
extern "C" int sub_DllGameSync_00000278(int, u8 *);
extern "C" undefined4 sub_DllGameSync_00000280(void);
extern "C" int sub_DllGameSync_00000288(int, int, int, int, int, int);
extern "C" int sub_DllGameSync_00000290(int);
extern "C" int sub_DllGameSync_00000298(...);
extern "C" int sub_DllGameSync_000002A0(int *, int);
extern "C" int sub_DllGameSync_000002A8(int);
extern "C" int sub_DllGameSync_00001E04(u8 *);
extern "C" void sub_DllGameSync_00001FA4(u8 *, int);
extern "C" void sub_DllGameSync_00002104(int, int, int);
extern "C" undefined1 sub_DllGameSync_00000CEC(u8 *param_1)
{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined8 uVar6;
  
  switch(*(undefined1 *)(param_1 + 0xe1)) {
  case 0:
    iVar4 = sub_DllGameSync_00000238();
    iVar4 = sub_DllGameSync_00000248(**(int **)(iVar4 + 0x1c) + 0x1fde0);
    if (!(iVar4 == 0)) {
      { u8 *sb0 = param_1 + 0x100; iVar4 = *(int *)(sb0 + 0x34);
      *(int *)(sb0 + 0x34) = iVar4 + 1;
      if (0x1d < iVar4) {
        *(undefined4 *)(sb0 + 0x34) = 0;
        iVar4 = *(int *)(param_1 + 0x40);
        if ((*(int *)(iVar4 + 0x80) != 0) && (iVar3 = sub_DllGameSync_000001C0(), iVar3 == 0)) {
          sub_DllGameSync_000001C8(*(undefined4 *)(iVar4 + 0x80),0);
        }
        *(undefined4 *)(param_1 + 0xc4) = 9;
        *(undefined1 *)(param_1 + 200) = *(undefined1 *)(param_1 + 0xe0);
        return 0x15;
      } }
    }
    else {
      sub_DllGameSync_00001FA4(param_1,1);
      sub_DllGameSync_00000250();
      uVar1 = sub_DllGameSync_00000258();
      iVar4 = sub_DllGameSync_00000238();
      iVar4 = **(int **)(iVar4 + 0x1c) + 0x129a0;
      uVar6 = sub_DllGameSync_00000260(iVar4);
      uVar2 = sub_DllGameSync_00000268(iVar4);
      iVar4 = sub_DllGameSync_00000270
                        (*(undefined4 *)(param_1 + 0xf4),*(undefined4 *)(param_1 + 0x30),(int)uVar6,
                         (int)((ulonglong)uVar6 >> 0x20),uVar1,uVar2);
      if (iVar4 == 0) {
        *(undefined1 *)(param_1 + 0xe1) = 4;
      }
      else {
        sub_DllGameSync_00000278(*(undefined4 *)(param_1 + 0xf4),param_1 + 0x24);
        uVar1 = sub_DllGameSync_00000280();
        sub_DllGameSync_00000288
                  (*(undefined4 *)(param_1 + 0xf4),*(undefined4 *)(param_1 + 0xf8),
                   *(undefined4 *)(param_1 + 0xe8),*(undefined4 *)(param_1 + 0xfc),
                   *(undefined4 *)(param_1 + 0xec),uVar1);
        *(undefined1 *)(param_1 + 0xe1) = 1;
      }
    }
    break;
  case 2:
    iVar4 = sub_DllGameSync_00001E04(param_1);
    if (iVar4 != 0) {
      sub_DllGameSync_00002104(*(undefined4 *)(param_1 + 0x40),4,0);
      *(undefined1 *)(param_1 + 0xe1) = 3;
      *(ushort *)(*(int *)(param_1 + 0xdc) + 0x1a4) =
           *(ushort *)(*(int *)(param_1 + 0xdc) + 0x1a4) | 1;
      iVar4 = sub_DllGameSync_00000238();
      piVar5 = *(int **)(iVar4 + 0x1c);
      iVar4 = piVar5[6];
      sub_DllGameSync_00000290(iVar4);
      sub_DllGameSync_00000298(iVar4,*piVar5 + 0xeb0);
      sub_DllGameSync_000002A0(piVar5,*(undefined4 *)(param_1 + 0x2c));
    }
    break;
  case 3:
    iVar4 = sub_DllGameSync_00000238();
    iVar4 = sub_DllGameSync_000002A8(*(undefined4 *)(iVar4 + 0x1c));
    if (iVar4 == 0) {
      iVar4 = *(int *)(param_1 + 0x40);
      if ((*(int *)(iVar4 + 0x80) != 0) && (iVar3 = sub_DllGameSync_000001C0(), iVar3 == 0)) {
        sub_DllGameSync_000001C8(*(undefined4 *)(iVar4 + 0x80),0);
      }
      *(undefined1 *)(param_1 + 0xe1) = 0;
      *(undefined1 *)(param_1 + 0xe0) = 1;
      *(undefined4 *)(param_1 + 0xc4) = 5;
      uVar1 = ((undefined4)0x60023);
      *(undefined1 *)(param_1 + 200) = 1;
      sub_DllGameSync_00000190(uVar1,0,0xffffffff);
      return 0x15;
    }
    if (iVar4 != 1) {
      *(undefined1 *)(param_1 + 0xe1) = 0;
      *(undefined1 *)(param_1 + 0xe0) = 1;
      return 1;
    }
    break;
  case 4:
    iVar4 = sub_DllGameSync_00001E04(param_1);
    if (iVar4 != 0) {
      return *(undefined1 *)(param_1 + 0xe0);
    }
    break;
  case 1:
    break;
  }
  return 2;
}

