//! 0x002548BC sub_main_002548BC
#include "types.h"
#include "Unk_main_vtable_005D6F64.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00171F48(void);
extern int data_006699DC;
extern "C" void sub_main_002548BC(Unk_main_vtable_005D6F64 *param_1,uint *param_2)
{
  uint *param_2_c = param_2;
  Unk_main_vtable_005D6F64 *param_1_c = param_1;
  sbyte sVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  
  if (param_1_c->m_c != *param_2_c >> 0x16) {
    param_1_c->m_c = *param_2_c >> 0x16;
    uVar4 = param_1_c->m_14;
    iVar2 = sub_main_00171F48();
    if (iVar2 == 0) {
      piVar3 = (int *)0x6699e0;
    }
    else {
      piVar3 = (int *)(data_006699DC + iVar2 * 4);
    }
    if ((*param_2_c >> 0x16 < *(uint *)*piVar3) &&
       (piVar3 = *(int **)(((uint *)*piVar3)[1] + (*param_2_c >> 0x16) * 4), piVar3 != (int *)0x0)) {
      sVar1 = (**(code **)(*piVar3 + 0x40))(piVar3,uVar4);
    }
    else {
      sVar1 = 0;
    }
    param_1_c->m_10 = sVar1;
  }
  return;
}

