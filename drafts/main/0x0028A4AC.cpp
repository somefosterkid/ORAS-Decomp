//! 0x0028A4AC sub_main_0028A4AC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int FUN_0029f40c(u8 *);
extern "C" int sub_main_00171FCC(int, int);
extern "C" undefined4 * sub_main_00173464(...);
extern "C" void sub_main_00178584(...);
extern "C" int sub_main_0017F058(void);
extern undefined4 data_0028A33C;
//! 0x0028A4AC sub_main_0028A4AC
extern "C" void sub_main_0028A4AC(u8 *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  undefined1 auStack_18 [12];
  undefined4 uStack_c;
  
  (**(code **)(**(int **)(param_1 + 0x6c) + 8))(*(int **)(param_1 + 0x6c));
  FUN_0029f40c(param_1);
  iVar1 = sub_main_0017F058();
  iVar1 = sub_main_00171FCC(*(undefined4 *)(iVar1 + 0x10),*(undefined4 *)(param_1 + 0x68));
  if (iVar1 != 0) {
    undefined4* p_data_0028A33C90 = &data_0028A33C;
    undefined4* p_data_0028A33C3 = &(*p_data_0028A33C90);
    undefined4* p_data_0028A33C24 = &(*p_data_0028A33C3);
    uStack_c = (*p_data_0028A33C24);
    puVar2 = (undefined4 *)sub_main_00173464(auStack_18,&uStack_c);
    u16 a_49 = iVar1;
    sub_main_00178584(a_49,2,*puVar2,puVar2[1],puVar2[2],1);
  }
  return;
}

