//@flags: fpreg
//! 0x0042E868 sub_main_0042E868
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00133218(...);
extern "C" void sub_main_00170414(...);
extern "C" int sub_main_002C6BB0(...);
extern "C" int sub_main_002C6F68(...);
extern "C" void sub_main_002C7A78(...);
extern "C" int sub_main_002C7C08(...);
extern "C" int sub_main_002C81F4(...);
extern "C" int sub_main_002C8480(...);
extern "C" void sub_main_002C8510(...);
extern "C" void sub_main_002C8A3C(...);
extern int *data_0062F7E0;
extern int data_0042E9F8;
extern int data_0042E9FC;
extern "C" void sub_main_0042E868(int *param_1)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 auStack_28 [5];
  
  piVar2 = data_0062F7E0;
  if (*data_0062F7E0 != 0) {
    for (;;) { if (!(*(int *)(*piVar2 + 4) != 0)) break; 
      sub_main_00133218(&data_0042E9F8);
    }
  }
  *(undefined1 *)(param_1 + 0xb) = 0;
  sub_main_002C8A3C(auStack_28);
  iVar1 = sub_main_002C81F4(auStack_28,param_1 + 0x20f);
  if (-1 < iVar1) {
    sub_main_002C8510(auStack_28);
    sub_main_002C7A78(auStack_28,0);
  }
  if (*piVar2 != 0) {
    for (;;) { if (!(*(int *)(*piVar2 + 4) != 0)) break; 
      sub_main_00133218(&data_0042E9F8,0);
    }
  }
  iVar1 = sub_main_002C6BB0(param_1 + 0xf,param_1[0xc] * 0xe10,param_1[0xd]);
  param_1[0xe] = iVar1;
  if (-1 < iVar1) {
    iVar1 = sub_main_002C7C08(param_1 + 0x14,param_1[10]);
    param_1[0xe] = iVar1;
    if (-1 < iVar1) {
      piVar2 = param_1 + 0x20a;
      iVar1 = sub_main_002C81F4(piVar2,param_1 + 0x20f);
      param_1[0xe] = iVar1;
      if (-1 < iVar1) {
        auStack_28[0] = 0;
        iVar3 = sub_main_002C6F68(piVar2,param_1 + 0xf,param_1 + 0x14,0);
        iVar1 = data_0042E9FC;
        param_1[0xe] = iVar3;
        if ((iVar3 == iVar1) || (-1 < iVar3)) {
          iVar1 = sub_main_002C8480(piVar2);
          param_1[0xe] = iVar1;
          if (-1 < iVar1) {
            *(undefined1 *)(param_1 + 0xb) = 1;
          }
        }
      }
    }
  }
  if (*(char *)((int)param_1 + 0x26) == '\0') {
    (**(code **)(*param_1 + 0x14))(param_1);
    if ((*(char *)&param_1[9]) != '\0') {
      sub_main_00170414(param_1 + 5);
    }
    *(undefined1 *)((int)param_1 + 0x26) = 1;
  }
  return;
}

