//@flags: fpreg
//! 0x0023B504 sub_main_0023B504
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00171F48(...);
extern "C" void sub_main_001788F4(...);
extern "C" void sub_main_00238F30(...);
extern "C" int sub_main_004ACA78(...);
extern "C" int sub_main_004B14CC(...);
extern "C" undefined4 * sub_main_0053B058(...);
extern "C" int sub_main_0053B0D0(...);
extern "C" int sub_main_0056CDC4(...);
extern int data_00599CF4;
extern int data_00669A04;
extern int data_00669A08;
extern "C" void sub_main_0023B504(u8 *param_1)
{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  undefined1 auStack_58 [12];
  int iStack_4c;
  int iStack_48;
  
  iVar1 = sub_main_00171F48();
  if (iVar1 == 0) {
    puVar2 = (uint *)&data_00669A08;
  }
  else {
    puVar2 = (uint *)(data_00669A04 + iVar1 * 4);
  }
  uVar3 = *puVar2;
  iVar4 = sub_main_0056CDC4(param_1 + 0x3c);
  iVar1 = 0;
  if (iVar4 != 0) {
    iVar1 = *(int *)(param_1 + 0x40);
  }
  if ((*(uint *)(iVar1 + 0x58) & 0x3fffff) < (uVar3 & 0x3fffff)) {
    sub_main_0053B058(auStack_58);
    while (iStack_48 != 0) {
      sub_main_004ACA78();
      iVar1 = sub_main_004B14CC();
      if (iVar1 != 1) {
        iVar1 = sub_main_004ACA78(auStack_58);
        uVar3 = *(uint *)(iVar1 + 0x58);
        iVar4 = sub_main_0056CDC4(param_1 + 0x3c);
        iVar1 = 0;
        if (iVar4 != 0) {
          iVar1 = *(int *)(param_1 + 0x40);
        }
        if ((uVar3 & 0x3fffff) != (*(uint *)(iVar1 + 0x58) & 0x3fffff)) {
          iVar1 = iStack_4c;
          if (iStack_48 == 0) {
            sub_main_001788F4(&data_00599CF4, 0x1fb, 0xa0000007);
            iVar1 = 0;
          }
          piVar5 = *(int **)(iVar1 + 0x120);
          if (piVar5 != (int *)0x0) {
            (**(code **)(*piVar5 + 0x80))(piVar5,5,0);
          }
        }
      }
      sub_main_00238F30(auStack_58);
    }
    sub_main_0053B0D0(auStack_58);
  }
  return;
}

