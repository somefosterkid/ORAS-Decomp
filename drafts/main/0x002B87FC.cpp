//@flags: fpreg
//! 0x002B87FC sub_main_002B87FC
#include "types.h"
#include "Unk_main_vtable_005DADA0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00102868(...);
extern "C" int sub_main_00123FA8(...);
extern "C" int sub_main_001F451C(...);
extern "C" int sub_main_002B8CD0(...);
extern "C" int sub_main_004B2088(...);
extern int data_0067006E;
extern u32 * data_006F0077;
//! 0x002B87FC sub_main_002B87FC
extern "C" int sub_main_002B87FC(Unk_main_vtable_005DADA0 *param_1,undefined4 *param_2,undefined4 param_3, undefined4 param_4,uint param_5)
{
  undefined4 param_4_c = param_4;
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  int aiStack_b8 [6];
  undefined1 auStack_a0 [132];
  
  Unk_main_vtable_005DADA0 * param_1_t32 = param_1;
  
  iVar1 = sub_main_004B2088(param_1_t32,param_2,param_4,param_5);
  if (-1 < iVar1) {
    if (param_5 != 0) {
      puVar2 = param_2 + -1;
      if ((param_5 & 1) != 0) {
        *param_2 = 0;
        puVar2 = param_2;
      }
      for (uVar3 = param_5 >> 1; uVar3 != 0; uVar3 = uVar3 - 1) {
        puVar2[1] = 0;
        puVar2 = puVar2 + 2;
        *puVar2 = 0;
      }
    }
    param_1->m_1b = (byte)param_3;
    sub_main_00102868(auStack_a0,0x40,&data_0067006E,param_3);
    aiStack_b8[1] = 0;
    u32* v_data_006F00775 = data_006F0077;
    aiStack_b8[0] = *v_data_006F00775;
    *(int *)((int)aiStack_b8 + *(int *)(aiStack_b8[0] + -0x30)) = data_006F0077[3];
    aiStack_b8[4] = 0;
    aiStack_b8[5] = 0;
    aiStack_b8[2] = 0;
    aiStack_b8[3] = 0;
    iVar1 = sub_main_00123FA8(aiStack_b8 + 1,auStack_a0,1);
    if (-1 < iVar1) {
      iVar1 = sub_main_002B8CD0(param_1,param_2,aiStack_b8,param_4,param_5);
    }
    sub_main_001F451C(aiStack_b8,0);
  }
  return iVar1;
}

