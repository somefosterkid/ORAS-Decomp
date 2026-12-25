//@flags: fpreg
//! 0x00207B6C sub_main_00207B6C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_006124E0[];
extern "C" void sub_main_0017E9BC(void);
extern "C" void sub_main_0017EA10(int);
extern "C" int sub_main_0017F058(void);
extern "C" int sub_main_0018B760(...);
template <class P> static inline int ihvc_0x54(P p) { return (**(code **)(*p + 0x54))(p); }
template <class P> static inline int ihvc_0x58(P p) { return (**(code **)(*p + 0x58))(p); }
template <class P, class A0> static inline int ihvc_0x58(P p, A0 a0) { return (**(code **)(*p + 0x58))(p, a0); }
extern "C" undefined4 sub_main_00207B6C(int *param_1)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = sub_main_0018B760(param_1[3] + 0xa4,(char)param_1[1],(char)param_1[4]);
  iVar2 = ((int)data_006124E0);
  iVar4 = 0;
  if (iVar1 != 0) {
    *(undefined1 *)(param_1 + 4) = 0;
  }
  if (!(*(char *)(iVar2 + 0x11) == '\0')) {
    iVar2 = sub_main_0017F058();
    if (iVar2 != 0) {
      iVar4 = *(int *)(iVar2 + 0xc);
    }
    iVar4 = iVar4 + 0x88;
  } else {
    iVar2 = sub_main_0017F058();
    if (iVar2 != 0) {
      iVar4 = *(int *)(iVar2 + 0xc);
    }
    iVar4 = iVar4 + 0x58;
  }
  sub_main_0017E9BC();
  ihvc_0x54(param_1);
  iVar2 = *(int *)(param_1[0x19] + 8);
  if (iVar2 != param_1[0x19]) {
    do {
      iVar1 = *(int *)(iVar2 + 0xc);
      if (!(*(int *)(iVar2 + 0xc) == 0)) {
        do {
          iVar3 = iVar1;
          iVar1 = *(int *)(iVar3 + 8);
        } while (*(int *)(iVar3 + 8) != 0);
      } else {
        iVar1 = *(int *)(iVar2 + 4);
        iVar3 = iVar2;
        if (iVar2 == *(int *)(iVar1 + 0xc)) {
          do {
            iVar3 = iVar1;
            iVar1 = *(int *)(iVar3 + 4);
          } while (iVar3 == *(int *)(iVar1 + 0xc));
        }
        if (*(int *)(iVar3 + 0xc) != iVar1) {
          iVar3 = iVar1;
        }
      }
      ihvc_0x58(*(int **)(iVar2 + 0x34), 4);
      iVar2 = iVar3;
    } while (iVar3 != param_1[0x19]);
  }
  ihvc_0x58(param_1);
  sub_main_0017EA10(iVar4);
  return 1;
}

