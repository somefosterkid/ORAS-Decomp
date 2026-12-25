//! DllGameSync:0x00003C68 sub_DllGameSync_00003C68
// fuzzy twin of DllGameSync:0x00001CA8 sub_DllGameSync_00001CA8 (tools/g6/fuzzytwin.py, similarity 0.960)
#include "types.h"
#include "DllGameSync/Unk_DllGameSync_vtable_000044F4.h"
#include "Unk_main_vtable_005DF910.h"
#include "Unk_main_vtable_005E0374.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_DllGameSync_000001E8(void);
extern "C" int sub_DllGameSync_00000330(int, Unk_main_vtable_005E0374 *);
extern "C" void sub_DllGameSync_00003C68(Unk_DllGameSync_vtable_000044F4 *param_1,Unk_main_vtable_005DF910 *param_2, Unk_main_vtable_005E0374 *param_3)
{
    param_3 = (Unk_main_vtable_005E0374 *)((u8 *)param_3 - 0x24);
  byte bVar1;
  undefined4 uVar2;
  
  if (param_3 == (Unk_main_vtable_005E0374 *)0x7d0) {
    if (param_1->m_e1 != 1) goto code_r0x00001ce8;
    bVar1 = 2;
  }
  else {
    if (param_3 == (Unk_main_vtable_005E0374 *)0xbb7) {
      param_1->m_131 = 1;
      goto LAB_00001d00;
    }
code_r0x00001ce8:
    uVar2 = sub_DllGameSync_000001E8();
    sub_DllGameSync_00000330(uVar2,param_3);
    bVar1 = 4;
  }
  param_1->m_e1 = bVar1;
LAB_00001d00:
  param_1->m_138 = 0xf;
  return;
}