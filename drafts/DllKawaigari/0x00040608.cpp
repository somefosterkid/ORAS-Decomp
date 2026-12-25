//@flags: fpregO2
//! DllKawaigari:0x00040608 sub_DllKawaigari_00040608
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllKawaigari_00000248(...);
extern "C" int sub_DllKawaigari_00000278(...);
extern int data_DllKawaigari_000E1278[];
extern u8 data_DllKawaigari_0010CD64[];
extern int data_000E1290[];
//! DllKawaigari:0x00040608 sub_DllKawaigari_00040608

static inline void SetFlagBits(int iVar4, const int *tbl, u32 n, u32 v) {
  u32 uVar3 = 0;
  do {
    int iVar2 = sub_DllKawaigari_00000248
                      (*(undefined4 *)(*(int *)(iVar4 + 0x38) + 0xc),
                       *(undefined4 *)(tbl + uVar3));
    uVar3 = uVar3 + 1;
    *(byte *)(iVar2 + 0xb7) = *(byte *)(iVar2 + 0xb7) & 0xfe | v;
  } while (uVar3 < n);
}

static inline void TwinHeld(int iVar4, u32 v, int kHeld)
{
  SetFlagBits(iVar4, data_DllKawaigari_000E1278, kHeld, v);
}

static undefined4 sub_DllKawaigari_00040608_body(undefined4 param_1, u8 *param_2, s32 k0) {
  int iVar4;
  u32 v = 0;

  iVar4 = *(int *)(*(int *)(data_DllKawaigari_0010CD64 + 0x48) + 0x2c);
  {
  SetFlagBits(iVar4, data_DllKawaigari_000E1278, 6, v);
  }
  { undefined4 *rt_0 = (undefined4 *)(iVar4 + 0x70); rt_0[0] = 0; rt_0[1] = 0; rt_0[2] = 0; }
  if (*(int *)(param_2 + 4) != 0) {
    v = 1;
    SetFlagBits(iVar4, data_000E1290, 4, v);
    sub_DllKawaigari_00000278
              (*(undefined4 *)(iVar4 + 0x20),*(undefined4 *)(*(int *)(iVar4 + 0x38) + 0xc),0x1f,1,k0)
    ;
  }
  return 1;
}

extern "C" undefined4 sub_DllKawaigari_00040608(undefined4 param_1,u8 *param_2) {
    u8 * param_2_in = param_2;
    return sub_DllKawaigari_00040608_body(param_1, param_2_in, 6);
}
