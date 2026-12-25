//! 0x002BC4E4 sub_main_002BC4E4
#include "types.h"
#include "armintr.h"
#include "Unk_main_vtable_005DEBD8.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int * sub_main_00132F60(int *param_1);
extern "C" uint sub_main_0016037C(uint param_1);
extern "C" void sub_main_00170414(int *param_1);
extern "C" int sub_main_002C25B4(int *);
extern "C" int sub_main_002C2640(int *);
extern "C" int sub_main_002C5E38(void);
extern "C" void sub_main_002BC4E4(u8 *param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x58);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x18))(piVar1,0);
    sub_main_00170414((int *)(param_1 + 0x5c));
    armintr_svc24();
    if ((int)*(Unk_main_vtable_005DEBD8 **)(param_1 + 0x54) < 0) {
      sub_main_0016037C((uint)(*(Unk_main_vtable_005DEBD8 **)(param_1 + 0x54)));
    }
    (**(code **)(**(int **)(param_1 + 0x58) + 0x1c))(*(int **)(param_1 + 0x58));
    sub_main_00132F60((int *)(param_1 + 0x5c));
    if (*(int **)(param_1 + 0x58) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x58) + 4))(*(int **)(param_1 + 0x58));
    }
    *(undefined4 *)(param_1 + 0x58) = 0;
  }
  { u8 *sb0 = param_1 + 0x9C; sub_main_002C25B4((int *)(sb0 + 0x0));
  sub_main_002C5E38();
  sub_main_002C2640((int *)(sb0 + 0x0)); }
  *(undefined2 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  return;
}

