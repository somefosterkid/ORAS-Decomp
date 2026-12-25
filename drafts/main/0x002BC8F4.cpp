//! 0x002BC8F4 sub_main_002BC8F4
#include "types.h"
#include "armintr.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_002C3F68(void);
extern "C" int sub_main_001242E0(...);
extern "C" uint sub_main_0016037C(uint param_1);
extern "C" void sub_main_002BBF0C(int param_1, int *);
extern "C" void sub_main_002C02B4(int param_1);
extern "C" int sub_main_002C0E1C(int, int);
extern "C" undefined4 sub_main_002C3F64(void);
extern "C" int sub_main_002C4628(int *);
extern "C" void sub_main_002BC8F4(u8 *param_1)
{
  int iVar1;
  undefined4 uVar2;
  int iStack_40;
  int iStack_3c;
  undefined1 uStack_14;
  
  armintr_svc36();
  if (*(int *)(*(int *)(param_1 + 0x88) + 0x54) < 0) {
    sub_main_0016037C(0);
  }
  iVar1 = sub_main_001242E0(*(int *)(param_1 + 0x88) + 0x5c);
  if (iVar1 == 0) {
    iVar1 = sub_main_002C4628(&iStack_40);
    sub_main_002BBF0C(*(undefined4 *)(param_1 + 0x88),&iStack_40);
    if (iVar1 < 0) {
      *(int *)(*(int *)(param_1 + 0x88) + 0x1140) = iVar1;
      return;
    }
    *(int *)(*(int *)(param_1 + 0x88) + 0x24) = iStack_40;
    *(undefined1 *)(*(int *)(param_1 + 0x88) + 0x1e) = uStack_14;
    if (iStack_40 == 0xb) {
      uVar2 = sub_main_002C3F68();
      *(undefined4 *)(*(int *)(param_1 + 0x88) + 0x1140) = uVar2;
    }
    if (iStack_3c == 1) {
      sub_main_002C0E1C(*(undefined4 *)(param_1 + 0x88),uStack_14);
    }
    else if (iStack_3c != 0) {
      sub_main_002C02B4(*(undefined4 *)(param_1 + 0x88));
    }
    (**(code **)(**(int **)(param_1 + 0x88) + 0x44))(*(int **)(param_1 + 0x88),&iStack_40);
  }
  return;
}

