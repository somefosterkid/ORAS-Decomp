//@flags: fpreg
//! DllBattle:0x0007B2EC sub_DllBattle_0007B2EC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_DllBattle_00109364[];
extern "C" int sub_DllBattle_00001A80(...);
template <class P> static inline int ihvc_lBattle_0007B2EC_0x7c_c(P p) { return (**(code **)(*p + 0x7c))(p); }
template <class P> static inline int ihvc_lBattle_0007B2EC_0x98_c(P p) { return (**(code **)(*p + 0x98))(p); }
template <class P> static inline int ihvc_lBattle_0007B2EC_0x170_c(P p) { return (**(code **)(*p + 0x170))(p); }
static undefined4 sub_DllBattle_0007B2EC_body(int param_1, s32 k0) {
  int param_1_s = param_1;
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  
  if (*(int *)(data_DllBattle_00109364 + 100) != ((int)0x71E)) {
    *(int *)(data_DllBattle_00109364 + 100) = ((int)0x71E);
  }
  if (*(byte *)(param_1 + 0x267) == '\0') {
    uVar1 = 1;
  }
  else {
    iVar2 = *(int *)(param_1 + 0x2c8);
    iVar4 = k0;
    if (0 < iVar2) {
      do {
        iVar5 = param_1 + iVar4 * 4;
        iVar2 = ihvc_lBattle_0007B2EC_0x98_c(*(int **)(iVar5 + 0x100));
        if ((((iVar2 != 0) &&
             (iVar2 = ihvc_lBattle_0007B2EC_0x7c_c(*(int **)(iVar5 + 0x100)), iVar2 != 0)) &&
            (iVar2 = *(int *)(iVar5 + 0x100), *(char *)(iVar2 + 0x194) == '\0')) &&
           ((*(char *)(iVar2 + 0x192) == '\x01' && ((*(uint *)(iVar2 + 0xc0) & 0xff) != 0))))
        goto LAB_0007b064;
        iVar2 = *(int *)(param_1 + 0x2c8);
        iVar4 = iVar4 + 1;
        } while (iVar2 > iVar4);
    }
    iVar4 = 0;
    if (0 < iVar2) {
      do {
        iVar2 = param_1 + iVar4 * 4;
        piVar3 = *(int **)(iVar2 + 0x100);
        if (((piVar3 != (int *)0x0) && (iVar5 = ihvc_lBattle_0007B2EC_0x98_c(piVar3), iVar5 != 0)) &&
           (iVar2 = sub_DllBattle_00001A80(*(undefined4 *)(*(int *)(iVar2 + 0x100) + 0x164)),
           iVar2 == 1)) {
          return 0;
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < *(int *)(param_1_s + 0x2c8));
    }
    if (*(int *)(*(int *)(param_1_s + 0x198) + 8) == 0) {
      iVar4 = *(int *)(param_1_s + 400);
      iVar2 = ihvc_lBattle_0007B2EC_0x170_c(*(int **)(iVar4 + 0x28c));
      if (iVar2 == 0) {
        *(char *)(*(int *)(iVar4 + 0x34c) + 0xb7) = *(byte *)(*(int *)(iVar4 + 0x34c) + 0xb7) & 0xfe
        ;
        *(byte *)(*(int *)(iVar4 + 0x350) + 0xb7) = *(byte *)(*(int *)(iVar4 + 0x350) + 0xb7) & 0xfe
        ;
      }
      *(undefined1 *)(param_1_s + 0x267) = 0;
      return 1;
    }
LAB_0007b064:
    uVar1 = 0;
  }
  return uVar1;
}

extern "C" undefined4 sub_DllBattle_0007B2EC(int param_1) {
    return sub_DllBattle_0007B2EC_body(param_1, 0);
}

