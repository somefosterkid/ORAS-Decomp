//! 0x001765A8 sub_main_001765A8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _Z11Unk_WStrLenPKt(...);
extern "C" int _Z12sub_00184910j(...);
extern "C" int sub_main_001882B8(int, int *, int);
//! 0x001765A8 sub_main_001765A8
extern "C" void sub_main_001765A8(u8 *param_1,int *param_2)
{
  int *piVar2;
  int iVar1;
  int iVar3 = *(int *)(param_1 + 4);
  if (iVar3 != 0) {
    iVar1 = _Z11Unk_WStrLenPKt(iVar3);
    _Z12sub_00184910j();
    piVar2 = (int *)(iVar1 + 5);
    *piVar2 = iVar1 + 1;
    *param_2 = (int)(piVar2 + 1);
    int a_97 = iVar3;
    int iVar1_t63 = iVar1;
    sub_main_001882B8(a_97,piVar2 + 1,iVar1_t63 + 1);
    return;
  }
  *param_2 = 0;
  return;
}

