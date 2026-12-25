//! 0x0022A800 sub_main_0022A800
#include "types.h"
#include "Unk_main_vtable_005D66D0.h"
#include "Unk_main_vtable_005DAC48.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00133948(byte *, int);
extern "C" void sub_main_00147120(...);
extern "C" undefined4 sub_main_0017100C(...);
extern "C" void sub_main_0024FD6C(...);
extern "C" undefined4 sub_main_00268364(void);
extern "C" int sub_main_002683A0(...);
extern u8 data_005988E4[];
extern u8 data_005D66D0[];
extern u8 data_0066AB78[];
extern "C" void sub_main_0022A800(Unk_main_vtable_005D66D0 *param_1,undefined4 param_2)
{
  char cVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uStack_38[2];
  int *puStack_2c;
  int *puStack_1c;
  
  uVar2 = ((undefined4)0x60001);
  if (!(param_1->m_108 == 0)) {
    cVar1 = (char)param_1->m_a0;
    if (cVar1 == '\0') {
      void *pvStack_30;
      uVar4 = sub_main_00268364();
      puVar3 = ((undefined4 *)data_005988E4);
      sub_main_00147120(&pvStack_30,*((undefined4 *)data_005988E4));
      param_1->m_e8 = pvStack_30;
      param_1->m_ec = (uint)puStack_2c;
      sub_main_0024FD6C(&param_1->m_f0, puStack_2c, 0x40000);
      uStack_38[0] = 0;
      iVar5 = sub_main_002683A0(uVar4,&param_1->m_90,&param_1->m_f0,*puVar3);
      if (iVar5 == 0) {
        undefined4 uStack_28[3];
        uStack_28[1] = *(undefined4 *)(((int)0x0) + 0x200);
        uStack_28[2] = *(undefined4 *)(((int)0x0) + 0x204);
        uStack_28[0] = uVar2;
        puStack_1c = ((int *)"...");
        sub_main_0017100C(param_1,(int)uStack_28);
        return;
      }
    }
    else if (cVar1 != '\x01') {
      void *pvStack_30;
      if (cVar1 != '\x02') {
        if (cVar1 == '\x03') {
          sub_main_0024FD6C(&param_1->m_f0,param_2,4,0);
          uStack_38[1] = *((u32 *)data_0066AB78);
          pvStack_30 = (void *)((u32 *)data_0066AB78)[1];
          puStack_2c = ((int *)"...");
          uStack_38[0] = uVar2;
          sub_main_0017100C(param_1,(int)uStack_38);
          sub_main_0017100C((Unk_main_vtable_005DAC48 *)&param_1->m_90);
        }
        return;
      }
      uStack_38[1] = *((u32 *)data_005D66D0);
      pvStack_30 = (void *)((u32 *)data_005D66D0)[1];
      uStack_38[0] = ((undefined4)0x60001);
      puStack_2c = ((int *)"...");
      sub_main_0017100C(param_1,(int)uStack_38);
      sub_main_0017100C((Unk_main_vtable_005DAC48 *)&param_1->m_90);
      return;
    }
    sub_main_00133948((byte *)param_1,1);
    param_1->m_24 = 0xfa;
    return;
  }
  else {
    void *pvStack_30;
    uStack_38[1] = *((u32 *)data_005D66D0);
    pvStack_30 = (void *)((u32 *)data_005D66D0)[1];
    puStack_2c = ((int *)"...");
    uStack_38[0] = ((undefined4)0x60001);
    sub_main_0017100C(param_1,(int)uStack_38);
    return;
  }
}

