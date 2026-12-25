//! 0x0021A864 sub_main_0021A864
#include "types.h"
#include "Unk_main_vtable_005D66D0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" short * sub_main_001001E0(...);
extern "C" short * sub_main_00102DEC(...);
extern "C" int sub_main_0018ED28(...);
extern "C" int sub_main_00191010(...);
extern "C" undefined4 * sub_main_003016E0(...);
extern "C" void sub_main_0021A864(undefined4 *param_1)
{
  short asStack_518 [127];
  undefined2 uStack_41a;
  undefined1 auStack_418 [20];
  Unk_main_vtable_005D66D0_Poly *apUStack_404 [252];
  
  if (param_1[5] != 0) {
    sub_main_001001E0(asStack_518,param_1[5],0x80);
    uStack_41a = 0;
  }
  apUStack_404[0] = (Unk_main_vtable_005D66D0_Poly *)*param_1;
  sub_main_0018ED28(2,apUStack_404,(Unk_main_vtable_005D66D0 *)auStack_418,0x14);
  sub_main_00191010((Unk_main_vtable_005D66D0 *)auStack_418,asStack_518,0x80);
  apUStack_404[0] = (Unk_main_vtable_005D66D0_Poly *)param_1[1];
  sub_main_0018ED28(2,apUStack_404,(Unk_main_vtable_005D66D0 *)auStack_418,0x14);
  sub_main_00191010((Unk_main_vtable_005D66D0 *)auStack_418,asStack_518,0x80);
  apUStack_404[0] = (Unk_main_vtable_005D66D0_Poly *)param_1[2];
  sub_main_0018ED28(2,apUStack_404,(Unk_main_vtable_005D66D0 *)auStack_418,0x14);
  sub_main_00191010((Unk_main_vtable_005D66D0 *)auStack_418,asStack_518,0x80);
  sub_main_003016E0(auStack_418,0x400);
  if ((param_1[3] & 1) != 0) {
    sub_main_00102DEC(auStack_418, 0xE1A02006);
  }
  if ((param_1[3] & 4) != 0) {
    sub_main_00102DEC(auStack_418, 0xE1A01007);
  }
  if ((param_1[3] & 2) != 0) {
    sub_main_00102DEC(auStack_418, 0xE1A00005);
  }
  sub_main_001001E0(asStack_518,auStack_418,0x80);
  return;
}

