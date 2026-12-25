//! 0x002BF6E0 sub_main_002BF6E0
#include "types.h"
#include "Unk_main_vtable_005DAC48.h"
#include "Unk_main_vtable_005DAFCC.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_002BAFFC(byte *);
extern "C" byte sub_main_002BB110(void *, int);
extern "C" ushort sub_main_002BD7CC(int);
extern "C" ulonglong sub_main_002BDE90(void);
extern "C" void sub_main_002BE3F4(...);
extern "C" undefined4 sub_main_002BFFE0(Unk_main_vtable_005DAFCC *, byte *);
extern "C" longlong sub_main_002C02E4(Unk_main_vtable_005DAFCC *, void *);
extern "C" longlong sub_main_002C0B9C(Unk_main_vtable_005DAFCC *, void *);
extern "C" longlong sub_main_002C0ED4(Unk_main_vtable_005DAFCC *, void *);
extern int data_0062B4CC;
extern "C" longlong sub_main_002BF6E0(Unk_main_vtable_005DAFCC *param_1,void *param_2)
{
  byte bVar1;
  ushort uVar2;
  byte *pbVar3;
  uint uVar4;
  ulonglong xo_r1_64;
  longlong lVar5;
  
  uVar4 = (uint)*(byte *)((int)param_2 + 0x5e2);
  if (uVar4 == 2) {
    bVar1 = sub_main_002BB110(param_2,0);
    uVar4 = (uint)*(byte *)((int)param_1->m_1184 + 4);
    if ((uVar4 == 6) || (uVar4 == 9)) {
      uVar2 = sub_main_002BD7CC((int)param_1->m_1184);
      pbVar3 = param_1->unk_1197 + 0x11b9;
      sub_main_002BE3F4((int)pbVar3,param_1->m_1150,(Unk_main_vtable_005DAC48 *)(uint)uVar2,bVar1);
      sub_main_002BAFFC(pbVar3);
      sub_main_002BFFE0(param_1,pbVar3);
      uVar4 = (uint)*(byte *)((int)param_1->m_1184 + 4);
      if ((uVar4 == 6) || (uVar4 == 9)) {
        xo_r1_64 = sub_main_002BDE90();
        uVar4 = (u32)(xo_r1_64 >> 32);
      }
    }
    return ((ulonglong)(uVar4) << 32 | (ulonglong)(u32)(1));
  }
  if (uVar4 != 3) {
    if (uVar4 == 4) {
      uVar4 = (uint)param_1->m_4;
      if (1 < uVar4) {
        lVar5 = sub_main_002C0B9C(param_1,param_2);
        return lVar5;
      }
    }
    else {
      if (uVar4 == 5) {
        lVar5 = sub_main_002C0ED4(param_1,param_2);
        return lVar5;
      }
      if (data_0062B4CC != 0) {
        uVar4 = 4;
      }
    }
    return (ulonglong)uVar4 << 0x20;
  }
  lVar5 = sub_main_002C02E4(param_1,param_2);
  return lVar5;
}

