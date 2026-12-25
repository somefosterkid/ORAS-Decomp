//! 0x0018E400 sub_main_0018E400
#include "types.h"
#include "Unk_main_vtable_005D66D0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int * sub_main_00188828(int param_1);
extern u8 data_0066AC08[];
extern int data_00612574;
extern u8 data_0066AC08[];
extern int data_0018E4D4;
extern int data_006124ED;
extern int data_006124E0;
extern int data_00669DCC;
extern "C" int sub_main_0018E400(Unk_main_vtable_005D66D0 *param_1)
{
  int *piVar1;
  int iVar2;
  
  iVar2 = data_0018E4D4 + (int)param_1 * 0x1c0;
  if (*(char *)(((int)data_0066AC08) + 0xd) != '\0') {
    piVar1 = (int *)sub_main_00188828(*(undefined4 *)(((int)data_0066AC08) + 0x94));
    if (*piVar1 != 0) {
      return *(int *)((int)param_1 * 0x1c0 + 0x66ac10) + *piVar1 * 0xd8;
    }
  }
  return (int)param_1 * 0x1c0 + 0x66ac18;
}

