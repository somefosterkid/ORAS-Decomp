//@flags: O2
//! DllContestResult:0x00001BFC sub_DllContestResult_00001BFC
#include "types.h"
#include "DllContestResult/Unk_DllContestResultVtable_0000474C.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * sub_DllContestResult_00000190(u32 size, void* heap);
extern "C" int sub_DllContestResult_000002D0(int);
extern "C" void sub_DllContestResult_00001BFC(Unk_DllContestResultVtable_0000474C *param_1)
{
  uint uVar1;
  undefined4 *puVar2;
  void *pvVar3;
  
  uVar1 = param_1->m_8;
  if (uVar1 == 0) {
    param_1->m_8 = 1;
  }
  else {
    if (uVar1 == 1) {
      uVar1 = 2;
    }
    else {
      if (uVar1 != 2) {
        return;
      }
      sub_DllContestResult_000002D0(0x1e);
      pvVar3 = param_1->m_4;
      puVar2 = (undefined4 *)sub_DllContestResult_00000190(0xc,*(void **)((int)pvVar3 + 0x14));
      if (puVar2 != (undefined4 *)0x0) {
        puVar2[1] = 0;
        puVar2[2] = 0;
        *puVar2 = 0x474c;
      }
      *(undefined4 **)((int)pvVar3 + 0x10) = puVar2;
      ((void * *)puVar2)[1] = pvVar3;
      uVar1 = param_1->m_8 + 1;
    }
    param_1->m_8 = uVar1;
  }
  return;
}

