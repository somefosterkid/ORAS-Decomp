//! DllRandomTrade:0x00001130 sub_DllRandomTrade_00001130
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllRandomTrade_00000240(int, int, int);
extern "C" int sub_DllRandomTrade_00000278(void);
extern "C" int sub_DllRandomTrade_000002B8(void);
extern "C" int sub_DllRandomTrade_000002C0(...);
extern "C" int sub_DllRandomTrade_000002C8(...);
extern "C" int sub_DllRandomTrade_000002D0(...);
extern int data_00001258;
extern "C" undefined4 sub_DllRandomTrade_00001130(u8 *param_1)
{
  int iVar1;
  int *piVar2;
  
  sub_DllRandomTrade_00000278();
  iVar1 = sub_DllRandomTrade_000002B8();
  if (iVar1 == 0) {
    return 0;
  }
  piVar2 = *(int **)(param_1 + 0x78);
  if (piVar2 != (int *)0x0) {
    if (*(char *)(param_1 + 0xa1) == '\0') {
      iVar1 = 0;
      do {
        if (*(char *)((int)piVar2 + data_00001258 + iVar1) != '\0') {
          if (2 <= iVar1) {
            sub_DllRandomTrade_00000240(0, 0, 0);
          }
          if (piVar2[iVar1 + 0x455] != 0) {
            sub_DllRandomTrade_000002C0(piVar2[iVar1 + 0x455],*(undefined4 *)(piVar2[0x425] + 0x38))
            ;
            *(undefined1 *)((int)piVar2 + data_00001258 + iVar1) = 0;
          }
        }
        iVar1 = iVar1 + 1;
      } while (iVar1 < 2);
      if (piVar2[0x428] != 0) {
        sub_DllRandomTrade_000002C8(piVar2[0x427],piVar2[0x428],0);
      }
      if ((int *)piVar2[0x427] != (int *)0x0) {
        (**(code **)(*(int *)piVar2[0x427] + 4))((int *)piVar2[0x427]);
      }
      *(undefined1 *)((int)piVar2 + 0x115e) = 0;
      sub_DllRandomTrade_000002D0(piVar2[0x429]);
      *(undefined1 *)(param_1 + 0xa1) = 1;
      return 0;
    }
    *(int *)(param_1 + 0xa4) = *(int *)(param_1 + 0xa4) + 1;
    iVar1 = (**(code **)(*piVar2 + 0x30))();
    if (iVar1 == 0) {
      return 0;
    }
    if (*(int *)(param_1 + 0xa4) < 2) {
      return 0;
    }
  }
  return 1;
}

