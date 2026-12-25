//! 0x00165A2C sub_main_00165A2C
#include "types.h"
#include "armintr.h"
#include "Unk_main_vtable_005DAC48.h"
#include "Unk_main_vtable_005DAE24.h"
#include "Unk_main_vtable_005DF63C.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" uint sub_main_00170680(int, Unk_main_vtable_005DAE24 *, int);
extern "C" void sub_main_00170794(Unk_main_vtable_005DF63C *);
extern "C" uint sub_main_00173E20(...);
extern "C" uint sub_main_0017468C(...);
extern int data_0062AC2C;
extern int data_0062AC30;
extern int data_0068D540;
extern "C" int sub_main_00165A2C(Unk_main_vtable_005DAE24 *param_1,int param_2)
{
  Unk_main_vtable_005DAE24 *param_1_c = param_1;
  uint uVar1;
  int iStack_14;
  
  uVar1 = sub_main_00173E20((undefined4 *)0x62ac30,(Unk_main_vtable_005DAC48 *)"...");
  if (-1 < (int)uVar1) {
    iStack_14 = data_0062AC30;
    if (param_2 != 0) {
      sub_main_00170680(0x68d52c,param_1_c,param_2);
    }
    uVar1 = sub_main_0017468C(&iStack_14,data_0068D540,param_2);
    if (-1 < (int)uVar1) {
      data_0062AC2C = 1;
      return 0;
    }
    if (data_0062AC30 != 0) {
      armintr_svc35();
      data_0062AC30 = 0;
    }
    sub_main_00170794((Unk_main_vtable_005DF63C *)0x68d52c);
  }
  return uVar1;
}

