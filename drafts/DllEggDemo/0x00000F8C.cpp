//! DllEggDemo:0x00000F8C sub_DllEggDemo_00000F8C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllEggDemo_000001E0(int);
extern "C" int sub_DllEggDemo_00000298(void);
extern "C" undefined4 sub_DllEggDemo_000002F0(int);
extern "C" int sub_DllEggDemo_00000320(int);
extern "C" int sub_DllEggDemo_00000328(int, int);
extern "C" int sub_DllEggDemo_00000330(void);
extern "C" int sub_DllEggDemo_00000338(f32);
extern "C" int sub_DllEggDemo_00000340(...);
extern "C" int sub_DllEggDemo_00000348(int);
extern "C" int sub_DllEggDemo_00000350(int);
extern "C" int sub_DllEggDemo_00000358(int);
extern "C" int sub_DllEggDemo_00000360(int, int, int, int, int);
extern "C" int sub_DllEggDemo_00000368(int, int, int, s32);
extern "C" int sub_DllEggDemo_00000370(int, int, int, int);
extern "C" int sub_DllEggDemo_00000378(int);
extern "C" int sub_DllEggDemo_00000380(int, int);
extern "C" int sub_DllEggDemo_00000388(int);
extern "C" int sub_DllEggDemo_00000390(int);
extern int data_00003DF8;
static void sub_DllEggDemo_00000F8C_body(u8 *param_1, s32 k0) {
  int iVar1;
  int iVar2;
  int uVar3;
  int uVar4;
  f32 fVal;
  
  sub_DllEggDemo_00000320(*(undefined4 *)(param_1 + 0x10));
  sub_DllEggDemo_00000328(*(undefined4 *)(param_1 + 0x18),1);
  iVar2 = *(int *)(*(int *)(param_1 + 0x10) + 8);
  *(f32 *)(iVar2 + 0xa4) = 80.0f;
  iVar1 = sub_DllEggDemo_00000330();
  fVal = 0.0f;
  if (iVar1 != 0) {
    fVal = 0.3f;
  }
  *(f32 *)(iVar2 + 0xa8) = fVal;
  sub_DllEggDemo_00000298();
  sub_DllEggDemo_00000338(*(f32 *)(iVar2 + 0xa8));
  sub_DllEggDemo_00000340
            (*(undefined4 *)(param_1 + 0x10),1,
             *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x18) + 0xc) + 0x10));
  sub_DllEggDemo_00000348(*(undefined4 *)(param_1 + 0x14));
  sub_DllEggDemo_00000350(*(undefined4 *)(param_1 + 0x14));
  sub_DllEggDemo_00000358(*(undefined4 *)(param_1 + 0x14));
  uVar3 = *(int *)(*(int *)(param_1 + 0x10) + 0x38);
  const int &k3 = 3;
  uVar4 = sub_DllEggDemo_000002F0(*(undefined4 *)(param_1 + 0x18));
  sub_DllEggDemo_00000360(uVar3,uVar4,0,1,k3);
  uVar4 = sub_DllEggDemo_000002F0(*(undefined4 *)(param_1 + 0x18));
  sub_DllEggDemo_00000368(uVar3,uVar4,0,k0);
  sub_DllEggDemo_00000340
            (*(undefined4 *)(param_1 + 0x10),1,
             *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x18) + 0xc) + 0x10));
  sub_DllEggDemo_00000370(*(undefined4 *)(param_1 + 0x10),0,1,1);
  data_00003DF8 = data_00003DF8 + 1;
  switch(*(undefined4 *)(param_1 + 0x30)) {
  case 0:
    iVar1 = sub_DllEggDemo_00000378(*(undefined4 *)(param_1 + 0x18));
    if ((iVar1 == 0) &&
       (iVar1 = sub_DllEggDemo_000001E0(*(undefined4 *)(param_1 + 0x18)), iVar1 != 0)) {
      *(undefined1 *)(param_1 + 0x2c) = 1;
      *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + 1;
    }
    break;
  case 4:
    break;
  case 1:
    if (*(char *)(param_1 + 0x2d) != '\0') {
      iVar1 = 2;
      goto code_r0x000010fc;
    }
    break;
  case 2:
    sub_DllEggDemo_00000380(*(undefined4 *)(param_1 + 8),1);
    sub_DllEggDemo_00000388(*(undefined4 *)(param_1 + 0x18));
    iVar1 = *(int *)(param_1 + 0x30) + 1;
code_r0x000010fc:
    *(int *)(param_1 + 0x30) = iVar1;
    return;
  case 3:
    iVar1 = sub_DllEggDemo_00000390(*(undefined4 *)(param_1 + 8));
    if (iVar1 != 0) {
      *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + 1;
      return;
    }
    break;
  }
  return;
}

extern "C" void sub_DllEggDemo_00000F8C(u8 *param_1) {
    sub_DllEggDemo_00000F8C_body(param_1, 3);
}
