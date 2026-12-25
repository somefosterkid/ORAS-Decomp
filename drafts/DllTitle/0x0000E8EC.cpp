//@flags: fpregO2
//! DllTitle:0x0000E8EC sub_DllTitle_0000E8EC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern int data_DllTitle_0001E290;
//! DllTitle:0x0000E8EC sub_DllTitle_0000E8EC
template <class P, class A0> static inline int ihvc_0(P p, A0 a0) { return (**(code **)*p)(p, a0); }
template <class P, class A0, class A1> static inline int ihvc_8(P p, A0 a0, A1 a1) { return (**(code **)(*p + 8))(p, a0, a1); }
static void sub_DllTitle_0000E8EC_body(undefined4 *param_1, u8 k0) {
  undefined4 *param_1_s = param_1;
  undefined1 *puVar1;
  uint uVar2;
  uint uVar6;
  uint sz;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;

  puVar1 = (undefined1 *)param_1[2];
  if (!(puVar1 == (undefined1 *)0x0)) {
    param_1[2] = *(undefined4 *)(puVar1 + 0xc);
  } else {
    puVar1 = (undefined1 *)param_1[3];
    if (!((undefined1 *)param_1[4] == puVar1)) {
      ((undefined1 * *)param_1)[3] = puVar1 + 0x24;
    } else {
      if (param_1[1] != 0) {
        uVar2 = *(uint *)(param_1[1] + 4);
        uVar6 = uVar2 + (uVar2 >> 1) + (uVar2 >> 3);
        uint t = uVar2 + 0x20;
        if (t > uVar6) {
          uVar6 = t;
        }
      } else {
        uVar6 = 0x20;
      }
      piVar3 = (int *)*param_1;
      if ((puVar4 = (undefined4 *)ihvc_0(piVar3, 0xc)) == (undefined4 *)0x0) {
        int * piVar3_t18 = piVar3;
        (**(code **)(*piVar3_t18 + 8))(piVar3_t18,&data_DllTitle_0001E290,0xc);
      }
      piVar3 = (int *)*param_1;
      sz = uVar6 * 0x24;
      if ((iVar5 = ihvc_0(piVar3, sz)) == 0) {
        int * piVar3_t20 = piVar3;
        (**(code **)(*piVar3_t20 + 8))(piVar3_t20, &data_DllTitle_0001E290, sz);
      }
      puVar4[2] = iVar5;
      *puVar4 = param_1[1];
      puVar4[1] = uVar6;
      ((undefined4 * *)param_1_s)[1] = puVar4;
      puVar1 = (undefined1 *)puVar4[2];
      ((undefined1 * *)param_1_s)[4] = puVar1 + uVar6 * 0x24;
      ((undefined1 * *)param_1_s)[3] = puVar1 + 0x24;
    }
  }
  *(undefined4 *)(puVar1 + 4) = k0;
  u8 k0_s = k0;
  *(undefined4 *)(puVar1 + 8) = k0_s;
  *(undefined4 *)(puVar1 + 0xc) = k0_s;
  *puVar1 = k0_s;
  return;
}

extern "C" void sub_DllTitle_0000E8EC(undefined4 *param_1) {
    sub_DllTitle_0000E8EC_body(param_1, 0);
}
