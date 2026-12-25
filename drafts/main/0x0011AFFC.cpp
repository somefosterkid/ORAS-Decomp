//! 0x0011AFFC sub_main_0011AFFC
#include "types.h"
#include "armintr.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" uint sub_main_001260D0(void);
extern "C" int sub_main_001260E0(int);
extern "C" uint sub_main_00126190(void);
extern "C" int sub_main_00126244(void);
extern "C" int sub_main_00126380(void);
extern "C" int sub_main_001265A4(void);
extern "C" int sub_main_00126614(void);
extern "C" undefined4 sub_main_00126620(void);
extern "C" int sub_main_001268D0(undefined4 *, int, uint *, undefined1 *, int, undefined4 *, int *);
extern int data_00616DE0;
extern "C" void sub_main_0011AFFC(undefined4 *param_1,uint *param_2,undefined1 *param_3,int param_4, undefined4 *param_5,int *param_6,int param_7)
{
  int xo_r0;
  uint uVar1;
  int iStack_34;
  undefined4 uStack_30;
  uint uStack_2c;
  undefined1 auStack_28 [4];
  undefined4 uStack_24;
  
  if (param_7 == 0) {
    sub_main_00126614();
  }
  else {
    sub_main_00126620();
    if (xo_r0 == 0) {
      return;
    }
  }
  uVar1 = sub_main_001260D0();
  if (uVar1 == 0) {
    if (param_1 == (undefined4 *)0x0) {
      param_1 = &uStack_30;
    }
    if (param_2 == (uint *)0x0) {
      param_2 = &uStack_2c;
    }
    if (param_3 == (undefined1 *)0x0) {
      param_4 = 0;
    }
    if (param_3 == (undefined1 *)0x0 || param_4 == 0) {
      param_3 = auStack_28;
    }
    if (param_5 == (undefined4 *)0x0) {
      param_5 = &uStack_24;
    }
    if (param_6 == (int *)0x0) {
      param_6 = &iStack_34;
    }
    iStack_34 = 0;
    sub_main_00126244();
    uVar1 = sub_main_00126190();
    sub_main_001268D0(param_1,uVar1,param_2,param_3,param_4,param_5,param_6);
    sub_main_001265A4();
    if (iStack_34 != 0) {
      armintr_svc35();
    }
  }
  else {
    uVar1 = sub_main_001260D0();
    *param_2 = uVar1;
    sub_main_001260E0(0);
    sub_main_00126380();
    if (param_1 != (undefined4 *)0x0) {
      *param_1 = 0;
    }
    if (param_5 != (undefined4 *)0x0) {
      *param_5 = 0;
    }
    if (param_6 != (int *)0x0) {
      *param_6 = data_00616DE0;
    }
  }
  sub_main_00126380();
  return;
}

