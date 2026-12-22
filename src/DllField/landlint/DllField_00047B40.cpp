//! DllField:0x00047B40 sub_DllField_00047B40
#include "types.h"
#include "DllField/sub_DllField_00001F78.h"
#include "DllField/sub_DllField_00001F88.h"
#include "DllField/sub_DllField_00002188.h"
#include "DllField/FieldEventState.h"
#include "Unk_main_vtable_005DF560.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes



extern "C" void sub_DllField_00081718(int *param_1,u16 param_2,float *param_3,float *param_4,float *param_5, u8 param_6);
extern "C" void sub_DllField_00081B60(u32 *param_1,u32 *param_2,u32 *param_3);
extern "C" u32 sub_DllField_00047B40(FieldEventState *param_1)
{
  u8 auStack_48 [12];
  float afStack_3c [3];
  u8 auStack_30 [12];
  float afStack_24 [3];
  u8 auStack_18 [12];
  
  sub_DllField_00001F78(param_1->m_0,auStack_30);
  sub_DllField_00002188(param_1->m_0,auStack_30,auStack_48,afStack_24,auStack_18,afStack_3c);
  sub_DllField_00081B60((u32 *)param_1,(u32 *)((Unk_main_vtable_005DF560 *)auStack_48),(u32 *)auStack_48);
  sub_DllField_00001F88(param_1->m_0,auStack_48);
  sub_DllField_00081718((int *)param_1,1,afStack_24,(float *)((Unk_main_vtable_005DF560 *)auStack_18),afStack_3c,0);
  return 1;
}

