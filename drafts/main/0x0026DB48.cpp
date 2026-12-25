//! 0x0026DB48 sub_main_0026DB48
#include "types.h"
#include "Unk_main_vtable_005D7924.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00165300(void);
extern "C" int sub_main_002E2C64(void);
extern "C" int sub_main_002E54D8(...);
extern u8 data_006124E0[];
extern "C" undefined4 sub_main_0026DB48(Unk_main_vtable_005D7924 *param_1,undefined4 param_2,uint param_3,int *param_4)
{
  int *param_4_c = param_4;
  int iVar1;
  undefined4 uVar2;
  int iStack_1c;
  
  uVar2 = 0;
  if (param_3 >= 0x2001) {
    iVar1 = sub_main_002E54D8(&iStack_1c,param_1->m_4,param_2,param_3,4,0,8);
  } else {
    iVar1 = sub_main_002E2C64();
  }
  if (iVar1 < 0) {
    iStack_1c = sub_main_00165300();
  }
  if (iStack_1c < 0) {
    uVar2 = 2;
    if (iStack_1c != -6) {
      uVar2 = 1;
    }
  }
  else if (param_4_c != (int *)0x0) {
    *param_4_c = iStack_1c;
  }
  (**(code **)(data_006124E0 + 0x17c))(uVar2,param_2,param_3,param_4_c);
  return uVar2;
}

