//! 0x00220D48 sub_main_00220D48
#include "types.h"
#include "Unk_main_vtable_005D66D0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _Z12sub_00184910j(...);
extern "C" void sub_main_00235EBC(...);
extern "C" int sub_main_002B07B0(int, int *, int, int, int, int);
template <class P> static inline int ihvc_0x44(P p) { return (**(code **)(*p + 0x44))(p); }
extern "C" void sub_main_00220D48(int *param_1)
{
  int iVar1;
  int iVar1_c;
  int iVar2;
  undefined4 uVar3;
  
  if (param_1[0x2a] == 0) {
    iVar1 = _Z12sub_00184910j(0x150);
    iVar1_c = iVar1;
    if (iVar1_c != 0) {
      iVar2 = sub_main_002B07B0(iVar1_c,param_1,4,0x40,0,0);
    } else {
      iVar2 = 0;
    }
    param_1[0x2a] = iVar2;
    *(char *)(iVar2 + 0x24) = (char)param_1[0x53];
    iVar2 = ihvc_0x44(param_1);
    if ((iVar2 == 0) || (iVar2 = ihvc_0x44(param_1), iVar2 == -1)) {
      *(undefined4 *)(*(int *)(param_1[0x2a] + 0x11c) + 4) = 1000;
    }
    else {
      iVar2 = *(int *)(param_1[0x2a] + 0x11c);
      uVar3 = ihvc_0x44(param_1);
      *(undefined4 *)(iVar2 + 4) = uVar3;
    }
    sub_main_00235EBC(param_1[1] + 0x14,(Unk_main_vtable_005D66D0 *)param_1[0x2a]);
    return;
  }
  return;
}

