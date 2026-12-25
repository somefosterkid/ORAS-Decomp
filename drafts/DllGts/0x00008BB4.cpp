//! DllGts:0x00008BB4 sub_DllGts_00008BB4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZdlPv(...);
extern "C" int *sub_DllGts_0000020C(int, int, int);
extern "C" int sub_DllGts_00000214(...);
extern "C" int sub_DllGts_0000022C(int, int, int, int *);
extern "C" int sub_DllGts_00000294(u32 size, void* heap);
extern "C" undefined4 sub_DllGts_000002A4(int, int);
extern "C" int sub_DllGts_00000324(undefined4 *);
extern "C" int sub_DllGts_000003E4(...);
extern "C" int sub_DllGts_0000070C(int, int);
extern "C" int sub_DllGts_00000734(int, int, int);
extern "C" int sub_DllGts_0000074C(...);
extern "C" int sub_DllGts_0000075C(...);
extern "C" int sub_DllGts_00000764(int *);
extern "C" undefined4 sub_DllGts_0000784C(int);
extern "C" int sub_DllGts_0000E7F8(void);
extern "C" int sub_DllGts_0000E898(...);
extern "C" undefined4 sub_DllGts_0000EB40(...);
extern "C" void sub_DllGts_0000ECA0(...);
extern undefined4 data_000204C8;
extern u8 data_0001DAB4[];
extern u8 data_0001DAC4[];
extern u8 data_0001D258[];
template <class P> static inline int ihvc__DllGts_00008BB4_4_c(P p) { return (**(code **)(*p + 4))(p); }
extern "C" int sub_DllGts_00008BB4(undefined4 *param_1,undefined4 param_2,undefined4 param_3)
{
  undefined4 *param_1_c = param_1;
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  
  uVar2 = data_000204C8;
  *(undefined1 *)(param_1_c + 1) = 0;
  *param_1_c = uVar2;
  iVar1 = sub_DllGts_00000324(param_1_c + 9);
  *(undefined4 *)(iVar1 + 0x2c) = 0;
  *(undefined4 *)(iVar1 + -4) = 0;
  *(undefined4 *)(iVar1 + -0x1c) = param_2;
  *(undefined4 *)(iVar1 + -0x18) = param_3;
  *(undefined1 *)(iVar1 + 0x18) = 0;
  uVar2 = sub_DllGts_0000784C(iVar1 + -0x24);
  *(undefined4 *)(iVar1 + -0x14) = uVar2;
  iVar3 = sub_DllGts_00000294(0x10,*(void **)(iVar1 + 4));
  if (iVar3 == 0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)sub_DllGts_0000020C(iVar3,0x11,*(undefined4 *)(iVar1 + 4));
  }
  sub_DllGts_0000075C(*(undefined4 *)(*(int *)(iVar1 + -0x1c) + 0x10),piVar4);
  sub_DllGts_00000764(piVar4);
  sub_DllGts_0000022C(*(undefined4 *)(iVar1 + -4),1,0x205U,piVar4);
  if (piVar4 != (int *)0x0) {
    ihvc__DllGts_00008BB4_4_c(piVar4);
  }
  iVar3 = sub_DllGts_000003E4(*(undefined4 *)(*(int *)(iVar1 + -0x18) + 0x22c));
  if (iVar3 == 0) {
    sub_DllGts_0000074C(*(undefined4 *)(*(int *)(iVar1 + -0x18) + 0x22c),
                        *(undefined4 *)(*(int *)(iVar1 + -0x18) + 0x230));
  }
  iVar3 = sub_DllGts_000003E4(*(undefined4 *)(*(int *)(iVar1 + -0x18) + 0x22c));
  if (iVar3 != 0) {
    iVar3 = sub_DllGts_00000294(0x20,*(void **)(iVar1 + 4));
    if (iVar3 != 0) {
      uVar2 = sub_DllGts_0000EB40(iVar3,iVar1,*(undefined4 *)(*(int *)(iVar1 + -0x1c) + 0x14));
    } else {
      uVar2 = 0;
    }
    *(undefined4 *)(iVar1 + 0x24) = uVar2;
    iVar3 = sub_DllGts_0000E898(uVar2,*(undefined4 *)(*(int *)(iVar1 + -0x18) + 0x22c));
    if (iVar3 == 0) {
      *(undefined2 *)(*(int *)(iVar1 + -0x18) + 0x224) = 0;
      *(undefined2 *)(*(int *)(iVar1 + -4) + 0x724) = 0;
    }
    else {
      *(short *)(*(int *)(iVar1 + -4) + 0x724) = (short)iVar3;
      *(short *)(*(int *)(iVar1 + -0x18) + 0x224) = (short)iVar3;
    }
    if (*(int *)(iVar1 + 0x24) != 0) {
      sub_DllGts_0000E7F8();
      _ZdlPv();
    }
    *(undefined1 *)(*(int *)(iVar1 + -0x18) + 0x226) = 0;
  }
  *(undefined2 *)(*(int *)(iVar1 + -4) + 0x724) = *(undefined2 *)(*(int *)(iVar1 + -0x18) + 0x224);
  *(uint *)(*(int *)(iVar1 + -4) + 0x728) = (uint)*(byte *)(*(int *)(iVar1 + -0x18) + 0x226);
  *(uint *)(*(int *)(iVar1 + -4) + 0x72c) = (uint)*(byte *)(*(int *)(iVar1 + -0x18) + 0x227);
  sub_DllGts_0000ECA0(*(undefined4 *)(iVar1 + -4),*(undefined4 *)(*(int *)(iVar1 + -0x18) + 0x22c));
  sub_DllGts_00000214(*(int *)(iVar1 + -4),1,0x1FAU,
                      *(undefined4 *)(data_0001DAB4 + *(int *)(*(int *)(iVar1 + -4) + 0x728) * 4));
  sub_DllGts_00000214(*(int *)(iVar1 + -4),1,0x1FFU,
                      *(undefined4 *)(data_0001DAC4 + *(int *)(*(int *)(iVar1 + -4) + 0x72c) * 4));
  if (*(int *)(*(int *)(iVar1 + -0x18) + 0x4458) == 1) {
    iVar3 = *(int *)(iVar1 + -4);
    *(undefined4 *)(iVar3 + 0x15c) = 3;
    sub_DllGts_0000070C(*(undefined4 *)(iVar3 + 0x164),1);
    uVar2 = sub_DllGts_000002A4(iVar3,1);
    sub_DllGts_00000734(*(undefined4 *)(iVar3 + 0x164),uVar2,*(undefined4 *)(data_0001D258 + 0xc));
    *(undefined4 *)(*(int *)(iVar1 + -0x18) + 0x4458) = 0;
  }
  return iVar1 + -0x24;
}

