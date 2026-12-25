//@flags: fpreg
//! 0x0053D578 sub_main_0053D578
#include "types.h"
#include "Unk_main_vtable_005DA894.h"
#include "Unk_main_vtable_005DAC48.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * _ZN21Unk_main_Member18627CD1Ev(...);
extern "C" void sub_main_00160F18(...);
extern "C" undefined4 *sub_main_0026CF40(Unk_main_vtable_005DAC48 *);
extern "C" int sub_main_002AD5D8(undefined4 *);
template <class P> static inline int ihvc_0(P p) { return (**(code **)*p)(p); }
extern "C" void sub_main_0053D578(undefined4 *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  *param_1 = ((int)0xE59F0050);
  if ((int *)param_1[0x103] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x103] + 4))((int *)param_1[0x103]);
  }
  puVar3 = (undefined4 *)param_1[0x100];
  {
      puVar2 = (undefined4 *)param_1[0xff];
      if (puVar2 != puVar3) {
          for (;;) {
            ihvc_0(puVar2);
              puVar2 = puVar2 + 5;
              if (!(puVar2 != puVar3)) break;
          }
      }
  }
  sub_main_00160F18(param_1[0xff]);
  iVar1 = sub_main_002AD5D8(param_1 + 0xf8);
  puVar3 = *(undefined4 **)(iVar1 + -0x2cc);
  {
      puVar2 = *(undefined4 **)(iVar1 + -0x2d0);
      if (puVar2 != puVar3) {
          for (;;) {
            ihvc_0(puVar2);
              puVar2 = puVar2 + 6;
              if (!(puVar2 != puVar3)) break;
          }
      }
  }
  sub_main_00160F18(*(int *)(iVar1 + -0x2d0));
  puVar2 = _ZN21Unk_main_Member18627CD1Ev((Unk_main_vtable_005DA894 *)(iVar1 + -0x2e0));
  puVar2 = sub_main_0026CF40((Unk_main_vtable_005DAC48 *)(puVar2 + -0x20));
  puVar2[-0x20] = ((int)0xE5911004);
  puVar2[-0x1f] = 0;
  return;
}

