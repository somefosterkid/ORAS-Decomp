//! DllTradelist:0x00008784 sub_DllTradelist_00008784
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllTradelist_000001F0(...);
extern "C" undefined4 sub_DllTradelist_00000230(...);
extern "C" int sub_DllTradelist_00000250(...);
extern "C" int sub_DllTradelist_00000258(...);
extern "C" int sub_DllTradelist_00000388(...);
extern "C" int sub_DllTradelist_00000390(...);
extern "C" int sub_DllTradelist_00000470(...);
extern "C" int sub_DllTradelist_000007A8(...);
extern "C" int sub_DllTradelist_000007B0(...);
extern "C" uint sub_DllTradelist_000007B8(...);
extern "C" int sub_DllTradelist_000007C0(...);
extern "C" int sub_DllTradelist_00007680(...);
extern int data_00001228;
extern "C" void sub_DllTradelist_00008784(int param_1,int *param_2)
{
  int param_1_c = param_1;
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  bool bVar7;
  
  iVar2 = param_2[2];
  iVar5 = param_2[1];
  if (iVar2 != 0) {
    iVar5 = iVar5 * 3;
  }
  iVar5 = *param_2 + iVar5 * 2;
  if ((0 <= iVar2 && 0 <= iVar5) && (iVar5 < 0x3a8)) {
    if (iVar2 == 0) {
      cVar1 = *(char *)(param_1_c + iVar5 + 0xb70);
    }
    else {
      cVar1 = *(char *)(iVar5 + (iVar2 + -1) * 0x1e + param_1_c + 0xb76);
    }
    if (0 <= cVar1) {
      if (iVar2 == 0) {
        uVar4 = sub_DllTradelist_00000230(*(undefined4 *)(*(int *)(param_1_c + 0xcc) + 0x18),iVar5);
        if (*(char *)(param_1_c + 0x134) != '\0') {
          sub_DllTradelist_00000470(&data_00001228 + param_1_c,0);
          *(undefined1 *)(param_1_c + 0x134) = 0;
          *(undefined1 *)(param_1_c + 0x135) = 0;
        }
        sub_DllTradelist_000007A8(*(undefined4 *)(param_1_c + 300),uVar4);
        sub_DllTradelist_00000250(*(undefined4 *)(param_1_c + 300),1,uVar4);
        sub_DllTradelist_000007B0(*(undefined4 *)(param_1_c + 300),*(undefined4 *)(param_1_c + 0x138),2)
        ;
        uVar3 = sub_DllTradelist_000007B8(uVar4);
        bVar7 = uVar3 == 0;
        if (bVar7) {
          uVar3 = (uint)*(byte *)(param_1_c + 0x134);
        }
        if (bVar7 && uVar3 == 0) {
          sub_DllTradelist_000007C0
                    (*(undefined4 *)(param_1_c + 0x130),uVar4,
                     *(undefined4 *)(*(int *)(param_1_c + 0xb6c) + 0x38));
          sub_DllTradelist_00000258(*(undefined4 *)(param_1_c + 0x130),0);
          *(undefined1 *)(param_1_c + 0x134) = 1;
        }
        sub_DllTradelist_00007680(param_1_c,5,0);
        return;
      }
      iVar2 = sub_DllTradelist_000001F0(0x10,*(undefined4 *)(*(int *)(param_1_c + 0x80) + 4));
      if (iVar2 == 0) {
        piVar6 = (int *)0x0;
      }
      else {
        piVar6 = (int *)sub_DllTradelist_00000388
                                  (iVar2,*(undefined4 *)(*(int *)(param_1_c + 0x80) + 4));
      }
      sub_DllTradelist_00000390
                (*(undefined4 *)(*(int *)(param_1_c + 0xcc) + 0x10),piVar6,param_2[2] + -1,iVar5);
      sub_DllTradelist_00007680(param_1_c,5,0);
      if (*(char *)(param_1_c + 0x134) != '\0') {
        sub_DllTradelist_00000470(&data_00001228 + param_1_c,0);
        *(undefined1 *)(param_1_c + 0x134) = 0;
        *(undefined1 *)(param_1_c + 0x135) = 0;
      }
      sub_DllTradelist_000007A8(*(undefined4 *)(param_1_c + 300),piVar6);
      sub_DllTradelist_00000250(*(undefined4 *)(param_1_c + 300),1,piVar6);
      sub_DllTradelist_000007B0(*(undefined4 *)(param_1_c + 300),*(undefined4 *)(param_1_c + 0x138),2);
      uVar3 = sub_DllTradelist_000007B8(piVar6);
      bVar7 = uVar3 == 0;
      if (bVar7) {
        uVar3 = (uint)*(byte *)(param_1_c + 0x134);
      }
      if (bVar7 && uVar3 == 0) {
        sub_DllTradelist_000007C0
                  (*(undefined4 *)(param_1_c + 0x130),piVar6,
                   *(undefined4 *)(*(int *)(param_1_c + 0xb6c) + 0x38));
        sub_DllTradelist_00000258(*(undefined4 *)(param_1_c + 0x130),0);
        *(undefined1 *)(param_1_c + 0x134) = 1;
      }
      if (piVar6 == (int *)0x0) {
        return;
      }
                    /* WARNING: Could not recover jumptable at 0x000089dc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*piVar6 + 8))(piVar6);
      return;
    }
  }
  sub_DllTradelist_00000250(*(undefined4 *)(param_1_c + 300),0);
  sub_DllTradelist_00000258(*(undefined4 *)(param_1_c + 0x130),0);
  return;
}

