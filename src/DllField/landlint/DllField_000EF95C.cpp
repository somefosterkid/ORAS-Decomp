//! DllField:0x000EF95C sub_DllField_000EF95C
// twin of DllField:0x000EFA84 sub_DllField_000EFA84 (tools/g6/twinxfer.py, distance 0)
#include "types.h"
#include "DllField/sub_DllField_00001F00.h"
#include "DllField/sub_DllField_00001F78.h"
#include "DllField/sub_DllField_00001F88.h"
#include "DllField/sub_DllField_000020E8.h"
#include "proto/sub_DllField_00002138.h"
#include "Unk_main_vtable_005DF560.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes





extern "C" void sub_DllField_00081718(void *param_1, u16 param_2, float *param_3, float *param_4, float *param_5, u8 param_6);
extern "C" void sub_DllField_00081B60(u32 *param_1,u32 *param_2,u32 *param_3);
extern "C" u32 sub_DllField_000EF95C(void * *param_1)
{
  float afStack_44 [3];
  u8 auStack_38 [12];
  u8 auStack_2c [12];
  u8 auStack_20[12];
  
  sub_DllField_00001F78(*param_1,auStack_2c);
  sub_DllField_000020E8(*param_1,auStack_2c,auStack_38,0x1e,afStack_44,auStack_20,1);
  sub_DllField_00081B60((u32 *)param_1,(u32 *)((Unk_main_vtable_005DF560 *)auStack_38),(u32 *)auStack_38);
  sub_DllField_00001F88(*param_1,auStack_38);
  sub_DllField_00081718(param_1,0x1e,afStack_44,(float *)((Unk_main_vtable_005DF560 *)auStack_20),afStack_44,1)
  ;
  sub_DllField_00001F00(*param_1,0x34);
  sub_DllField_00002138(*param_1);
  return 1;
}