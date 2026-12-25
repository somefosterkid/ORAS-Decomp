//! 0x001F61B8 sub_main_001F61B8
#include "types.h"
#include "Unk_main_vtable_005D4B80.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" uint sub_main_001F6F24(uint *, int, int, int, int, int, int, int, int, int);
extern "C" uint sub_main_004A7B64(Unk_main_vtable_005D4B80 *);
static void sub_main_001F61B8_body(Unk_main_vtable_005D4B80 *param_1, undefined4 *param_2, undefined4 param_3, undefined4 param_4, s32 k0) {
  Unk_main_vtable_005D4B80 *param_1_c = param_1;
  ulonglong uVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uStack_28;
  uint uStack_28_c;
  
  uVar3 = param_2[2];
  if (uVar3 < 0x201) {
    uVar4 = *param_2;
    uVar5 = param_2[1];
    uVar1 = param_1_c->m_8;
    uVar2 = *(undefined4 *)((int)&param_1_c->m_8 + 4);
    uStack_28 = sub_main_004A7B64(param_1_c);
    uStack_28_c = uStack_28;
    sub_main_001F6F24(&uStack_28_c,k0,(int)uVar1,uVar2,uVar4,uVar5,uVar3,k0,param_3,param_4);
  }
  return;
}

extern "C" void sub_main_001F61B8(Unk_main_vtable_005D4B80 *param_1,undefined4 *param_2,undefined4 param_3, undefined4 param_4) {
    sub_main_001F61B8_body(param_1, param_2, param_3, param_4, 0);
}

