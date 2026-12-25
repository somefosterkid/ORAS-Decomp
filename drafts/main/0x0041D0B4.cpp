//! 0x0041D0B4 sub_main_0041D0B4
#include "types.h"
#include "armintr.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void _ZdlPv(...);
extern "C" void sub_main_00139DA4(...);
extern "C" void sub_main_00178170(int *param_1);
extern "C" void sub_main_001D21A0(void);
extern "C" longlong sub_main_0041C9A4(int param_1);
extern int data_005F4888;
extern "C" void sub_main_0041D0B4(u8 *param_1)
{
  int *piVar1;
  int *piVar2;
  
  if (*(int *)(param_1 + 0xe4) != 0) {
    sub_main_0041C9A4(0);
    piVar1 = *(int **)(param_1 + 0xe4);
    if (piVar1 != (int *)0x0) {
      if (piVar1[5] != 0) {
        armintr_svc35();
        piVar1[5] = 0;
      }
      if (piVar1[4] != 0) {
        armintr_svc35();
        piVar1[4] = 0;
      }
      piVar2 = piVar1 + 2;
      sub_main_00178170(piVar2);
      if (*piVar2 != 0) {
        armintr_svc35();
        *piVar2 = 0;
      }
      sub_main_00178170(piVar1);
      if (*piVar1 != 0) {
        armintr_svc35();
        *piVar1 = 0;
      }
      _ZdlPv(piVar1);
    }
    *(undefined4 *)(param_1 + 0xe4) = 0;
    sub_main_001D21A0();
    sub_main_00139DA4(data_005F4888);
    sub_main_00139DA4(*(undefined4 *)(param_1 + 0x114));
    *(undefined4 *)(param_1 + 0x114) = 0;
    *(undefined1 *)(param_1 + 0x118) = 0;
  }
  return;
}

