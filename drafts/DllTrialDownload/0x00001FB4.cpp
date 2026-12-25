//! DllTrialDownload:0x00001FB4 sub_DllTrialDownload_00001FB4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllTrialDownload_00000190(...);
extern "C" int sub_DllTrialDownload_000001A8(...);
extern "C" int sub_DllTrialDownload_000001B8(...);
extern "C" int sub_DllTrialDownload_000001C0(...);
extern "C" int sub_DllTrialDownload_000001C8(...);
extern "C" undefined4 sub_DllTrialDownload_000001D0(...);
extern "C" int sub_DllTrialDownload_000001D8(...);
extern "C" undefined4 * sub_DllTrialDownload_000001F0(...);
extern "C" int sub_DllTrialDownload_00000200(...);
extern "C" void sub_DllTrialDownload_00004520(...);
extern "C" void sub_DllTrialDownload_00004D60(...);
extern "C" undefined4 sub_DllTrialDownload_00001FB4(u8 *param_1)
{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  
  iVar1 = sub_DllTrialDownload_000001B8(*(undefined4 *)(param_1 + 0xd0));
  if (iVar1 != 0) {
    return 9;
  }
  iVar1 = *(int *)(*(int *)(param_1 + 0x40) + 0x84);
  if (iVar1 != 0) {
    sub_DllTrialDownload_000001A8(iVar1,0);
  }
  if (*(char *)(*(int *)(param_1 + 0xd0) + 8) == '\a') {
    if (*(int *)(param_1 + 0x170) < 0) {
      sub_DllTrialDownload_00000200
                (*(int *)(param_1 + 0xd4) + *(int *)(param_1 + 0x178) * 0xa74,
                 *(int *)(param_1 + 200) + *(int *)(param_1 + 0x168) * 0xa74);
      sub_DllTrialDownload_00000200
                (*(int *)(param_1 + 0xc0) + *(int *)(param_1 + 0x178) * 0x25c,
                 *(int *)(param_1 + 0xd4) + *(int *)(param_1 + 0x178) * 0xa74 + 0x28c,0x25c);
      *(int *)(param_1 + 0xdc) = *(int *)(param_1 + 0xdc) + 1;
    }
    else {
      sub_DllTrialDownload_00000200
                (*(int *)(param_1 + 0xd4) + *(int *)(param_1 + 0x170) * 0xa74,
                 *(int *)(param_1 + 200) + *(int *)(param_1 + 0x168) * 0xa74);
      sub_DllTrialDownload_00000200
                (*(int *)(param_1 + 0xc0) + *(int *)(param_1 + 0x170) * 0x25c,
                 *(int *)(param_1 + 0xd4) + *(int *)(param_1 + 0x170) * 0xa74 + 0x28c,0x25c);
    }
    iVar1 = *(int *)(param_1 + 0x40);
    iVar4 = *(int *)(param_1 + 0x6c);
    *(int *)(iVar1 + 0xa40) = iVar4;
    *(int *)(iVar1 + 0xa44) = iVar4 - *(int *)(iVar1 + 0xa4c);
    sub_DllTrialDownload_00004520();
    sub_DllTrialDownload_00004D60
              (*(undefined4 *)(param_1 + 0x40),*(undefined4 *)(param_1 + 200),
               *(undefined4 *)(param_1 + 0xcc));
    *(undefined4 *)(param_1 + 0xac) = 7;
    *(undefined1 *)(param_1 + 0xb0) = 3;
  }
  else if (*(char *)(*(int *)(param_1 + 0xd0) + 0x14) == '\x05') {
    *(undefined4 *)(param_1 + 0xac) = 0x17;
    *(undefined1 *)(param_1 + 0xb0) = 0xf;
  }
  else {
    iVar1 = sub_DllTrialDownload_000001C0();
    if (iVar1 != 0) {
      iVar1 = sub_DllTrialDownload_000001C8();
      uVar5 = *(undefined4 *)(iVar1 + 0x18);
      uVar2 = sub_DllTrialDownload_000001D0(uVar5);
      iVar1 = sub_DllTrialDownload_00000190(0x1c,uVar2);
      puVar3 = (undefined4 *)0x0;
      if (iVar1 != 0) {
        uVar2 = sub_DllTrialDownload_000001D0(uVar5);
        puVar3 = (undefined4 *)sub_DllTrialDownload_000001F0(iVar1,uVar2);
        *puVar3 = 0;
      }
      sub_DllTrialDownload_000001D8(uVar5,puVar3);
      return 0xf;
    }
    *(undefined4 *)(param_1 + 0xac) = 0x19;
    *(undefined1 *)(param_1 + 0xb0) = 0xf;
  }
  *(undefined4 *)(param_1 + 0x170) = 0xffffffff;
  return 0xd;
}

