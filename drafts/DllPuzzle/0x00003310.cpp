//@flags: fpreg
//! DllPuzzle:0x00003310 sub_DllPuzzle_00003310
#include "types.h"
#include "DllPuzzle/Unk_DllPuzzle_flow_00003310_A0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllPuzzle_000003E0(...);
extern "C" void sub_DllPuzzle_00006884(u8 *, int, int);
extern "C" void sub_DllPuzzle_00006B90(u8 *);
extern int data_000033E0;
extern "C" void sub_DllPuzzle_00003310(Unk_DllPuzzle_flow_00003310_A0 *param_1,int param_2)
{
  int *piVar1;
  u8 *iVar2;
  
  iVar2 = ((u8 *)param_1) + param_2 * 0xc;
  piVar1 = (int *)(iVar2 + 0x1648);
  if (*piVar1 == 0) {
    sub_DllPuzzle_00006B90(((u8 *)param_1));
    sub_DllPuzzle_000003E0(0x10003C,0,-1,0);
  }
  { u8 *sb0 = iVar2 + 0x1644; *piVar1 = *piVar1 + 1;
  sub_DllPuzzle_00006884(((u8 *)param_1),param_2,*(undefined1 *)(sb0 + 0x0));
  sub_DllPuzzle_00006884(((u8 *)param_1),param_2,*(undefined1 *)(iVar2 + 0x1645));
  if (*piVar1 >= *(int *)(iVar2 + 0x164c)) {
    *piVar1 = 0;
    *(signed char *)(sb0 + 0x0) = -1;
    *(signed char *)(iVar2 + 0x1645) = -1;
    if (param_1->m_38 != '\x02') {
      param_1->m_166c = param_1->m_166c + 1;
    }
  } }
  return;
}

