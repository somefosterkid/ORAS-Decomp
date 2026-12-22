//! DllField:0x000451A0 sub_DllField_000451A0
#include "types.h"
#include "DllField/sub_DllField_00000C68.h"
#include "DllField/sub_DllField_00000C70.h"
#include "DllField/sub_DllField_00001F00.h"
#include "DllField/sub_DllField_00001F78.h"
#include "DllField/sub_DllField_00001F88.h"
#include "DllField/sub_DllField_000020E8.h"
#include "DllField/FieldEventState.h"
#include "Unk_main_vtable_005DF560.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes






extern "C" void sub_DllField_00081718(int *param_1,u16 param_2,float *param_3,float *param_4,float *param_5, u8 param_6);
extern "C" void sub_DllField_00081B60(u32 *param_1,u32 *param_2,u32 *param_3);
extern "C" u32 sub_DllField_000451A0(FieldEventState *param_1)
{
  float afStack_44 [3];
  u8 auStack_38 [12];
  u8 auStack_2c [12];
  u8 auStack_20 [16];
  
  sub_DllField_00001F78(param_1->m_0,auStack_20);
  sub_DllField_000020E8(param_1->m_0,auStack_20,auStack_38,0x10,afStack_44,auStack_2c,1);
  sub_DllField_00000C68(param_1->m_0,afStack_44);
  sub_DllField_00000C70(param_1->m_0,auStack_2c);
  sub_DllField_00081B60((u32 *)param_1,(u32 *)((Unk_main_vtable_005DF560 *)auStack_38),(u32 *)auStack_38);
  sub_DllField_00001F88(param_1->m_0,auStack_38);
  sub_DllField_00081718((int *)param_1,0x10,afStack_44,(float *)((Unk_main_vtable_005DF560 *)auStack_2c),afStack_44,1)
  ;
  sub_DllField_00001F00(param_1->m_0,0x20);
  return 1;
}

