//@flags: O2
//! DllDialogCommon:0x0000068C sub_DllDialogCommon_0000068C
#include "types.h"
#include "DllDialogCommon/DialogCommon.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllDialogCommon_00000300(...);
extern "C" bool sub_DllDialogCommon_0000068C(Unk_DllDialogCommon_vtable_0000121C *param_1, s32 af_p1)
{
  int iVar1;
  DialogChild *self;
  Unk_DllDialogCommon_vtable_00001208 *pUVar2;
  
  pUVar2 = param_1->m_window;
  iVar1 = sub_DllDialogCommon_00000300(pUVar2, af_p1);
  self = pUVar2->m_child;
  if (self != (DialogChild *)0x0) {
    self->vf8();
  }
  if (iVar1 != 0) return 0; return 1;
}

