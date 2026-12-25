//! 0x002B8EC8 sub_main_002B8EC8
#include "types.h"
#include "Unk_main_vtable_005DADA0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001F451C(...);
extern "C" void sub_main_00102868(...);
extern "C" int sub_main_00123FA8(...);
extern "C" int sub_main_002B93DC(...);
extern "C" void sub_main_002B9A98(...);
extern int data_002B8DF0;
extern int data_002B8DF4;
extern u32 * data_006F0077;
//! 0x002B8EC8 sub_main_002B8EC8
extern int data_002B8DF8;
extern "C" int sub_main_002B8EC8(Unk_main_vtable_005DADA0 *param_1,undefined4 *param_2,undefined4 param_3, int param_4)
{
  int param_4_c = param_4;
  int iVar1;
  iVar1 = data_002B8DF0;
  undefined4 param_3_c = param_3;
  
  uint uVar2;
  int aiStack_c8 [6];
  undefined1 auStack_b0 [144];
  int* p_data_002B8DF48 = &data_002B8DF4;
  if ((param_1->m_1c != 0) && (iVar1 = (*p_data_002B8DF48), param_4_c != 0)) {
    iVar1 = 0;
  }
  if (0 <= iVar1) {
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = 0;
    }
    uVar2 = param_1->m_2c;
    sub_main_002B9A98(uVar2,uVar2 + 0x600,0x200,param_4_c);
    param_1->m_1b = (byte)param_3_c;
    
    sub_main_00102868(auStack_b0,0x40,"n",param_3_c);
    aiStack_c8[1] = 0;
    aiStack_c8[0] = *((u32 *)&data_006F0077);
    *(int *)((int)(u8)aiStack_c8 + *(int *)(aiStack_c8[0] + -0x30)) = data_006F0077[3];
    aiStack_c8[4] = 0;
    aiStack_c8[5] = 0;
    aiStack_c8[2] = 0;
    aiStack_c8[3] = 0;
    iVar1 = sub_main_00123FA8(aiStack_c8 + 1,auStack_b0,1);
    if (0 <= iVar1) {
      s8 param_4_c_t72 = param_4_c;
      iVar1 = sub_main_002B93DC(param_1,param_2,param_4_c_t72,uVar2,0x600 + uVar2,aiStack_c8);
    }
    sub_main_001F451C(aiStack_c8,0, 0, 0);
  }
  return iVar1;
}

