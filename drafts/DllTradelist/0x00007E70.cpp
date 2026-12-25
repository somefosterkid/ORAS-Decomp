//@flags: fpreg
//! DllTradelist:0x00007E70 sub_DllTradelist_00007E70
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllTradelist_000001F0(u32 size, void* heap);
extern "C" int sub_DllTradelist_00000248(...);
extern "C" undefined4 sub_DllTradelist_00000260(...);
extern "C" int sub_DllTradelist_000002D8(...);
extern "C" int sub_DllTradelist_00000468(...);
extern "C" int sub_DllTradelist_00000490(...);
extern "C" undefined4 sub_DllTradelist_00000590(...);
extern "C" undefined4 sub_DllTradelist_00000598(...);
extern "C" undefined4 sub_DllTradelist_000005A0(...);
extern "C" int sub_DllTradelist_000005A8(...);
extern "C" undefined4 sub_DllTradelist_000005B0(...);
extern "C" int sub_DllTradelist_000005B8(...);
extern "C" int sub_DllTradelist_000005C0(...);
extern "C" undefined4 sub_DllTradelist_000005C8(...);
extern "C" int sub_DllTradelist_000005D0(...);
extern "C" int sub_DllTradelist_000005D8(...);
extern "C" int sub_DllTradelist_000005E0(...);
extern "C" int sub_DllTradelist_000005E8(...);
extern "C" int sub_DllTradelist_000005F0(...);
extern "C" int sub_DllTradelist_000005F8(...);
extern "C" int sub_DllTradelist_00000600(...);
extern "C" int sub_DllTradelist_00000608(...);
extern "C" int sub_DllTradelist_00000610(...);
extern "C" int sub_DllTradelist_00000618(...);
extern "C" int sub_DllTradelist_00000620(...);
extern "C" int sub_DllTradelist_00000628(...);
extern "C" undefined4 sub_DllTradelist_00000630(...);
extern "C" int sub_DllTradelist_00000638(...);
extern "C" int sub_DllTradelist_00000640(...);
extern "C" int sub_DllTradelist_00000648(...);
extern "C" int sub_DllTradelist_00000650(...);
extern "C" int sub_DllTradelist_00000658(...);
extern "C" int sub_DllTradelist_00000660(...);
extern "C" int sub_DllTradelist_00000668(...);
extern "C" void sub_DllTradelist_000085EC(int param_1,int param_2);
extern code * data_00010A4C;
extern u8 data_0000D3E8[];
extern u8 data_0000D3B8[];
extern int data_0000D464;
extern u32 data_00010A20[];
extern undefined4 data_DllTradelist_00010A4C[];
extern "C" void sub_DllTradelist_00007E70(int param_1, int param_2, undefined4 param_3) {
  int param_1_s = param_1;
  u8 k0 = 1;
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  iVar3 = sub_DllTradelist_000001F0(0x28,*(void **)(param_2 + 4));
  if (iVar3 != 0) {
    uVar4 = sub_DllTradelist_00000590(iVar3,*(undefined4 *)(param_2 + 4));
  } else {
    uVar4 = 0;
  }
  *(undefined4 *)(param_1 + 0xd4) = uVar4;
  iVar3 = sub_DllTradelist_000001F0(0x28,*(void **)(param_2 + 4));
  uVar4 = 0;
  if (iVar3 != 0) {
    uVar4 = sub_DllTradelist_00000598(8);
    uVar4 = sub_DllTradelist_000005A0(iVar3,uVar4,0x1f,*(undefined4 *)(param_2 + 4),0,5);
  }
  *(undefined4 *)(param_1 + 0xd0) = uVar4;
  sub_DllTradelist_000005A8
            (param_1,param_2,0,2,data_0000D3E8 + -0x7c0,2,data_0000D3E8,2,uVar4,
             *(undefined4 *)(param_1 + 0xd4),0,0);
  uVar4 = sub_DllTradelist_00000260(param_1);
  uVar4 = sub_DllTradelist_000005B0(uVar4,0);
  uVar5 = sub_DllTradelist_00000260(param_1);
  uVar5 = sub_DllTradelist_000005B0(uVar5,k0);
  sub_DllTradelist_000005B8(uVar4,0);
  sub_DllTradelist_000005B8(uVar5,k0);
  uVar4 = sub_DllTradelist_00000260(param_1);
  sub_DllTradelist_00000468(uVar4,0,0,k0,k0);
  uVar4 = sub_DllTradelist_00000260(param_1);
  sub_DllTradelist_00000468(uVar4,0,k0,k0,k0);
  uVar4 = sub_DllTradelist_00000260(param_1);
  sub_DllTradelist_00000468(uVar4,k0,0,k0,k0);
  iVar3 = sub_DllTradelist_00000490();
  if (iVar3 == 1) {
    *(undefined1 *)(param_1 + 0xf4) = 0;
  }
  else {
    iVar3 = sub_DllTradelist_00000490(iVar3);
    if (iVar3 == 8) {
      *(undefined1 *)(param_1 + 0xf4) = 2;
    }
    else {
      *(undefined1 *)(param_1 + 0xf4) = k0;
    }
  }
  uVar4 = sub_DllTradelist_00000260(param_1);
  sub_DllTradelist_00000468
            (uVar4,k0,*(undefined4 *)(data_0000D3B8 + (uint)*(byte *)(param_1_s + 0xf4) * 4),k0,k0);
  uVar4 = sub_DllTradelist_00000260(param_1_s);
  sub_DllTradelist_000005C0(uVar4,k0,data_0000D464,5);
  iVar3 = sub_DllTradelist_000001F0(0x50,*(void **)(param_2 + 4));
  uVar4 = 0;
  if (iVar3 != 0) {
    uVar4 = sub_DllTradelist_000005C8(param_1_s);
    uVar4 = sub_DllTradelist_000005D0
                      (iVar3,uVar4,*(undefined4 *)(param_2 + 4),*(undefined4 *)(param_2 + 8),
                       *(undefined4 *)(param_2 + 0x10),
                       *(undefined4 *)(*(int *)(param_1_s + 0xcc) + 0x14));
  }
  *(undefined4 *)(param_1_s + 300) = uVar4;
  sub_DllTradelist_000005D8(uVar4,0x3c);
  sub_DllTradelist_000005E0(*(undefined4 *)(param_1_s + 300));
  sub_DllTradelist_000005E8(*(undefined4 *)(param_1_s + 300));
  sub_DllTradelist_000005F0(*(undefined4 *)(param_1_s + 300));
  sub_DllTradelist_000005F8(*(undefined4 *)(param_1_s + 300),0);
  sub_DllTradelist_00000600(*(undefined4 *)(param_1_s + 300));
  iVar3 = sub_DllTradelist_000001F0(0x1c,*(void **)(param_2 + 4));
  uVar4 = 0;
  if (iVar3 != 0) {
    uVar4 = sub_DllTradelist_00000608
                      (iVar3,*(undefined4 *)(param_2 + 4),*(undefined4 *)(param_2 + 8),3,param_3);
  }
  *(undefined4 *)(param_1_s + 0x138) = uVar4;
  sub_DllTradelist_00000610();
  iVar3 = sub_DllTradelist_000001F0(0x24,*(void **)(param_2 + 4));
  uVar4 = 0;
  if (iVar3 != 0) {
    uVar4 = sub_DllTradelist_00000618
                      (iVar3,*(undefined4 *)(param_2 + 4),*(undefined4 *)(param_2 + 8),0x3CEU
                       ,param_3,k0);
  }
  *(undefined4 *)(param_1_s + 0xb54) = uVar4;
  sub_DllTradelist_00000620();
  sub_DllTradelist_00000628(*(undefined4 *)(param_1_s + 0xb54));
  uVar4 = sub_DllTradelist_000005C8(param_1_s);
  iVar3 = sub_DllTradelist_000001F0(0x18,*(void **)(param_2 + 4));
  if (iVar3 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = sub_DllTradelist_00000630(iVar3,uVar4);
  }
  sub_DllTradelist_00000638(uVar4,*(undefined4 *)(param_2 + 4),*(undefined4 *)(param_2 + 0x10),k0);
  if (((*data_00010A20 & 1) == 0) &&
     (iVar3 = sub_DllTradelist_00000640(data_00010A20), puVar2 = data_DllTradelist_00010A4C,
     uVar1 = 0xC3910000U, uVar5 = 0x0U, iVar3 != 0)) {
    *data_DllTradelist_00010A4C = 0x0U;
    puVar2[1] = uVar1;
    puVar2[2] = uVar5;
    uVar1 = 0x3F800000U;
    puVar2 = data_DllTradelist_00010A4C;
    data_DllTradelist_00010A4C[3] = 0x3F800000U;
    puVar2[4] = uVar1;
    puVar2[5] = uVar5;
    puVar2[6] = uVar5;
    puVar2[7] = uVar5;
    sub_DllTradelist_00000648(data_00010A20);
  }
  sub_DllTradelist_00000650(uVar4,data_DllTradelist_00010A4C,0);
  sub_DllTradelist_00000658(uVar4,k0);
  *(undefined4 *)(0x12E4U + param_1_s) = uVar4;
  sub_DllTradelist_000002D8(uVar4,0);
  iVar3 = sub_DllTradelist_000001F0(0xc,*(void **)(param_2 + 4));
  uVar4 = 0;
  if (iVar3 != 0) {
    uVar4 = sub_DllTradelist_00000660
                      (iVar3,*(undefined4 *)(param_2 + 4),*(undefined4 *)(param_2 + 8),0x2028U
                       ,0x20,param_3);
  }
  iVar3 = 0;
  *(undefined4 *)(param_1_s + 0xb4c) = uVar4;
  do {
    sub_DllTradelist_00000668
              (*(undefined4 *)(param_1_s + 0xb4c),*(undefined4 *)(param_2 + 4),iVar3,0x70,k0,0);
    iVar3 = iVar3 + 1;
  } while (iVar3 < 0x20);
  sub_DllTradelist_000085EC(param_1_s,param_2);
  sub_DllTradelist_00000248(param_1_s,0,0x2BAU,3);
                    /* WARNING: Could not recover jumptable at 0x00000248. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*data_00010A4C)(param_1_s,0,0x2c4,3);
  return;
}
