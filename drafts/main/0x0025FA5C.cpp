//! 0x0025FA5C sub_main_0025FA5C
#include "types.h"
#include "Unk_ParamBlocks.h"
#include "main/Unk_main_flow_001874EC_A0.h"
#include "Unk_main_vtable_005D7270.h"
#include "Unk_main_vtable_005DA7C0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0018743C(Unk_ParamInit *);
extern "C" void sub_main_0025FB58(Unk_main_vtable_005D7270 *param_1,Unk_main_vtable_005DA7C0 *param_2,Unk_main_vtable_005DA7C0 *param_3,int param_4,Unk_main_flow_001874EC_A0 *);
extern int data_005DB074;
extern "C" undefined4 sub_main_0025FA5C(int param_1,int param_2,Unk_main_vtable_005DA7C0 *param_3, Unk_main_vtable_005DA7C0 *param_4,undefined4 *param_5)
{
  int param_1_c = param_1;
  Unk_main_flow_001874EC_A0 UStack_84;
  
  UStack_84.m_0 = &data_005DB074;
  UStack_84.m_68 = 0;
  sub_main_0018743C((Unk_ParamInit *)&UStack_84);
  sub_main_0025FB58((Unk_main_vtable_005D7270 *)param_1_c,(Unk_main_vtable_005DA7C0 *)param_2,param_3,
                    (int)param_4,&UStack_84);
  *param_5 = ((u32)((ulonglong)(UStack_84.m_pad2) >> 0));
  param_5[1] = ((u32)((ulonglong)(UStack_84.m_pad2) >> 32));
  param_5[2] = (*(u32 *)((u8 *)&UStack_84.m_pad2 + 8));
  param_5[3] = (*(u32 *)((u8 *)&UStack_84.m_pad2 + 12));
  param_5[4] = 0x10;
  return 1;
}

