//! 0x0036C0B8 sub_main_0036C0B8
#include "types.h"
#include "Unk_main_vtable_005DD4E0.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0012403C(...);
extern "C" undefined8 sub_main_00146078(...);
extern "C" undefined4 sub_main_001F7BEC(...);
extern "C" byte sub_main_0036BD98(...);
extern "C" void sub_main_0036C0B8(Unk_main_vtable_005DD534 *param_1)
{
  byte bVar1;
  undefined4 uVar2;
  
  if (param_1->unk_28_t[9] != 0) {
    uVar2 = sub_main_001F7BEC(&param_1->m_10);
    *(undefined4 *)(param_1->unk_28_t + 4) = uVar2;
    bVar1 = sub_main_0036BD98(param_1->unk_28_t + 4);
    param_1->unk_28_t[8] = bVar1;
    param_1->unk_28_t[9] = 0;
  }
  if ((param_1->m_10 & 0xfffffffe) != 0) {
    if ((param_1->m_10 & 1) != 0) {
      sub_main_00146078();
    }
    sub_main_0012403C((byte *)(param_1->m_10 & 0xfffffffe));
    param_1->m_10 = 0;
  }
  param_1->m_24 = 0;
  return;
}

