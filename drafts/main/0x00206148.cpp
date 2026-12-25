//@flags: O2
//! 0x00206148 sub_main_00206148
#include "types.h"
#include "Unk_StructorLayouts.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00171F48(void);
extern "C" undefined4 * sub_main_00179C84(...);
extern "C" int sub_main_002A14AC(...);
extern int data_006699FC;
extern int data_005D50C4;
extern u8 data_005D52B4[];
extern int data_005D4FDC;
//! 0x00206148 sub_main_00206148
extern "C" undefined4 * sub_main_00206148(undefined4 param_1,int *param_2,Unk_main_vtable_005DAD0C *param_3)
{
  int k66 = 4;
  undefined4 a_91;
  undefined4* puVar3;
  undefined4* puVar1;
  s32 iVar2;
  a_91 = param_1;
  
  puVar1 = (undefined4 *)sub_main_00179C84(param_1,0);
  *(int * *)puVar1 = &data_006699FC;
  puVar1[6] = 0;
  undefined4 * puVar1_t57 = puVar1;
  *(undefined1 *)(puVar1_t57 + 7) = 1;
  int* p_data_005D50C422 = &data_005D50C4;
  ((int * *)puVar1)[4] = &(*p_data_005D50C422);
  puVar1[5] = 0;
  sub_main_002A14AC(puVar1 + k66,param_3, 0);
  if (!(*param_2 == 0)) {
    puVar1[3] = *param_2;
  } else {
    iVar2 = sub_main_00171F48();
    if (iVar2 == 0) {
      puVar3 = (undefined4 *)&data_005D4FDC;
    }
    else {
      puVar3 = (undefined4 *)(data_005D52B4 + iVar2 * 4);
    }
    puVar1[3] = *puVar3;
  }
  return puVar1;
}

