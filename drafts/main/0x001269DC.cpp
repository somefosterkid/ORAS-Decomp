//! 0x001269DC sub_main_001269DC
#include "types.h"
#include "armintr.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" uint sub_main_00126190(void);
extern "C" int sub_main_00126244(void);
extern "C" int sub_main_001265A4(void);
extern "C" undefined4 sub_main_00134304(undefined4 *param_1, undefined4 param_2, undefined4 *param_3, undefined1 *, int param_5, undefined4 *param_6, undefined4 *param_7);
extern "C" undefined4 sub_main_001269DC(undefined1 *param_1,undefined1 *param_2,undefined1 *param_3,int param_4, undefined1 *param_5,int *param_6)
{
  int *param_6_c = param_6;
  uint uVar1;
  undefined4 uVar2;
  int iStack_34;
  undefined1 auStack_30 [4];
  undefined1 auStack_2c [4];
  undefined1 auStack_28 [4];
  undefined1 auStack_24 [4];
  
  sub_main_00126244();
  if (param_1 == (undefined1 *)0x0) {
    param_1 = auStack_30;
  }
  if (param_2 == (undefined1 *)0x0) {
    param_2 = auStack_2c;
  }
  if (param_3 == (undefined1 *)0x0 || param_4 == 0) {
    param_3 = auStack_28;
    param_4 = 0;
  }
  if (param_5 == (undefined1 *)0x0) {
    param_5 = auStack_24;
  }
  if (param_6_c == (int *)0x0) {
    param_6_c = &iStack_34;
  }
  iStack_34 = 0;
  uVar1 = sub_main_00126190();
  uVar2 = sub_main_00134304((undefined4 *)param_1,uVar1,(undefined4 *)param_2,param_3,param_4,(undefined4 *)param_5,(undefined4 *)param_6_c);
  if (iStack_34 != 0) {
    armintr_svc35();
  }
  sub_main_001265A4();
  return uVar2;
}

