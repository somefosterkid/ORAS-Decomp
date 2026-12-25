//@flags: fpreg
//! DllTrialDownload:0x00002C30 sub_DllTrialDownload_00002C30
#include "types.h"
#include "DllTrialDownload/Unk_DllTrialDownload_vtable_00008670.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllTrialDownload_00000190(...);
extern "C" int sub_DllTrialDownload_00000370(...);
extern "C" int sub_DllTrialDownload_00000378(...);
extern "C" undefined4 sub_DllTrialDownload_00000380(...);
extern "C" int sub_DllTrialDownload_00000388(...);
extern "C" void * sub_DllTrialDownload_00000390(...);
extern "C" int sub_DllTrialDownload_00000398(...);
extern "C" Unk_DllTrialDownload_vtable_00008670_Poly * sub_DllTrialDownload_000003A0(...);
extern "C" Unk_DllTrialDownload_vtable_00008670_Poly * sub_DllTrialDownload_000003A8(...);
extern "C" int sub_DllTrialDownload_000003B0(...);
extern "C" undefined4 sub_DllTrialDownload_00002C30(Unk_DllTrialDownload_vtable_00008670 *param_1,uint param_2)
{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar2_c2;
  undefined4 uVar2_c;
  undefined4 uVar3;
  void *pvVar4;
  int iVar5;
  Unk_DllTrialDownload_vtable_00008670_Poly *pUVar6;
  undefined4 uStack_20 [4];
  
  uStack_20[0] = 0;
  uStack_20[1] = 0;
  uStack_20[2] = 0;
  uStack_20[3] = 0x3f800000;
  sub_DllTrialDownload_00000370(2,uStack_20);
  sub_DllTrialDownload_00000378(2,8);
  uVar2 = sub_DllTrialDownload_00000380(0x17);
  uVar2_c2 = uVar2;
  uVar2_c = uVar2_c2;
  uVar3 = sub_DllTrialDownload_00000380(0x16);
  sub_DllTrialDownload_00000388(param_1->unk_28,uVar3,uVar2_c,0x199,0x300000,0x19a,0x1000000);
  param_1->m_58 = param_2;
  param_1->m_54 = 1;
  pvVar4 = (void *)sub_DllTrialDownload_00000390(0x7d70,param_1->m_2c);
  param_1->m_c8 = pvVar4;
  pvVar4 = (void *)sub_DllTrialDownload_00000390(0x13998,param_1->m_2c);
  param_1->m_d4 = pvVar4;
  pvVar4 = (void *)sub_DllTrialDownload_00000390(0x46c8,param_1->m_2c);
  param_1->m_bc = pvVar4;
  pvVar4 = (void *)sub_DllTrialDownload_00000390(0x46c8,param_1->m_2c);
  param_1->m_c0 = pvVar4;
  iVar5 = sub_DllTrialDownload_00000398(0x1c,param_1->m_2c,1);
  pUVar6 = (Unk_DllTrialDownload_vtable_00008670_Poly *)0x0;
  if (iVar5 != 0) {
    pUVar6 = (Unk_DllTrialDownload_vtable_00008670_Poly *)
             sub_DllTrialDownload_000003A0(iVar5,param_1->m_2c);
  }
  param_1->m_d0 = pUVar6;
  iVar5 = sub_DllTrialDownload_00000190(0x90,param_1->m_2c);
  pUVar6 = (Unk_DllTrialDownload_vtable_00008670_Poly *)0x0;
  if (iVar5 != 0) {
    pUVar6 = (Unk_DllTrialDownload_vtable_00008670_Poly *)sub_DllTrialDownload_000003A8();
  }
  param_1->m_b4 = pUVar6;
  if (param_1->m_48 != (void *)0x0) {
    *(undefined1 *)((int)param_1->m_48 + 10) = 0;
    cVar1 = *(char *)param_1->m_48;
    if (cVar1 != '\x01') {
      switch (cVar1) {
      case '\x03':
          {
        param_1->m_5d = 0xd;
        param_1->m_ac = 0x3c;
        param_1->m_b0 = 10;
          }
          break;
      case '\x02':
          {
        param_1->m_5d = 0xd;
        param_1->m_ac = 0x1e;
        param_1->m_b0 = 10;
        sub_DllTrialDownload_000003B0(0x22,param_1->m_2c,param_1->m_bc);
        sub_DllTrialDownload_000003B0(0x23,param_1->m_2c,(int)param_1->m_bc + 0x25c);
          }
          break;
      }
    }
  }
  return 1;
}

