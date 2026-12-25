//! DllHologramMail:0x0000859C sub_DllHologramMail_0000859C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int FUN_0000658c(...);
extern "C" int sub_DllHologramMail_000001D0(void);
extern "C" undefined4 sub_DllHologramMail_000001E0(void);
extern "C" void sub_DllHologramMail_000001F0(u32 a, u32 b, u32 c);
extern "C" void sub_DllHologramMail_00000210(void* a, void* b, u32 c, u32 d);
extern "C" int sub_DllHologramMail_00000218(int, int);
extern "C" int sub_DllHologramMail_00000900(int);
extern "C" int sub_DllHologramMail_00000918(int);
extern "C" int sub_DllHologramMail_00000AF0(int);
extern "C" undefined4 sub_DllHologramMail_00000AF8(void);
extern "C" int sub_DllHologramMail_00000B00(int, int);
extern "C" int sub_DllHologramMail_00000B08(void);
extern "C" int sub_DllHologramMail_00000B10(int, int, int);
extern "C" int sub_DllHologramMail_00000B18(int, int, int, int);
extern "C" int sub_DllHologramMail_00000B20(int, int);
extern "C" int sub_DllHologramMail_00000B28(int);
extern "C" int sub_DllHologramMail_00000B30(int);
extern "C" int sub_DllHologramMail_00000B38(...);
extern "C" int sub_DllHologramMail_00000B40(int, int, int);
extern "C" void sub_DllHologramMail_0000652C(int param_1,int param_2);
extern "C" void sub_DllHologramMail_0000A130(int param_1);
extern "C" undefined4 sub_DllHologramMail_0000859C(int param_1)
{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  
  switch(*(undefined1 *)(param_1 + 0x28)) {
  case 0:
    iVar3 = sub_DllHologramMail_00000AF0(*(undefined4 *)(param_1 + 0x140));
    if (iVar3 == 0) {
      return 0;
    }
    iVar3 = sub_DllHologramMail_00000900(*(undefined4 *)(param_1 + 0x140));
    if (iVar3 != 5) {
      iVar3 = *(int *)(*(int *)(param_1 + 0x20) + 0x88);
      sub_DllHologramMail_00000210(*(void **)(iVar3 + 0x5c),0,0x5a,0);
      *(undefined1 *)(iVar3 + 0xa9) = 1;
      sub_DllHologramMail_00000218(*(undefined4 *)(iVar3 + 0xac),0);
      if (*(char *)(param_1 + 0x29) == '\0') {
        sub_DllHologramMail_000001D0();
        uVar4 = sub_DllHologramMail_00000AF8();
        sub_DllHologramMail_00000B00(uVar4,1);
        *(undefined1 *)(param_1 + 0x28) = 3;
        FUN_0000658c(*(undefined4 *)(*(int *)(param_1 + 0x20) + 0x88),0x19);
        return 0;
      }
code_r0x000087cc:
      sub_DllHologramMail_0000A130(param_1);
      return 0;
    }
code_r0x00008660:
    uVar1 = 0xf;
    break;
  case 3:
    sub_DllHologramMail_000001D0();
    sub_DllHologramMail_00000AF8();
    iVar3 = sub_DllHologramMail_00000B08();
    if (iVar3 == 0) {
      return 0;
    }
    iVar3 = sub_DllHologramMail_00000B10(*(undefined4 *)(param_1 + 0x14),param_1 + 8,0x10);
    if (iVar3 == 0) {
code_r0x00008778:
      FUN_0000658c(*(undefined4 *)(*(int *)(param_1 + 0x20) + 0x88),0x1c);
      uVar1 = 10;
    }
    else {
      FUN_0000658c(*(undefined4 *)(*(int *)(param_1 + 0x20) + 0x88),0x19);
      uVar1 = 2;
    }
    break;
  case 4:
    if (*(char *)(param_1 + 0x2a) == '\0') {
      if (*(char *)(param_1 + 0x2c) == '\0') {
        return 0;
      }
      if (*(int *)(param_1 + 0x34) != 0) {
        if (*(char *)(param_1 + 0x138) == '\0') {
          sub_DllHologramMail_000001F0(0, 0, 0);
        }
        else {
          uVar2 = sub_DllHologramMail_00000B18
                            (*(undefined4 *)(param_1 + 0x10),0x10,param_1 + 0x38,0);
          if ((uVar2 & 0x80000000) == 0) {
            uVar1 = 6;
            break;
          }
        }
        goto code_r0x00008778;
      }
      goto code_r0x000088c4;
    }
code_r0x000087a4:
    uVar4 = sub_DllHologramMail_000001E0();
    sub_DllHologramMail_00000B20(uVar4,*(undefined4 *)(param_1 + 0x30));
    uVar1 = 0xb;
    break;
  case 2:
    if (*(char *)(param_1 + 0x2a) == '\0') {
      if (*(char *)(param_1 + 0x2b) == '\0') {
        return 0;
      }
      goto code_r0x000087cc;
    }
    goto code_r0x000087a4;
  case 7:
    iVar3 = sub_DllHologramMail_00000B28(*(undefined4 *)(param_1 + 0x140));
    if (iVar3 == 0) {
      return 0;
    }
    iVar3 = sub_DllHologramMail_00000900(*(undefined4 *)(param_1 + 0x140));
    if (iVar3 == 5) goto code_r0x00008660;
    if (iVar3 == 4) {
      FUN_0000658c(*(undefined4 *)(*(int *)(param_1 + 0x20) + 0x88),0x23);
      uVar1 = 10;
    }
    else {
      uVar2 = *(uint *)(param_1 + 0x148);
      *(uint *)(param_1 + 0x148) = uVar2 + 1;
      if (uVar2 < 0x5a) {
        return 0;
      }
      *(undefined4 *)(param_1 + 0x148) = 0;
      sub_DllHologramMail_00000B30(*(undefined4 *)(param_1 + 0x1c));
      iVar3 = sub_DllHologramMail_00000B38(*(undefined4 *)(param_1 + 0x10),((int *)"horogra"));
      if ((iVar3 == 0) && (*(char *)(param_1 + 0x138) == '\0')) {
        FUN_0000658c(*(undefined4 *)(*(int *)(param_1 + 0x20) + 0x88),0x21);
        uVar1 = 8;
      }
      else {
        uVar1 = 0xe;
      }
    }
    break;
  case 0xc:
    uVar2 = *(uint *)(param_1 + 0x148);
    *(uint *)(param_1 + 0x148) = uVar2 + 1;
    if (uVar2 < 0x5a) {
      return 0;
    }
    *(undefined4 *)(param_1 + 0x148) = 0;
    if (*(char *)(param_1 + 0x144) == '\0') {
      return 0;
    }
code_r0x000088c4:
    FUN_0000658c(*(undefined4 *)(*(int *)(param_1 + 0x20) + 0x88),0x1a);
    uVar1 = 10;
    break;
  case 0xd:
    uVar2 = *(uint *)(param_1 + 0x148);
    *(uint *)(param_1 + 0x148) = uVar2 + 1;
    if (uVar2 < 0x5a) {
      return 0;
    }
    *(undefined4 *)(param_1 + 0x148) = 0;
    if (*(char *)(param_1 + 0x144) == '\0') {
      return 0;
    }
    sub_DllHologramMail_00000918(*(undefined4 *)(param_1 + 0x140));
    *(undefined1 *)(param_1 + 0x28) = 7;
    FUN_0000658c(*(undefined4 *)(*(int *)(param_1 + 0x20) + 0x88),0x29);
    return 0;
  case 9:
  case 0xb:
  case 0xe:
    iVar3 = sub_DllHologramMail_000001E0();
    if (*(int *)(iVar3 + 0x18) != 0) {
      return 0;
    }
    if (*(char *)(param_1 + 0x29) == '\0') {
      sub_DllHologramMail_000001D0();
      sub_DllHologramMail_00000AF8();
      iVar3 = sub_DllHologramMail_00000B08();
      if (iVar3 != 0) {
        sub_DllHologramMail_000001D0();
        uVar4 = sub_DllHologramMail_00000AF8();
        sub_DllHologramMail_00000B40(uVar4,1,8);
      }
    }
    sub_DllHologramMail_0000652C(*(undefined4 *)(param_1 + 0x20),0);
    if (*(char *)(param_1 + 0x28) == '\t') {
      uVar4 = 3;
    }
    else if (*(char *)(param_1 + 0x28) == '\v') {
      uVar4 = 1;
    }
    else {
      uVar4 = 2;
    }
    return uVar4;
  case 0xf:
    return 4;
  default:
    sub_DllHologramMail_000001F0(0, 0, 0);
    goto code_r0x000089dc;
  case 1:
  case 5:
  case 6:
  case 8:
  case 10:
    goto code_r0x000089dc;
  }
  *(undefined1 *)(param_1 + 0x28) = uVar1;
code_r0x000089dc:
  return 0;
}

