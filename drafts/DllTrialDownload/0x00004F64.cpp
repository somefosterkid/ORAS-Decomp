//! DllTrialDownload:0x00004F64 sub_DllTrialDownload_00004F64
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_DllTrialDownload_000083AC[];
extern u8 data_DllTrialDownload_00008424[];
extern "C" int sub_DllTrialDownload_00000190(...);
extern "C" int sub_DllTrialDownload_000003B0(...);
extern "C" undefined4 sub_DllTrialDownload_00000450(u8 *);
extern "C" int sub_DllTrialDownload_00000458(int, int);
extern "C" int sub_DllTrialDownload_00000460(...);
extern "C" undefined4 sub_DllTrialDownload_00000468(int, int);
extern "C" int sub_DllTrialDownload_00000470(int, int, int);
extern "C" int sub_DllTrialDownload_00000478(int, int);
extern "C" int sub_DllTrialDownload_00000480(undefined4 *, int, int, int);
extern "C" void sub_DllTrialDownload_00004DAC(...);
extern "C" void sub_DllTrialDownload_00004F64(u8 *param_1,int param_2,int param_3)
{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  undefined4 uStack_30;
  float fStack_2c;
  
  if (param_3 == 0) {
    *(undefined4 *)(param_1 + 0x8fc) = 1;
  }
  else {
    param_2 = *(int *)(param_1 + 0x8f8);
  }
  piVar4 = (int *)(param_1 + 0x8fc);
  if (param_3 == 0 || param_2 == 1) {
    uStack_30 = 1;
    sub_DllTrialDownload_00004DAC(param_1,0xe,0);
  }
  else if (param_2 == 2) {
    uStack_30 = 1;
    sub_DllTrialDownload_00004DAC(param_1,0x1e,1,0);
    *(undefined4 *)(param_1 + 0x944) = 0x5c;
    *(undefined4 *)(param_1 + 0x904) = 0x6e;
    *(undefined4 *)(param_1 + 0x940) = 0x5b;
    *(undefined4 *)(param_1 + 0x900) = 0x6d;
    *(undefined4 *)(param_1 + 0x8fc) = 2;
    *(undefined4 *)(param_1 + 0x980) = 0x69;
    *(undefined4 *)(param_1 + 0x984) = 0x6a;
  }
  else if (param_2 == 3) {
    uStack_30 = 1;
    sub_DllTrialDownload_00004DAC(param_1,0x3c,1,0);
    *(undefined4 *)(param_1 + 0x8fc) = 5;
    *(undefined4 *)(param_1 + 0x900) = 0x6f;
    *(undefined4 *)(param_1 + 0x940) = 0x5d;
    *(undefined4 *)(param_1 + 0x9c0) = 0x5d;
    *(undefined4 *)(param_1 + 0xa00) = 0x3f;
    *(undefined4 *)(param_1 + 0x904) = 0x70;
    *(undefined4 *)(param_1 + 0x944) = 0x5e;
    *(undefined4 *)(param_1 + 0x9c4) = 0x5e;
    *(undefined4 *)(param_1 + 0xa04) = 0x40;
    *(undefined4 *)(param_1 + 0x908) = 0x71;
    *(undefined4 *)(param_1 + 0x948) = 0x5f;
    *(undefined4 *)(param_1 + 0x9c8) = 0x5f;
    *(undefined4 *)(param_1 + 0x90c) = 0x72;
    *(undefined4 *)(param_1 + 0x94c) = 0x60;
    *(undefined4 *)(param_1 + 0xa08) = 0x41;
    *(undefined4 *)(param_1 + 0x950) = 0x61;
    *(undefined4 *)(param_1 + 0x9cc) = 0x60;
    *(undefined4 *)(param_1 + 0xa0c) = 0x42;
    *(undefined4 *)(param_1 + 0x910) = 0x73;
    *(undefined4 *)(param_1 + 0x9d0) = 0x61;
    *(undefined4 *)(param_1 + 0xa10) = 0x43;
    *(undefined4 *)(param_1 + 0x980) = 0x69;
    *(undefined4 *)(param_1 + 0x984) = 0x6a;
    *(undefined4 *)(param_1 + 0x988) = 0x79;
    *(undefined4 *)(param_1 + 0x98c) = 0x6b;
    *(undefined4 *)(param_1 + 0x990) = 0x6c;
    piVar6 = (int *)(param_1 + 0xa74);
    sub_DllTrialDownload_000003B0
              (0x18,*(undefined4 *)(*(int *)(param_1 + 0x74) + 4),*(undefined4 *)(param_1 + 0xa74));
    sub_DllTrialDownload_000003B0
              (0x19,*(undefined4 *)(*(int *)(param_1 + 0x74) + 4),*piVar6 + 0x25c);
    sub_DllTrialDownload_000003B0
              (0x1a,*(undefined4 *)(*(int *)(param_1 + 0x74) + 4),*piVar6 + 0x4b8);
    sub_DllTrialDownload_000003B0
              (0x1b,*(undefined4 *)(*(int *)(param_1 + 0x74) + 4),*piVar6 + 0x714);
    sub_DllTrialDownload_000003B0
              (0x1c,*(undefined4 *)(*(int *)(param_1 + 0x74) + 4),*piVar6 + 0x970);
    iVar3 = *(int *)(param_1 + 0xa88);
    if (*(char *)(iVar3 + 0xc) != '\0') {
      *(undefined4 *)(param_1 + *(int *)(param_1 + 0x8fc) * 4 + 0x900) = 0x74;
      *(undefined4 *)(param_1 + *piVar4 * 4 + 0x940) = 0x62;
      *(undefined4 *)(param_1 + *piVar4 * 4 + 0x980) = 0x69;
      *(undefined4 *)(param_1 + *piVar4 * 4 + 0x9c0) = 0x62;
      *(undefined4 *)(param_1 + *piVar4 * 4 + 0xa00) = 0x44;
      sub_DllTrialDownload_000003B0
                (0x1d,*(undefined4 *)(*(int *)(param_1 + 0x74) + 4),
                 *(int *)(param_1 + 0xa74) + *piVar4 * 0x25c);
      *piVar4 = *piVar4 + 1;
    }
    if (*(char *)(iVar3 + 0xd) != '\0') {
      *(undefined4 *)(param_1 + *(int *)(param_1 + 0x8fc) * 4 + 0x900) = 0x75;
      *(undefined4 *)(param_1 + *piVar4 * 4 + 0x940) = 99;
      *(undefined4 *)(param_1 + *piVar4 * 4 + 0x980) = 0x6a;
      *(undefined4 *)(param_1 + *piVar4 * 4 + 0x9c0) = 99;
      *(undefined4 *)(param_1 + *piVar4 * 4 + 0xa00) = 0x45;
      sub_DllTrialDownload_000003B0
                (0x1e,*(undefined4 *)(*(int *)(param_1 + 0x74) + 4),
                 *(int *)(param_1 + 0xa74) + *piVar4 * 0x25c);
      *piVar4 = *piVar4 + 1;
    }
    if (*(char *)(iVar3 + 0xe) != '\0') {
      *(undefined4 *)(param_1 + *(int *)(param_1 + 0x8fc) * 4 + 0x900) = 0x76;
      *(undefined4 *)(param_1 + *piVar4 * 4 + 0x940) = 100;
      *(undefined4 *)(param_1 + *piVar4 * 4 + 0x980) = 0x79;
      *(undefined4 *)(param_1 + *piVar4 * 4 + 0x9c0) = 100;
      *(undefined4 *)(param_1 + *piVar4 * 4 + 0xa00) = 0x46;
      sub_DllTrialDownload_000003B0
                (0x1f,*(undefined4 *)(*(int *)(param_1 + 0x74) + 4),
                 *(int *)(param_1 + 0xa74) + *piVar4 * 0x25c);
      *piVar4 = *piVar4 + 1;
    }
    if (*(char *)(iVar3 + 0xf) != '\0') {
      *(undefined4 *)(param_1 + *(int *)(param_1 + 0x8fc) * 4 + 0x900) = 0x77;
      *(undefined4 *)(param_1 + *piVar4 * 4 + 0x940) = 0x65;
      *(undefined4 *)(param_1 + *piVar4 * 4 + 0x980) = 0x6b;
      *(undefined4 *)(param_1 + *piVar4 * 4 + 0x9c0) = 0x65;
      *(undefined4 *)(param_1 + *piVar4 * 4 + 0xa00) = 0x47;
      sub_DllTrialDownload_000003B0
                (0x20,*(undefined4 *)(*(int *)(param_1 + 0x74) + 4),
                 *(int *)(param_1 + 0xa74) + *piVar4 * 0x25c);
      *piVar4 = *piVar4 + 1;
    }
    if (*(char *)(iVar3 + 0x10) != '\0') {
      *(undefined4 *)(param_1 + *(int *)(param_1 + 0x8fc) * 4 + 0x900) = 0x78;
      *(undefined4 *)(param_1 + *piVar4 * 4 + 0x940) = 0x66;
      *(undefined4 *)(param_1 + *piVar4 * 4 + 0x980) = 0x6c;
      *(undefined4 *)(param_1 + *piVar4 * 4 + 0x9c0) = 0x66;
      *(undefined4 *)(param_1 + *piVar4 * 4 + 0xa00) = 0x48;
      sub_DllTrialDownload_000003B0
                (0x21,*(undefined4 *)(*(int *)(param_1 + 0x74) + 4),
                 *(int *)(param_1 + 0xa74) + *piVar4 * 0x25c);
      *piVar4 = *piVar4 + 1;
    }
  }
  iVar1 = sub_DllTrialDownload_00000190(0x18,*(undefined4 *)(*(int *)(param_1 + 0x74) + 4));
  iVar3 = 0;
  if (iVar1 != 0) {
    uVar2 = sub_DllTrialDownload_00000450(param_1);
    iVar3 = sub_DllTrialDownload_00000458(iVar1,uVar2);
  }
  *(int *)(param_1 + 0x80) = iVar3;
  if (iVar3 != 0) {
    sub_DllTrialDownload_00000460
              (iVar3,*(undefined4 *)(*(int *)(param_1 + 0x74) + 4),
               *(undefined4 *)(*(int *)(param_1 + 0x74) + 0x10),1);
    uVar2 = sub_DllTrialDownload_00000468(*(undefined4 *)(param_1 + 0x5c),1);
    sub_DllTrialDownload_00000470(*(undefined4 *)(param_1 + 0x80),uVar2,0);
    sub_DllTrialDownload_00000478(*(undefined4 *)(param_1 + 0x80),0);
  }
  uVar5 = 0;
  iVar3 = ((int)data_DllTrialDownload_000083AC);
  do {
    sub_DllTrialDownload_00000480
              (&uStack_30,*(undefined4 *)(param_1 + 0x5c),1,*(undefined4 *)(iVar3 + uVar5 * 4));
    iVar1 = uVar5 * 4;
    uVar5 = uVar5 + 1;
    *(int *)(param_1 + iVar1 + 200) = (int)fStack_2c;
    iVar1 = ((int)data_DllTrialDownload_00008424);
  } while (uVar5 < 9);
  uVar5 = 0;
  do {
    sub_DllTrialDownload_00000480
              (&uStack_30,*(undefined4 *)(param_1 + 0x5c),1,*(undefined4 *)(iVar1 + uVar5 * 4));
    iVar3 = uVar5 * 4;
    uVar5 = uVar5 + 1;
    *(int *)(param_1 + iVar3 + 0xa50) = (int)fStack_2c;
  } while (uVar5 < 7);
  return;
}

