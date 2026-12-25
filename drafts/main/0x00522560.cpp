//! 0x00522560 sub_main_00522560
#include "types.h"
#include "Unk_main_vtable_005DAE24.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001D0F88(int, Unk_main_vtable_005DAE24 *, int * *, int);
extern "C" int sub_main_001D0FD0(int, Unk_main_vtable_005DAE24 *, int * *, int);
extern "C" int sub_main_001D0FF4(int);
extern "C" int sub_main_001D11CC(void);
extern "C" int sub_main_00522560(s32 unused, int param_1, undefined4 param_2, Unk_main_vtable_005DAE24 *param_3, int *param_4)
{
  int iVar1;
  int *piStack_18;
  
  if (param_1 == 0 || param_4 == (int *)0x0) {
    return 0x2721;
  }
  piStack_18 = param_4;
  iVar1 = sub_main_001D11CC();
  if (iVar1 == 6) {
    iVar1 = sub_main_001D0FF4(param_1);
    if (iVar1 != 0) {
      return iVar1;
    }
  }
  else {
    if (iVar1 != 0x1c) {
      return 0x271b;
    }
    iVar1 = sub_main_001D0FD0(param_1,param_3,&piStack_18,param_2);
    if ((iVar1 != 0) && (iVar1 = sub_main_001D0F88(param_1,param_3,&piStack_18,param_2), iVar1 != 0)
       ) {
      return iVar1;
    }
  }
  *param_4 = (int)piStack_18;
  return 0;
}

