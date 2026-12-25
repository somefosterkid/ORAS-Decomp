//@flags: fpreg
//! 0x00175028 sub_main_00175028
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZN2nn3nex14RecursiveMutex6UnlockEv(...);
extern "C" void sub_main_00160294(...);
extern "C" int * sub_main_00174BB0(...);
template <class P> static inline int ihvc_0xc(P p) { return (**(code **)(*p + 0xc))(p); }
extern "C" int sub_main_00175028(u8 *param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5, int param_6)
{
  int param_4_c = param_4;
  int *piVar1;
  int iVar2;
  int iVar3;
  
  sub_main_00160294(*(int *)(param_1 + 4) + 0x110);
  piVar1 = (int *)sub_main_00174BB0(*(undefined4 *)(param_1 + 4),param_2,param_1 + 8,0x200,0,0,0,1);
  if (piVar1 == (int *)0x0) {
    _ZN2nn3nex14RecursiveMutex6UnlockEv(*(int *)(param_1 + 4) + 0x110);
  }
  else {
    iVar2 = (**(code **)(*piVar1 + 0x4c))();
    if (!((iVar2 == 0) || (iVar2 = ihvc_0xc(piVar1), iVar2 == 0))) {
      (**(code **)(*piVar1 + 0x40))(piVar1,param_5,0);
      iVar2 = param_4_c;
      if (param_6 != 0) {
        for (; 0 < iVar2; iVar2 = iVar2 - iVar3) {
          if (*(char *)(param_1 + 0x20a) != '\0') {
            _ZN2nn3nex14RecursiveMutex6UnlockEv(*(int *)(param_1 + 4) + 0x110);
            goto joined_r0x00175174;
          }
          if (param_6 <= iVar2) {
            iVar3 = param_6;
          } else {
            iVar3 = iVar2;
          }
          iVar3 = (**(code **)(*piVar1 + 0x24))(piVar1,param_3,iVar3 + 0x1fU & 0xffffffe0);
          if (iVar3 < 0) {
            _ZN2nn3nex14RecursiveMutex6UnlockEv(*(int *)(param_1 + 4) + 0x110);
            goto joined_r0x00175174;
          }
          if (iVar2 <= iVar3) break;
          param_3 = param_3 + iVar3;
        }
LAB_0017526c:
        _ZN2nn3nex14RecursiveMutex6UnlockEv(*(int *)(param_1 + 4) + 0x110);
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 0x38))();
        }
        return param_4_c;
      }
      iVar2 = (**(code **)(*piVar1 + 0x24))(piVar1,param_3,param_4_c + 0x1fU & 0xffffffe0);
      if ((u32)(-1) < (u32)iVar2) goto LAB_0017526c;
      _ZN2nn3nex14RecursiveMutex6UnlockEv(*(int *)(param_1 + 4) + 0x110);
    } else {
      _ZN2nn3nex14RecursiveMutex6UnlockEv(*(int *)(param_1 + 4) + 0x110);
    }
joined_r0x00175174:
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x38))();
    }
  }
  return -1;
}

