//! 0x00242CB4 sub_main_00242CB4
#include "types.h"
#include "Unk_TaskSlot.h"
#include "main/Unk_main_flow_00242AC8_A2.h"
#include "Unk_main_vtable_005D68A4.h"
#include "Unk_main_vtable_005DAC48.h"
#include "Unk_StructorLayouts.h"
#include "main/Unk_sub_00216AA8_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00171F48(void);
extern "C" int sub_main_00216AA8(Unk_sub_00216AA8_Arg0 *);
extern "C" void sub_main_00217158(Unk_main_vtable_005DAD0C *param_1,uint *param_2,uint param_3,code *param_4);
extern "C" void sub_main_002426E8(undefined4 *param_1,int *param_2,int *param_3);
extern "C" void sub_main_00243068(int *param_1, Unk_main_flow_00242AC8_A2 *);
extern "C" void sub_main_0024479C(Unk_main_vtable_005D68A4 *, int param_2);
extern "C" int sub_main_003031FE(int);
extern int data_006699FC;
extern int data_0060EFDC;
extern int data_0060EFE0;
extern int data_0060EF28;
extern int data_00669A04;
extern "C" void sub_main_00242CB4(undefined4 *param_1,Unk_main_vtable_005DAC48 *param_2, Unk_main_flow_00242AC8_A2 *param_3)
{
  int iVar1;
  code *pcVar2;
  int *piVar3;
  int iVar4;
  
  iVar1 = (**(code **)((int)param_3->m_0 + 8))(param_3);
  if (iVar1 == 6) {
    if ((char)param_3->m_20 == '\0') {
      iVar4 = param_3->m_c;
      iVar1 = sub_main_00171F48();
      if (iVar1 == 0) {
        piVar3 = (int *)0x669a08;
      }
      else {
        piVar3 = (int *)(data_00669A04 + iVar1 * 4);
      }
      if (iVar4 == *piVar3) {
        sub_main_00243068((int *)((Unk_main_vtable_005D68A4 *)param_2),param_3);
        if (((data_0060EFE0 & 1) == 0) && (iVar1 = sub_main_003031FE(0x60efe0), iVar1 != 0)) {
          sub_main_00216AA8((Unk_sub_00216AA8_Arg0 *)0x669638);
        }
        sub_main_00217158((Unk_main_vtable_005DAD0C *)param_2,(uint *)0x669638,0x244f5c,
                          (code *)((undefined *)0x0));
        *param_1 = 0;
        param_1[1] = 0;
        return;
      }
      sub_main_00243068((int *)((Unk_main_vtable_005D68A4 *)param_2),param_3);
      if (((data_0060EF28 & 1) == 0) && (iVar1 = sub_main_003031FE(0x60efe4), iVar1 != 0)) {
        sub_main_00216AA8((Unk_sub_00216AA8_Arg0 *)0x66967c);
      }
      sub_main_00217158((Unk_main_vtable_005DAD0C *)param_2,(uint *)0x66967c,0x245860,
                        (code *)((undefined *)0x0));
      pcVar2 = (code *)0x0;
      goto LAB_00242be0;
    }
  }
  else if (iVar1 == 0x14) {
    if (param_3->m_38 == 0) {
      if (((data_006699FC & 1) == 0) && (iVar1 = sub_main_003031FE(0x60efd8), iVar1 != 0)) {
        sub_main_00216AA8((Unk_sub_00216AA8_Arg0 *)0x6695b0);
      }
      sub_main_00217158((Unk_main_vtable_005DAD0C *)param_2,(uint *)0x6695b0,0x246944,
                        (code *)((undefined *)0x0));
      *param_1 = 0;
      param_1[1] = 0;
      return;
    }
    param_2->m_58 = (Unk_TaskSlot *)(param_3->m_38 | (uint)param_2->m_58 & 0xffc00000);
    sub_main_0024479C((Unk_main_vtable_005D68A4 *)param_2,(int)&param_3->m_20);
    if (((data_0060EFDC & 1) == 0) && (iVar1 = sub_main_003031FE(0x60efdc), iVar1 != 0)) {
      sub_main_00216AA8((Unk_sub_00216AA8_Arg0 *)0x6695f4);
    }
    sub_main_00217158((Unk_main_vtable_005DAD0C *)param_2,(uint *)0x6695f4,0x246048,(code *)((undefined *)0x0)
                     );
    *param_1 = 0;
    param_1[1] = 0;
    return;
  }
  pcVar2 = (code *)sub_main_002426E8;
LAB_00242be0:
  *(code * *)param_1 = pcVar2;
  param_1[1] = 0;
  return;
}

