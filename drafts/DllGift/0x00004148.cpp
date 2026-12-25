//@flags: O2
//! DllGift:0x00004148 sub_DllGift_00004148
#include "types.h"
#include "DllGift/Unk_DllGiftVtable_0000AA00.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllGift_000001C0(...);
extern "C" int sub_DllGift_000002C8(...);
extern "C" int sub_DllGift_00000490(...);
extern "C" int sub_DllGift_00000498(...);
extern "C" int sub_DllGift_000004D0(...);
extern "C" undefined4 sub_DllGift_000004D8(...);
extern "C" int sub_DllGift_000004E0(...);
extern "C" Unk_DllGiftVtable_0000AA00_Poly * sub_DllGift_000004E8(...);
extern "C" Unk_DllGiftVtable_0000AA00_Poly * sub_DllGift_000004F0(...);
extern "C" uint sub_DllGift_000004F8(...);
template <class P> static inline int ihvc_DllGift_00004148_0x10_c(P p) { return (**(code **)(*p + 0x10))(p); }
extern "C" undefined4 sub_DllGift_00004148(s32 unused, Unk_DllGiftVtable_0000AA00 *param_1, uint param_2)
{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  Unk_DllGiftVtable_0000AA00_Poly *pUVar4;
  uint uVar5;
  undefined4 uStack_20 [4];
  
  uStack_20[0] = 0;
  uStack_20[1] = 0;
  uStack_20[2] = 0;
  uStack_20[3] = 0x3f800000;
  sub_DllGift_00000490(2,uStack_20);
  sub_DllGift_00000498(2,8);
  sub_DllGift_000004D0(0x10079,0);
  uVar1 = sub_DllGift_000004D8(0x17);
  uVar2 = sub_DllGift_000004D8(0x16);
  sub_DllGift_000004E0(param_1->unk_2C,uVar2,uVar1,0x176,0x400000,0x177,0x1000000);
  param_1->m_5c = param_2;
  param_1->m_58 = 1;
  iVar3 = sub_DllGift_000001C0(0x90,param_1->m_30);
  if (iVar3 != 0) {
    pUVar4 = (Unk_DllGiftVtable_0000AA00_Poly *)sub_DllGift_000004E8();
  } else {
    pUVar4 = (Unk_DllGiftVtable_0000AA00_Poly *)0x0;
  }
  param_1->m_dc = pUVar4;
  iVar3 = sub_DllGift_000001C0(0x207c,param_1->m_30);
  if (iVar3 != 0) {
    pUVar4 = (Unk_DllGiftVtable_0000AA00_Poly *)sub_DllGift_000004F0();
  } else {
    pUVar4 = (Unk_DllGiftVtable_0000AA00_Poly *)0x0;
  }
  param_1->m_18c = pUVar4;
  iVar3 = sub_DllGift_000002C8();
  uVar1 = ihvc_DllGift_00004148_0x10_c((int *)(**(int **)(iVar3 + 0x1c) + 0x1c2b8));
  uVar5 = sub_DllGift_000004F8(uVar1,param_1->m_30);
  param_1->m_4cc = uVar5;
  return 1;
}

