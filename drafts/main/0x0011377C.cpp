//! 0x0011377C sub_main_0011377C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_005F6778[];
extern int data_0062F7DC[];
extern "C" int sub_main_00110A18(void);
extern "C" int sub_main_00110A28(void);
extern "C" int sub_main_00110A3C(int);
extern "C" void sub_main_00113AFC(int);
extern "C" void sub_main_001146A0(int);
extern "C" int sub_main_00115084(int);
extern "C" undefined4 sub_main_0011EC64(void);
extern "C" void sub_main_0011FD38(void);
extern "C" int sub_main_001256F4(void);
extern "C" void sub_main_0012C8D4(void);
extern "C" int sub_main_0012FF58(...);
extern "C" void sub_main_00131BFC(void);
extern "C" int sub_main_00131D30(void);
extern "C" int sub_main_00131E00(void);
extern "C" int sub_main_00139C4C(...);
extern "C" int sub_main_0014E380(void);
extern "C" void sub_main_0011377C(u8 *param_1)
{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  piVar1 = data_0062F7DC;
  if ((*(char *)(param_1 + 0x2e) == '\0') && (iVar2 = sub_main_00110A28(), iVar2 == 0)) {
    iVar2 = sub_main_001256F4();
    if (iVar2 == 0) {
      if ((*(char *)(param_1 + 0x33) != '\0') && (*(char *)(param_1 + 0x31) == '\0')) {
        *(undefined1 *)(param_1 + 0x31) = 1;
      }
    }
    else {
      iVar2 = sub_main_0014E380();
      iVar2 = sub_main_0012FF58(**(int **)(iVar2 + 0x1c) + 0x14f68);
      if ((((((iVar2 != 0) && (iVar2 = sub_main_00139C4C(), *(char *)(iVar2 + 0x4b) == '\0')) &&
            (*(int *)(*piVar1 + 0x18) == 0)) &&
           ((*(char *)(param_1 + 0x31) != '\0' && (*(char *)(param_1 + 0x30) != '\0')))) &&
          ((iVar2 = sub_main_00110A3C(0xff), iVar2 == 0 || (*(char *)(param_1 + 0x32) != '\0')))) &&
         (iVar2 = sub_main_00110A18(), iVar2 == 0)) {
        sub_main_00115084(*(undefined4 *)(param_1 + 0x20));
        *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_1 + 0x20);
        uVar3 = sub_main_0011EC64();
        sub_main_00139C4C(uVar3,0);
        sub_main_0012C8D4();
        *(undefined1 *)(param_1 + 0x31) = 0;
        *(undefined1 *)(param_1 + 0x32) = 0;
      }
    }
  }
  sub_main_00113AFC(*(undefined4 *)(param_1 + 0xc));
  if (*(int **)(param_1 + 8) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 8) + 8))(*(int **)(param_1 + 8));
  }
  sub_main_001146A0(*(undefined4 *)(param_1 + 0x24));
  sub_main_00139C4C();
  sub_main_0011FD38();
  if (((*(int *)(param_1 + 0x10) != 0) && (*(char *)(param_1 + 0x34) == '\0')) &&
     (*(char *)(*(int *)(param_1 + 0x10) + 0x118) != '\0')) {
    if (*((u32 *)data_005F6778) != '\0') {
      iVar2 = *(int *)(((u32 *)data_005F6778) + 8);
      *(uint *)(((u32 *)data_005F6778) + 8) = iVar2 + 1U;
      if ((iVar2 + 1U & 0xf) == 0) {
        sub_main_00131BFC();
      }
      iVar2 = sub_main_00131E00();
      while (iVar2 != 0) {
        iVar2 = sub_main_00131D30();
      }
    }
    return;
  }
  return;
}

