//@flags: fpreg
//! DllTradelist:0x00008ADC sub_DllTradelist_00008ADC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_DllTradelist_0000C268[];
extern u8 data_DllTradelist_0000CE40[];
extern "C" int sub_DllTradelist_000001B0(u32 a, u32 b, u32 c);
extern "C" int sub_DllTradelist_000001F0(...);
extern "C" undefined4 sub_DllTradelist_00000260(...);
extern "C" int sub_DllTradelist_00000268(...);
extern "C" int * sub_DllTradelist_00000388(...);
extern "C" int sub_DllTradelist_00000390(...);
extern "C" int sub_DllTradelist_00000458(...);
extern "C" int sub_DllTradelist_000004D0(...);
extern "C" int sub_DllTradelist_00000768(...);
extern "C" int sub_DllTradelist_000008A0(...);
extern "C" int * sub_DllTradelist_000008A8(...);
extern "C" void sub_DllTradelist_00005CC8(...);
extern "C" void sub_DllTradelist_00005F74(...);
template <class P> static inline int ihvc_adelist_00008ADC_4_c(P p) { return (**(code **)(*p + 4))(p); }
template <class P> static inline int ihvc_adelist_00008ADC_8_c(P p) { return (**(code **)(*p + 8))(p); }
extern "C" void sub_DllTradelist_00008ADC(u8 *param_1)
{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  bool bVar10;
  
  iVar7 = 1;
  iVar1 = sub_DllTradelist_00000458(*(undefined4 *)(*(int *)(param_1 + 0xcc) + 0xc));
  if (1 < iVar1 + 1) {
    do {
      uVar2 = *(uint *)(param_1 + iVar7 * 0xc + 0xf28);
      if ((0xc38c0000 < uVar2) || (0x438c0000 < (int)uVar2)) {
        if (*(int *)(param_1 + 0x10ac) == iVar7) {
          *(undefined4 *)(param_1 + 0x10ac) = 0xffffffff;
        }
        if (*(int *)(param_1 + 0x10b0) == iVar7) {
          *(undefined4 *)(param_1 + 0x10b0) = 0xffffffff;
        }
        if (*(int *)(param_1 + 0x10b4) == iVar7) {
          *(undefined4 *)(param_1 + 0x10b4) = 0xffffffff;
        }
      }
      iVar7 = iVar7 + 1;
      iVar1 = sub_DllTradelist_00000458(*(undefined4 *)(*(int *)(param_1 + 0xcc) + 0xc));
      if (iVar1 + 1 <= iVar7) goto LAB_00008bac;
    } while (iVar7 < 0x20);
    sub_DllTradelist_000001B0(0, 0, 0);
  }
LAB_00008bac:
  iVar7 = 1;
  iVar1 = sub_DllTradelist_00000458(*(undefined4 *)(*(int *)(param_1 + 0xcc) + 0xc));
  if (iVar1 + 1 < 2) {
    return;
  }
  do {
    uVar2 = *(uint *)(param_1 + iVar7 * 0xc + 0xf28);
    if (((uVar2 < 0xc38c0001) && ((int)uVar2 < 0x438c0001)) &&
       (iVar1 = *(int *)(param_1 + 0x10ac), iVar1 != iVar7)) {
      bVar10 = *(int *)(param_1 + 0x10b0) != iVar7;
      if (bVar10) {
        iVar1 = *(int *)(param_1 + 0x10b4);
      }
      if (bVar10 && iVar1 != iVar7) {
        iVar1 = 1;
LAB_00008c48:
        if (*(int *)(param_1 + iVar1 * 4 + 0x10a8) != -1) break;
        *(int *)(param_1 + iVar1 * 4 + 0x10a8) = iVar7;
        iVar9 = *(int *)(param_1 + 0x80);
        iVar3 = sub_DllTradelist_000001F0(0x10,*(undefined4 *)(iVar9 + 4));
        piVar4 = (int *)0x0;
        if (iVar3 != 0) {
          piVar4 = (int *)sub_DllTradelist_00000388(iVar3,*(undefined4 *)(iVar9 + 4));
        }
        iVar3 = 0;
        do {
          iVar8 = iVar3 + (iVar1 + -1) * 0x1e + 6;
          iVar5 = sub_DllTradelist_000004D0
                            (*(undefined4 *)(*(int *)(param_1 + 0xcc) + 0x10),iVar7 + -1,iVar3,
                             *(undefined4 *)(iVar9 + 4),1);
          if (iVar5 == 0) {
            uVar6 = sub_DllTradelist_00000260(param_1);
            sub_DllTradelist_00000268(uVar6,1,*(undefined4 *)(data_DllTradelist_0000C268 + (iVar8 * 4)),0);
          }
          else {
            uVar6 = sub_DllTradelist_00000260(param_1);
            sub_DllTradelist_00000268(uVar6,1,*(undefined4 *)(data_DllTradelist_0000C268 + (iVar8 * 4)));
            sub_DllTradelist_00000390
                      (*(undefined4 *)(*(int *)(param_1 + 0xcc) + 0x10),piVar4,iVar7 + -1,iVar3);
            sub_DllTradelist_00005F74(param_1,iVar8,piVar4,iVar7,iVar3);
            if (*(int *)(param_1 + 0xd8) != 0) {
              sub_DllTradelist_00005CC8(param_1,iVar7,iVar3,iVar8);
            }
          }
          iVar3 = iVar3 + 1;
        } while (iVar3 < 0x1e);
        if (piVar4 != (int *)0x0) {
          ihvc_adelist_00008ADC_8_c(piVar4);
        }
        iVar9 = *(int *)(param_1 + 0x80);
        iVar3 = sub_DllTradelist_000001F0(0x10,*(undefined4 *)(iVar9 + 4));
        if (iVar3 == 0) {
          piVar4 = (int *)0x0;
        }
        else {
          uVar6 = sub_DllTradelist_000008A0
                            (*(undefined4 *)(*(int *)(param_1 + 0xcc) + 0xc),iVar7 + -1);
          piVar4 = (int *)sub_DllTradelist_000008A8(iVar3,uVar6,*(undefined4 *)(iVar9 + 4));
        }
        sub_DllTradelist_00000768(param_1,1,*(undefined4 *)(data_DllTradelist_0000CE40 + ((iVar1 + -1) * 4)),piVar4);
        if (piVar4 != (int *)0x0) {
          ihvc_adelist_00008ADC_4_c(piVar4);
        }
      }
    }
LAB_00008c68:
    iVar7 = iVar7 + 1;
    iVar1 = sub_DllTradelist_00000458(*(undefined4 *)(*(int *)(param_1 + 0xcc) + 0xc));
    if (iVar1 + 1 <= iVar7) {
      return;
    }
    if (0x1f < iVar7) {
      sub_DllTradelist_000001B0(0, 0, 0);
      return;
    }
  } while( true );
  iVar1 = iVar1 + 1;
  if (3 < iVar1) goto LAB_00008c68;
  goto LAB_00008c48;
}

