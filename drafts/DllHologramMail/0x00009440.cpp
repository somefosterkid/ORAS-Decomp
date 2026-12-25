//! DllHologramMail:0x00009440 sub_DllHologramMail_00009440
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_DllHologramMail_0000E540[];
extern "C" int FUN_0000658c(...);
extern "C" undefined4 sub_DllHologramMail_000002A0(void);
extern "C" int sub_DllHologramMail_000002F0(int, int);
extern "C" int sub_DllHologramMail_00000388(int, int, int, s32);
extern "C" int sub_DllHologramMail_00000BF0(s32);
extern "C" int sub_DllHologramMail_00000BF8(...);
extern "C" undefined4 sub_DllHologramMail_00000C00(void);
extern "C" int sub_DllHologramMail_00000C08(int, int, undefined4 *);
extern "C" void sub_DllHologramMail_0000652C(int param_1,int param_2);
extern "C" undefined4 sub_DllHologramMail_00009440(u8 *param_1)
{
  int iVar1;
  undefined4 uVar2;
  
  switch(*(undefined1 *)(param_1 + 0x18)) {
  case 2:
    iVar1 = *(int *)(param_1 + 0x20);
    *(int *)(param_1 + 0x20) = iVar1 + 1;
    if (0x3b < iVar1) {
      s32 afret0 = sub_DllHologramMail_000002A0();
      iVar1 = sub_DllHologramMail_00000BF0(afret0);
      if (iVar1 == 0) {
        sub_DllHologramMail_000002F0(*(undefined4 *)(param_1 + 0x14),1);
        FUN_0000658c(*(undefined4 *)(*(int *)(param_1 + 0xc) + 0x88),0x14);
        *(undefined1 *)(param_1 + 0x18) = 4;
        sub_DllHologramMail_00000388(0x60023U,0,0xffffffff, 0);
      }
    }
    break;
  case 3:
    iVar1 = *(int *)(param_1 + 0x20);
    *(int *)(param_1 + 0x20) = iVar1 + 1;
    if (0x3b < iVar1) {
      uVar2 = sub_DllHologramMail_000002A0();
      sub_DllHologramMail_00000BF8(uVar2,((undefined4)data_DllHologramMail_0000E540));
      sub_DllHologramMail_000002F0(*(undefined4 *)(param_1 + 0x14),0);
      FUN_0000658c(*(undefined4 *)(*(int *)(param_1 + 0xc) + 0x88),0x17);
      *(undefined1 *)(param_1 + 0x18) = 5;
      sub_DllHologramMail_00000388(0x60023U,0,0xffffffff, 0);
    }
    break;
  case 6:
    if (*(char *)(param_1 + 0x24) == '\0') {
      if (*(int *)(param_1 + 0x28) == 1) {
        undefined4 uStack_18[4];
        FUN_0000658c(*(undefined4 *)(*(int *)(param_1 + 0xc) + 0x88),0x13);
        *(undefined1 *)(param_1 + 0x18) = 2;
        *(undefined4 *)(param_1 + 0x20) = 0;
        uStack_18[3] = 0;
        uStack_18[0] = ((undefined4)data_DllHologramMail_0000E540);
        uStack_18[1] = 0x18;
        uStack_18[2] = 100;
        uStack_18[3] = sub_DllHologramMail_00000C00();
        uVar2 = sub_DllHologramMail_000002A0();
        sub_DllHologramMail_00000C08(uVar2,0x10,uStack_18);
      }
      else {
        *(undefined1 *)(param_1 + 0x18) = 10;
      }
    }
    break;
  case 0:
  case 1:
  case 4:
  case 5:
  case 7:
  case 8:
  case 9:
    break;
  case 10:
    sub_DllHologramMail_0000652C(*(undefined4 *)(param_1 + 0xc),0);
    return 1;
  }
  return 0;
}

