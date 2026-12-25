//@flags: fpregO2
//! 0x0038D400 sub_main_0038D400
#include "types.h"
#include "Unk_main_vtable_005DECDC.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00376134(...);
extern "C" void sub_main_0038C070(Unk_main_vtable_005DECDC *, int *, int, int *, int *);
extern "C" void sub_main_0038CFE0(Unk_main_vtable_005DECDC *, int *, int, int, int);
//! 0x0038D400 sub_main_0038D400
extern "C" void sub_main_0038D400(Unk_main_vtable_005DECDC *param_1,undefined4 param_2,int *param_3, undefined4 param_4,int *param_5,undefined4 param_6,int param_7,int *param_8, undefined4 param_9)
{
  undefined4 param_6_c = param_6;
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iStack_34;
  int iStack_30;
  
  sub_main_0038C070(param_1,param_3,param_7,&iStack_34,&iStack_30);
  uVar2 = (**(code **)(*param_8 + 0x54))(param_8);
  uVar3 = (**(code **)(*param_5 + 0x54))(param_5);
  uVar4 = (**(code **)(*param_3 + 0x54))(param_3);
  sub_main_00376134(param_1->m_40,param_2,param_4,uVar4,param_6_c,uVar3,
                    *(undefined4 *)((int)param_1->m_30 + param_7 * 0xc),uVar2,param_9);
  sub_main_0038CFE0(param_1,param_3,param_7,iStack_34,iStack_30);
  { void * *g_30 = &param_1->m_30; **(undefined1 **)((int)(*g_30) + param_7 * 0xc) = 3;
  iVar5 = 0;
  if (0 < *(short *)(param_1->unk_14 + 10)) {
    do {
      iVar1 = iVar5 * 0x20;
      *(undefined1 *)(*(int *)(*(int *)(param_1->unk_14 + 0x10) + iVar1) + 0x18) = 1;
      iVar5 = (int)(short)((short)iVar5 + 1);
      *(undefined1 *)(*(int *)(*(int *)(param_1->unk_14 + 0x10) + iVar1) + 0x18) = 1;
    } while (iVar5 < *(short *)(param_1->unk_14 + 10));
  }
  return; }
}

