//! 0x00451364 sub_main_00451364
#include "types.h"
#include "DllSangoZukan/Unk_DllSangoZukan_vtable_00030C80.h"
#include "Unk_main_vtable_005DE89C.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" byte sub_main_00128768(void);
extern "C" void sub_main_0013DA98(Unk_main_vtable_005DE89C *, int, int, int, int);
extern "C" void sub_main_00451364(Unk_DllSangoZukan_vtable_00030C80 *param_1,uint param_2,undefined4 param_3, int param_4)
{
  int param_4_c = param_4;
  char bVar1;
  undefined4 uVar2;
  
  if (param_4_c != 0) {
    if (param_4_c == 1) {
      uVar2 = 1;
      goto LAB_00451198;
    }
    bVar1 = sub_main_00128768();
    if (bVar1 == 5) {
      uVar2 = 2;
      goto LAB_00451198;
    }
  }
  uVar2 = 0;
LAB_00451198:
  sub_main_0013DA98((Unk_main_vtable_005DE89C *)param_1,param_2,param_3,uVar2, 0x640);
  return;
}

