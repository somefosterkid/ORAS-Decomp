//@flags: fpreg
//! DllTradelist:0x0000A170 sub_DllTradelist_0000A170
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_DllTradelist_0000C748[];
extern u8 data_DllTradelist_00010A30[];
extern u8 data_DllTradelist_0000D3AC[];
extern "C" int sub_DllTradelist_000001F0(...);
extern "C" undefined4 sub_DllTradelist_00000260(...);
extern "C" int sub_DllTradelist_00000268(...);
extern "C" undefined4 sub_DllTradelist_00000598(...);
extern "C" int * sub_DllTradelist_000005A0(...);
extern "C" int * sub_DllTradelist_00000720(...);
extern "C" int sub_DllTradelist_00000768(...);
extern "C" int sub_DllTradelist_000007F8(...);
extern "C" int sub_DllTradelist_00000940(...);
template <class P> static inline int ihvc_4(P p) { return (**(code **)(*p + 4))(p); }
extern "C" void sub_DllTradelist_0000A170(u8 *param_1,u8 *param_2)
{
  int iVar1;
  int *piVar3;
  int *piVar6;
  
  iVar1 = sub_DllTradelist_000001F0(0x10,*(undefined4 *)(param_2 + 4));
  if (iVar1 == 0) {
    piVar6 = (int *)0x0;
  }
  else {
    piVar6 = (int *)sub_DllTradelist_00000720(iVar1,5,*(undefined4 *)(param_2 + 4));
  }
  piVar3 = (int *)0x0;
  iVar1 = sub_DllTradelist_000001F0(0x28,*(undefined4 *)(param_2 + 4));
  if (iVar1 != 0) {
    undefined4 uVar2;
    uVar2 = sub_DllTradelist_00000598(8);
    piVar3 = (int *)sub_DllTradelist_000005A0(iVar1,uVar2,0x77,*(undefined4 *)(param_2 + 4),0,5);
  }
  iVar1 = 0;
  {
    undefined1 uStack_30 [4];
    undefined1 uStack_2c [8];
    if (0 < *(int *)(data_DllTradelist_0000D3AC + ((uint)*(byte *)(param_1 + 0xf4) * 4))) {
      do {
        int iVar5;
        iVar5 = *(int *)(*(int *)(data_DllTradelist_00010A30 + ((uint)*(byte *)(param_1 + 0xf4) * 4)) + iVar1 * 4);
        if (!(iVar5 == -1)) {
          undefined4 uVar2;
          sub_DllTradelist_000007F8(piVar3,iVar5,piVar6);
          sub_DllTradelist_00000768(param_1,1,*(undefined4 *)(iVar1 * 0x14 + (data_DllTradelist_0000C748 + 0x10)),piVar6);
          uVar2 = *(undefined4 *)(iVar1 * 0x14 + (data_DllTradelist_0000C748 + 0x10));
          if (*(char *)(param_1 + iVar5 + 0x1300) == '\0') {
            undefined4 uVar4;
            uStack_30[0] = 0;
            uStack_2c[0] = 0;
            uStack_30[1] = 0;
            uStack_2c[1] = 0;
            uStack_30[2] = 0;
            uStack_2c[2] = 0;
            uStack_30[3] = 0x46;
            uStack_2c[3] = 0x46;
            uVar4 = sub_DllTradelist_00000260(param_1);
            sub_DllTradelist_00000940(uVar4,1,uVar2,uStack_30,uStack_2c);
          }
          else {
            undefined4 uVar4;
            uStack_2c[0] = 0;
            uStack_30[0] = 0;
            uStack_2c[1] = 0;
            uStack_30[1] = 0;
            uStack_2c[2] = 0;
            uStack_30[2] = 0;
            uStack_2c[3] = 0xff;
            uStack_30[3] = 0xff;
            uVar4 = sub_DllTradelist_00000260(param_1);
            sub_DllTradelist_00000940(uVar4,1,uVar2,uStack_2c,uStack_30);
          }
        }
        else {
          undefined4 uVar2;
          uVar2 = sub_DllTradelist_00000260(param_1);
          sub_DllTradelist_00000268(uVar2,1,*(undefined4 *)(iVar1 * 0x14 + (data_DllTradelist_0000C748 + 0x10)),0);
        }
        iVar1 = iVar1 + 1;
      } while (iVar1 < *(int *)(data_DllTradelist_0000D3AC + ((uint)*(byte *)(param_1 + 0xf4) * 4)));
    }
  }
  if (piVar3 != (int *)0x0) {
    ihvc_4(piVar3);
  }
  if (piVar6 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0000a374. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    ihvc_4(piVar6);
    return;
  }
  return;
}

