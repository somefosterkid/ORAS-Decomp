//! DllHologramMail:0x0000A130 sub_DllHologramMail_0000A130
#include "types.h"
#include "DllHologramMail/Unk_DllHologramMail_this_0000859C.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_DllHologramMail_0000E540[];
extern "C" int sub_DllHologramMail_00000B18(...);
extern "C" undefined4 sub_DllHologramMail_00000C00(void);
extern "C" int sub_DllHologramMail_00000C98(int, undefined1 *);
extern "C" int sub_DllHologramMail_00000CA0(...);
extern "C" int sub_DllHologramMail_0000658C(...);
static void sub_DllHologramMail_0000A130_body(Unk_DllHologramMail_this_0000859C *param_1, s32 k0) {
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 *puStack_28[3];
  undefined1 auStack_1c [12];
  
  if (param_1->m_138 == 0) {
    uVar3 = sub_DllHologramMail_00000C00();
    iVar2 = sub_DllHologramMail_00000B18(param_1->m_10,0x10,uVar3,data_DllHologramMail_0000E540);
    if (iVar2 < 0) goto LAB_0000a1ec;
    sub_DllHologramMail_0000658C(*(undefined4 *)((int)param_1->m_20 + 0x88),0x19);
    bVar1 = 6;
  }
  else {
    sub_DllHologramMail_00000C98(5,auStack_1c);
    puStack_28[0] = auStack_1c;
    *(undefined4 *)((u8 *)puStack_28 + 4) = 0;
    *(undefined4 *)((u8 *)puStack_28 + 8) = 0;
    iVar2 = sub_DllHologramMail_00000CA0(param_1->m_10,0x10,k0,&puStack_28[0]);
    if (iVar2 == 0) {
LAB_0000a1ec:
      sub_DllHologramMail_0000658C(*(undefined4 *)((int)param_1->m_20 + 0x88),0x1c);
      param_1->m_28 = 10;
      goto LAB_0000a200;
    }
    sub_DllHologramMail_0000658C(*(undefined4 *)((int)param_1->m_20 + 0x88),0x19);
    bVar1 = 4;
  }
  param_1->m_28 = bVar1;
LAB_0000a200:
  param_1->m_2C = 0;
  return;
}

extern "C" void sub_DllHologramMail_0000A130(Unk_DllHologramMail_this_0000859C *param_1) {
    sub_DllHologramMail_0000A130_body(param_1, 0);
}

