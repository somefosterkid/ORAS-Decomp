//! 0x002C4980 sub_main_002C4980
#include "types.h"
#include "DllField/Unk_DllField_vtable_00107604.h"
#include "Unk_main_vtable_005D66D0.h"
#include "Unk_main_vtable_005DAC48.h"
#include "Unk_main_vtable_005DAE24.h"
#include "Unk_main_vtable_005DDC08.h"
#include "main/Unk_sub_004B20D4_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00125140(int, int);
extern "C" undefined4 *sub_main_0015EBE0(void* p, u32 n);
extern "C" void sub_main_002C4524(Unk_main_vtable_005DAE24 *, short, int);
extern "C" uint sub_main_002C5B98(uint *, Unk_DllField_vtable_00107604 *, int, int, int);
extern "C" undefined8 sub_main_00300CDC(Unk_main_vtable_005DAE24 *, Unk_main_vtable_005DAC48 *, Unk_main_vtable_005DDC08 *, Unk_main_vtable_005DAE24 *);
extern "C" undefined4 *sub_main_003016E0(Unk_DllField_vtable_00107604 *, int);
extern "C" uint sub_main_004B20D4(Unk_sub_004B20D4_Arg0 *);
extern "C" void sub_main_004B20E4(int, int);
extern int data_005A3B69;
extern "C" int sub_main_002C4980(Unk_sub_004B20D4_Arg0 *param_1,Unk_DllField_vtable_00107604 *param_2)
{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  Unk_main_vtable_005DAC48 *pUVar4;
  Unk_main_vtable_005DAE24 *pUVar5;
  int ua_r7;
  bool bVar6;
  undefined8 uVar7;
  uint uStack_24;
  Unk_FlagTarget aUStack_20 [2];
  
  iVar1 = (**(code **)(*(int *)param_1->pad_0 + 0x14))(param_1,&data_005A3B69,0x15);
  bVar6 = iVar1 == 0;
  if (!bVar6) {
    ua_r7 = iVar1 + 2;
    bVar6 = ua_r7 == 0;
  }
  if (bVar6) {
    iVar1 = -0x1edeeff8;
  }
  else {
    sub_main_004B20E4(aUStack_20,(int)param_1);
    uVar2 = sub_main_004B20D4(param_1);
    sub_main_002C4524((Unk_main_vtable_005DAE24 *)0x68daf0,(short)uVar2,aUStack_20);
    pUVar5 = *(Unk_main_vtable_005DAE24 **)(*(int *)param_1->pad_0 + 0x14);
    uVar7 = (*(code *)pUVar5)(param_1,&data_005A3B69,0x18);
    pUVar4 = (Unk_main_vtable_005DAC48 *)((ulonglong)uVar7 >> 0x20);
    bVar6 = (int)uVar7 == 0;
    if (!bVar6) {
      pUVar4 = (Unk_main_vtable_005DAC48 *)((int)uVar7 + 2);
      bVar6 = pUVar4 == (Unk_main_vtable_005DAC48 *)0x0;
    }
    if (!bVar6) {
      sub_main_00300CDC((Unk_main_vtable_005DAE24 *)0x68dbf8,pUVar4,(Unk_main_vtable_005DDC08 *)0xfe
                        ,pUVar5);
      uVar7 = (**(code **)(*(int *)param_1->pad_0 + 0x14))(param_1,&data_005A3B69,0x19);
      pUVar4 = (Unk_main_vtable_005DAC48 *)((ulonglong)uVar7 >> 0x20);
      bVar6 = (int)uVar7 == 0;
      if (!bVar6) {
        pUVar4 = (Unk_main_vtable_005DAC48 *)((int)uVar7 + 2);
        bVar6 = pUVar4 == (Unk_main_vtable_005DAC48 *)0x0;
      }
      if (bVar6) {
        sub_main_0015EBE0((Unk_main_vtable_005DAE24 *)0x68dcf6,(Unk_main_vtable_005D66D0 *)0xfe);
      }
      else {
        sub_main_00300CDC((Unk_main_vtable_005DAE24 *)0x68dcf6,pUVar4,
                          (Unk_main_vtable_005DDC08 *)0xfe,(Unk_main_vtable_005DAE24 *)0x68dbf8);
      }
      uStack_24 = data_006172A8.m_0c;
      uVar2 = sub_main_002C5B98(&uStack_24,param_2,0x68daf0,0x68dbf8,0x68dcf6);
      if (uVar2 == 0xc920181a) {
        sub_main_00125140(0xc920181a,0x2c48c4);
      }
      iVar1 = 8;
      puVar3 = &param_2[-1].m_138;
      do {
        iVar1 = iVar1 + -1;
        *(undefined2 *)(puVar3 + 10) = 0;
        puVar3 = puVar3 + 0x14;
        *(undefined2 *)puVar3 = 0;
      } while (iVar1 != 0);
      return uVar2;
    }
    sub_main_003016E0(param_2,0x280);
    iVar1 = 0;
  }
  return iVar1;
}

