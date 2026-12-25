//! DllGts:0x0000538C sub_DllGts_0000538C
#include "types.h"
#include "DllGts/Unk_DllGts_vtable_000203E8.h"
static inline int int3_(u32 x) { return (int)(x << 8) >> 8; }   // Ghidra's 3-byte signed

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_DllGts_000001FC(u32 a, u32 b, u32 c);
extern "C" int sub_DllGts_0000044C(...);
extern "C" int sub_DllGts_00000454(int);
extern "C" undefined4 sub_DllGts_0000538C(Unk_DllGts_vtable_000203E8 *param_1,undefined4 param_2,undefined4 param_3, undefined4 param_4)
{
  int iVar1;
  undefined4 uVar2;
  byte cStack_10;
  undefined3 uStack_f;
  
  cStack_10 = ((u32)(int3_((uint)param_4 >> 8)) << 8 | (u32)(u8)(1));
  iVar1 = sub_DllGts_0000044C(*(undefined4 *)param_1->m_10,&cStack_10);
  if (iVar1 == 0) {
    uVar2 = 0x22;
  }
  else {
    if (cStack_10 != '\0') {
      sub_DllGts_000001FC(0, 0, 0);
    }
    iVar1 = sub_DllGts_00000454(300);
    param_1->m_558 = iVar1 + 0x14;
    param_1->m_55c = 0x23;
    uVar2 = 0x3e;
  }
  return uVar2;
}

