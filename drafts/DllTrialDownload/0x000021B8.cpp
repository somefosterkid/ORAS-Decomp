//@flags: fpregO2
//! DllTrialDownload:0x000021B8 sub_DllTrialDownload_000021B8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZdlPv(...);
extern "C" int sub_DllTrialDownload_000001C8(...);
extern "C" undefined4 sub_DllTrialDownload_000002E8(...);
extern "C" int sub_DllTrialDownload_000002F0(...);
extern "C" int sub_DllTrialDownload_000002F8(...);
extern "C" int sub_DllTrialDownload_00000300(...);
extern "C" int sub_DllTrialDownload_00000308(...);
extern "C" int sub_DllTrialDownload_00000310(...);
extern "C" int sub_DllTrialDownload_00000318(...);
extern "C" int sub_DllTrialDownload_00000320(...);
extern "C" uint sub_DllTrialDownload_00000328(...);
extern "C" uint sub_DllTrialDownload_00000330(...);
extern "C" bool sub_DllTrialDownload_000021B8(u8 *param_1)
{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  bool bVar8;
  undefined1 auStack_b8 [160];
  
  uVar2 = *(uint *)(param_1 + 0x88);
  *(undefined1 *)(param_1 + 0xc4) = 0;
  iVar7 = uVar2 * -0x33333333;
  if (uVar2 < 5) {
    uVar6 = 1;
  }
  else {
    uVar6 = 2;
  }
  *(undefined1 *)(param_1 + 0xc5) = 0;
  uVar5 = uVar2 % 5;
  if (uVar2 >= 5) {
    iVar7 = *(int *)(param_1 + 0xbc);
    uVar5 = (uint)*(byte *)(iVar7 + uVar2 * 0x25c + 2);
  }
  uVar6 = sub_DllTrialDownload_000002E8(uVar6,uVar5,uVar6,iVar7);
  sub_DllTrialDownload_000002F0(auStack_b8,*(undefined4 *)(param_1 + 0x2c));
  if (**(char **)(param_1 + 0x48) == '\x01') {
    sub_DllTrialDownload_00000320
              (auStack_b8,*(int *)(param_1 + 0xbc) + *(int *)(param_1 + 0x88) * 0x25c);
  }
  else {
    sub_DllTrialDownload_000002F8(auStack_b8,uVar6);
  }
  iVar7 = sub_DllTrialDownload_000001C8();
  iVar3 = sub_DllTrialDownload_00000300
                    (**(int **)(iVar7 + 0x1c) + 0x3994,*(undefined4 *)(param_1 + 0x2c));
  iVar4 = sub_DllTrialDownload_00000308(auStack_b8,iVar3);
  if (iVar3 != 0) {
    sub_DllTrialDownload_00000310(iVar3);
    _ZdlPv();
  }
  if (iVar4 == 0) {
    *(undefined1 *)(param_1 + 0xc4) = 1;
  }
  iVar7 = sub_DllTrialDownload_00000308(auStack_b8,*(undefined4 *)(*(int *)(iVar7 + 0x1c) + 0x14));
  if (iVar7 == 0) {
    *(undefined1 *)(param_1 + 0xc5) = 1;
  }
  if (**(char **)(param_1 + 0x48) == '\x01') {
    uVar2 = sub_DllTrialDownload_00000328();
    if ((*(uint *)(*(int *)(param_1 + 0xd4) + *(int *)(param_1 + 0x88) * 0xa74) &
        1 << (uVar2 & 0xff)) == 0) {
      *(undefined1 *)(param_1 + 0x174) = 0;
    }
    else {
      *(undefined1 *)(param_1 + 0x174) = 1;
    }
    uVar2 = sub_DllTrialDownload_00000330();
    uVar5 = (uint)*(byte *)(*(int *)(param_1 + 0xd4) + *(int *)(param_1 + 0x88) * 0xa74 + 0x48);
    if (uVar2 == uVar5 || uVar5 == 0) {
      *(undefined1 *)(param_1 + 0x175) = 1;
    }
    else {
      *(undefined1 *)(param_1 + 0x175) = 0;
    }
  }
  else {
    *(undefined1 *)(param_1 + 0x174) = 1;
    *(undefined1 *)(param_1 + 0x175) = 1;
  }
  cVar1 = *(char *)(param_1 + 0xc4);
  bVar8 = cVar1 == '\0';
  if (bVar8) {
    cVar1 = *(char *)(param_1 + 0xc5);
  }
  sub_DllTrialDownload_00000318(auStack_b8);
  if (!(!bVar8 || cVar1 != '\0')) return 0; return 1;
}

