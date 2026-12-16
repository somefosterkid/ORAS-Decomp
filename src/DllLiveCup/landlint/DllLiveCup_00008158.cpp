//! DllLiveCup:0x00008158 sub_DllLiveCup_00008158
#include "types.h"
#include "DllLiveCup/sub_DllLiveCup_00000388.h"
#include "DllLiveCup/Unk_sub_DllLiveCup_00008158_iVar1.h"
#include "DllLiveCup/Unk_sub_DllLiveCup_00008158_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllLiveCup_00000328(...);
extern "C" int sub_DllLiveCup_00000580(...);
extern "C" int sub_DllLiveCup_000005A8(...);
extern "C" void sub_DllLiveCup_00008158(Unk_sub_DllLiveCup_00008158_Arg0 *param_1) {
  Unk_sub_DllLiveCup_00008158_iVar1 *iVar1;
  
  if (param_1->m_34 == 0) {
    sub_DllLiveCup_000005A8(0x60000,0,0xffffffff, 0);
    iVar1 = param_1->m_54;
    sub_DllLiveCup_00000388(iVar1,1,1,0x16);
    sub_DllLiveCup_00000328(iVar1->m_5c,1,0x7b, 1);
    sub_DllLiveCup_00000328(iVar1->m_5c,1,0x82,0);
    sub_DllLiveCup_00000328(iVar1->m_5c,1,0x7f,0);
    iVar1 = param_1->m_10;
    iVar1->m_b8 = 1;
    sub_DllLiveCup_00000580(iVar1->m_b4,1);
    param_1->m_34 = 1;
  }
  return;
}

