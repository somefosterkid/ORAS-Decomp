//! DllTrialDownload:0x000054FC sub_DllTrialDownload_000054FC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllTrialDownload_000001C8(void);
extern "C" int sub_DllTrialDownload_00000268(int, int);
extern "C" int sub_DllTrialDownload_00000270(u8 *, int);
extern "C" int sub_DllTrialDownload_00000278(int);
extern "C" int sub_DllTrialDownload_00000288(void);
extern "C" int sub_DllTrialDownload_00000398(...);
extern "C" undefined4 sub_DllTrialDownload_00000450(u8 *);
extern "C" undefined4 sub_DllTrialDownload_00000468(int, int);
extern "C" int sub_DllTrialDownload_00000558(void);
extern "C" int sub_DllTrialDownload_00000560(void);
extern "C" undefined4 sub_DllTrialDownload_00000568(void);
extern "C" int sub_DllTrialDownload_00000570(void);
extern "C" int sub_DllTrialDownload_00000578(int);
extern "C" int sub_DllTrialDownload_00000580(int);
extern "C" undefined4 sub_DllTrialDownload_00000588(int);
extern "C" int sub_DllTrialDownload_00000590(int);
extern "C" undefined4 sub_DllTrialDownload_00000598(void);
extern "C" undefined4 sub_DllTrialDownload_000005A0(u8 *);
extern "C" int sub_DllTrialDownload_000005A8(...);
extern "C" int sub_DllTrialDownload_000005B0(int, int);
extern "C" void sub_DllTrialDownload_00003A14(u8 *);
extern "C" void sub_DllTrialDownload_00003DF0(u8 *, int);
extern "C" void sub_DllTrialDownload_00005B2C(u8 *);
static undefined4 sub_DllTrialDownload_000054FC_body(u8 *param_1, s32 k0) {
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  sub_DllTrialDownload_00000558();
  if (*(int *)(param_1 + 0x80) != 0) {
    sub_DllTrialDownload_00000560();
  }
  if (*(int *)(param_1 + 0x84) != 0) {
    sub_DllTrialDownload_00000288();
  }
  if (*(int *)(param_1 + 0x88) != 0) {
    uVar7 = sub_DllTrialDownload_00000568();
  } else {
    uVar7 = 0xffffffff;
  }
  if (*(int *)(param_1 + 0x94) != 0) {
    sub_DllTrialDownload_00000570();
    sub_DllTrialDownload_00000578(*(undefined4 *)(param_1 + 0x94));
    iVar2 = sub_DllTrialDownload_00000580(*(undefined4 *)(param_1 + 0x94));
    if (iVar2 == 0) {
      uVar7 = 0xffffffff;
    }
    else {
      uVar7 = sub_DllTrialDownload_00000588(*(undefined4 *)(param_1 + 0x94));
      if (*(int **)(param_1 + 0x94) != (int *)0x0) {
        (**(code **)(**(int **)(param_1 + 0x94) + 4))(*(int **)(param_1 + 0x94));
        *(undefined4 *)(param_1 + 0x94) = 0;
      }
      if (*(int **)(param_1 + 0x90) != (int *)0x0) {
        (**(code **)(**(int **)(param_1 + 0x90) + 4))(*(int **)(param_1 + 0x90));
        *(undefined4 *)(param_1 + 0x90) = 0;
      }
      if (*(int *)(param_1 + 0x9c) != 0) {
        sub_DllTrialDownload_00000268(*(int *)(param_1 + 0x9c),1);
      }
      sub_DllTrialDownload_00000270(param_1,1);
    }
  }
  iVar2 = sub_DllTrialDownload_00000590(*(undefined4 *)(param_1 + 0x5c));
  if (iVar2 == 0) {
    *(undefined1 *)(param_1 + 0x8c) = 0;
  }
  if (*(int **)(param_1 + 0x9c) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x9c) + 0x20))(*(int **)(param_1 + 0x9c));
  }
  if ((*(char *)(param_1 + 0x8d) != '\0') && (*(char *)(param_1 + 0x8c) == '\0')) {
    *(undefined1 *)(param_1 + 0x8d) = 0;
    if (*(byte *)(param_1 + 0x98) < 4) {
      sub_DllTrialDownload_00005B2C(param_1);
    }
    else {
      sub_DllTrialDownload_000001C8();
      uVar3 = sub_DllTrialDownload_00000598();
      iVar2 = sub_DllTrialDownload_00000398(0xc,*(undefined4 *)(*(int *)(param_1 + 0x74) + 4),1);
      uVar4 = 0;
      if (iVar2 != 0) {
        uVar4 = sub_DllTrialDownload_00000468(*(undefined4 *)(param_1 + 0x5c),1);
        uVar5 = sub_DllTrialDownload_00000450(param_1);
        uVar6 = sub_DllTrialDownload_000005A0(param_1);
        uVar4 = sub_DllTrialDownload_000005A8
                          (iVar2,*(undefined4 *)(*(int *)(param_1 + 0x74) + 4),
                           *(undefined4 *)(*(int *)(param_1 + 0x74) + 8),uVar3,uVar6,uVar5,uVar4,0,1
                           ,k0,0,0,0,0);
      }
      *(undefined4 *)(param_1 + 0x88) = uVar4;
    }
  }
  sub_DllTrialDownload_00000278(*(undefined4 *)(param_1 + 0x5c));
  if (*(char *)(param_1 + 0xa70) == '\x05') {
    sub_DllTrialDownload_00003A14(param_1);
  }
  else {
    sub_DllTrialDownload_00003DF0(param_1,0);
  }
  cVar1 = *(char *)(param_1 + 0xa9c);
  if (cVar1 != *(char *)(param_1 + 0xa9d)) {
    *(char *)(param_1 + 0xa9d) = cVar1;
    if (cVar1 == '\0') {
      uVar4 = 3;
    }
    else {
      uVar4 = 2;
    }
    sub_DllTrialDownload_000005B0(*(undefined4 *)(param_1 + 0xa4),uVar4);
  }
  return uVar7;
}

extern "C" undefined4 sub_DllTrialDownload_000054FC(u8 *param_1) {
    return sub_DllTrialDownload_000054FC_body(param_1, 160);
}

