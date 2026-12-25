//@flags: fpregO2
//! DllHologramMail:0x00009810 sub_DllHologramMail_00009810
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllHologramMail_00000280(...);   // CRO import stub (Ghidra: jump through data_00000284)
extern "C" int FUN_0000658c(...);
extern "C" int sub_DllHologramMail_000001A8(u32 size, void* heap);
extern "C" void sub_DllHologramMail_00000210(void* a, void* b, u32 c, u32 d);
extern "C" int sub_DllHologramMail_00000218(int, int);
extern "C" undefined4 sub_DllHologramMail_00000220(void);
extern "C" int sub_DllHologramMail_00000228(...);
extern "C" int sub_DllHologramMail_00000AD8(int, u8 *);
extern "C" int sub_DllHologramMail_00000AE8(...);
extern "C" int sub_DllHologramMail_00000C38(int);
extern "C" void sub_DllHologramMail_0000802C(int param_1,int param_2);
extern code * data_00000284;
extern "C" void sub_DllHologramMail_00009810(u8 *param_1,u8 *param_2,int param_3,int param_4)
{
  int param_3_c = param_3;
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = sub_DllHologramMail_00000220();
  *(undefined4 *)(param_1 + 0xc) = uVar1;
  *(char *)(param_1 + 0x28) = (char)param_4;
  *(int *)(param_1 + 0x24) = **(int **)(param_2 + 0x1c) + 0x14818;
  iVar2 = sub_DllHologramMail_000001A8(0x101CBCU,*(void **)(*(int *)(param_1 + 0x18) + 8));
  uVar1 = 0;
  if (iVar2 != 0) {
    uVar1 = sub_DllHologramMail_00000AE8
                      (iVar2,*(undefined4 *)(param_1 + 0x24),
                       *(undefined4 *)(*(int *)(param_1 + 0x18) + 8));
  }
  *(undefined4 *)(param_1 + 0x20) = uVar1;
  iVar2 = *(int *)(*(int *)(param_1 + 0x14) + 0x88);
  sub_DllHologramMail_00000210(*(void **)(iVar2 + 0x5c),0,0x5a,0);
  *(undefined1 *)(iVar2 + 0xa9) = 1;
  sub_DllHologramMail_00000218(*(undefined4 *)(iVar2 + 0xac),0);
  iVar2 = *(int *)(*(int *)(param_1 + 0x14) + 0x88);
  sub_DllHologramMail_00000210(*(void **)(iVar2 + 0x5c),0,0x2d,0);
  sub_DllHologramMail_00000210(*(void **)(iVar2 + 0x5c),0,0x33,0);
  sub_DllHologramMail_0000802C(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x14) + 0x88) + 0x8c),2);
  *(u8 * *)(*(int *)(param_1 + 0x14) + 0x90) = param_1;
  *(int *)(param_1 + 0x10) = **(int **)(param_2 + 0x1c) + 0x16b1c;
  if ((param_3_c != 0) &&
     (iVar2 = sub_DllHologramMail_00000228(**(int **)(param_2 + 0x1c) + 0x14f68), iVar2 == 0)) {
    FUN_0000658c(*(undefined4 *)(*(int *)(param_1 + 0x14) + 0x88),0x11);
    *(undefined1 *)(param_1 + 0x1c) = 8;
    return;
  }
  FUN_0000658c(*(undefined4 *)(*(int *)(param_1 + 0x14) + 0x88),0xc);
  sub_DllHologramMail_00000AD8(*(undefined4 *)(param_1 + 8),param_1 + 4);
  if (param_3_c == 0 && param_4 == 0) {
    *(undefined1 *)(param_1 + 0x1c) = 0;
  }
  else {
    *(undefined1 *)(param_1 + 0x1c) = 2;
    *(undefined1 *)(param_1 + 0x2a) = 1;
    *(undefined4 *)(param_1 + 0x2c) = 0;
    sub_DllHologramMail_00000C38(*(undefined4 *)(param_1 + 8));
  }
                    /* WARNING: Could not recover jumptable at 0x00000280. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  sub_DllHologramMail_00000280(0x10);
  return;
}

