//! 0x002B8ADC sub_main_002B8ADC
#include "types.h"
#include "Unk_main_vtable_005DADA0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00102868(...);
extern "C" int sub_main_00123FA8(...);
extern "C" int sub_main_0012403C(...);
extern "C" undefined8 sub_main_00146078(...);
extern "C" int sub_main_002B8CD0(...);
extern "C" void sub_main_002B9FB4(...);
extern "C" int sub_main_004B2088(...);
extern u32 * data_002B8AE0;
extern "C" int sub_main_002B8ADC(Unk_main_vtable_005DADA0 *param_1,undefined4 *param_2,undefined4 param_3, undefined4 param_4,uint param_5)
{
  undefined4 *param_2_c = param_2;
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  int iStack_dc;
  int aiStack_d8 [6];
  undefined1 auStack_c0 [132];
  byte abStack_3c [8];
  Unk_main_vtable_005DADA0 *pUStack_34;
  undefined4 *puStack_30;
  undefined4 uStack_2c;
  
  pUStack_34 = param_1;
  puStack_30 = param_2_c;
  uStack_2c = param_3;
  iVar1 = sub_main_004B2088(param_1,param_2_c,param_4,param_5);
  if (iVar1 < 0) {
    return iVar1;
  }
  if (param_5 != 0) {
    puVar2 = param_2_c + -1;
    if ((param_5 & 1) != 0) {
      *param_2_c = 0;
      puVar2 = param_2_c;
    }
    {
        uVar4 = param_5 >> 1;
        if (uVar4 != 0) {
            for (;;) {
              puVar2[1] = 0;
              puVar2 = puVar2 + 2;
              *puVar2 = 0;
                uVar4 = uVar4 - 1;
                if (!(uVar4 != 0)) break;
            }
        }
    }
  }
  sub_main_002B9FB4(param_1,abStack_3c,&iStack_dc,param_3);
  iVar1 = 0;
  if (0 < iStack_dc) {
    do {
      sub_main_00102868(auStack_c0,0x40, 0xE3100001,abStack_3c[iVar1]);
      aiStack_d8[1] = 0;
      aiStack_d8[0] = *data_002B8AE0;
      *(int *)((int)aiStack_d8 + *(int *)(aiStack_d8[0] + -0x30)) = data_002B8AE0[3];
      aiStack_d8[4] = 0;
      aiStack_d8[5] = 0;
      aiStack_d8[2] = 0;
      aiStack_d8[3] = 0;
      iVar3 = sub_main_00123FA8(aiStack_d8 + 1,auStack_c0,1);
      if (iVar3 < 0) {
joined_r0x002b89f4:
        if ((aiStack_d8[1] & 0xfffffffeU) == 0) {
          return iVar3;
        }
        if ((aiStack_d8[1] & 1U) != 0) {
          sub_main_00146078(param_1, param_2, param_3, param_4);
        }
        sub_main_0012403C((byte *)(aiStack_d8[1] & 0xfffffffe));
        return iVar3;
      }
      param_1->m_1b = abStack_3c[iVar1];
      iVar3 = sub_main_002B8CD0(param_1,param_2_c,aiStack_d8,param_4,param_5);
      if (iVar3 < 0) goto joined_r0x002b89f4;
      if ((aiStack_d8[1] & 0xfffffffeU) != 0) {
        if ((aiStack_d8[1] & 1U) != 0) {
          sub_main_00146078();
        }
        sub_main_0012403C((byte *)(aiStack_d8[1] & 0xfffffffe));
        aiStack_d8[1] = 0;
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < iStack_dc);
  }
  return 0;
}

