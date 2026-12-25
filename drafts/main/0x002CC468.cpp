//! 0x002CC468 sub_main_002CC468
#include "types.h"
#include "Unk_main_vtable_005DAE24.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_00125918(void);
extern "C" undefined8 sub_main_00300CDC(...);
extern "C" bool sub_main_002CC468(u8 *param_1,int param_2,Unk_main_vtable_005DAE24 *param_3,uint param_4)
{
  undefined4 uVar1;
  
  if (param_3 == (Unk_main_vtable_005DAE24 *)0x0) {
LAB_002cc2b0:
    uVar1 = sub_main_00125918();
    return uVar1;
  }
  if (param_2 != 0x23) {
    if (param_2 == 0x30) {
      if (1 < param_4) {
        param_4 = 1;
      }
      sub_main_00300CDC(param_3,(uint *)(param_1 + 4),param_4,(byte)param_4);
      return 0;
    }
    if (param_2 != 0x31) {
      if (param_2 == 0x32) {
        if (0x100 < param_4) {
          param_4 = 0x100;
        }
        sub_main_00300CDC(param_3,(uint *)(param_1 + 0xc),param_4,(byte)param_4);
        return 0;
      }
      goto LAB_002cc2b0;
    }
  }
  if (4 < param_4) {
    param_4 = 4;
  }
  sub_main_00300CDC(param_3,(uint *)(param_1 + 8),param_4,(byte)param_4);
  return 0;
}

