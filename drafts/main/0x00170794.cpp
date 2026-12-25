//! 0x00170794 sub_main_00170794
#include "types.h"
#include "armintr.h"
#include "Unk_main_vtable_005DF63C.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001781A8(...);
extern "C" void sub_DllPuzzle_00007154(int param_1);
extern "C" void sub_main_00170794(Unk_main_vtable_005DF63C *param_1)
{
  int iVar1;
  int iVar2;
  
  iVar1 = (int)(((u32)iVar1 & ~(0xFFFFU << 0)) | (((u32)(param_1->m_14) & 0xFFFFU) << 0));
  iVar1 = (int)(((u32)iVar1 & ~(0xFFU << 16)) | (((u32)(param_1->unk_16[0]) & 0xFFU) << 16));
  iVar1 = (int)(((u32)iVar1 & ~(0xFFU << 24)) | (((u32)(param_1->unk_16[1]) & 0xFFU) << 24));
  if (iVar1 != 0) {
    if (param_1->m_8 != 0) {
      if (param_1->unk_16[2] == 0) {
        param_1->m_8 = 0;
        param_1->m_c = 0;
      }
      else {
        armintr_svc32();
        sub_main_001781A8((uint)param_1);
      }
    }
    *(undefined1 *)(param_1 + 8) = 0;
  }
  return;
}

