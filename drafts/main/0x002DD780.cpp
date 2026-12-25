//! 0x002DD780 sub_main_002DD780
#include "types.h"
#include "Unk_main_vtable_005DEBD8.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZN2nn3nex14RecursiveMutex6UnlockEv(...);
extern "C" void sub_main_00145310(...);
extern "C" void sub_main_00160294(...);
extern "C" uint sub_main_0016037C(Unk_main_vtable_005DEBD8 *);
extern "C" uint sub_main_00160640(...);
extern "C" undefined4 sub_main_001606DC(...);
extern "C" void sub_main_00170414(int *);
extern "C" int sub_main_0017E458(void);
extern "C" void sub_main_002DD408(void);
extern "C" uint sub_main_002DDA24(void);
extern int data_00616DAC;
extern int data_00616DAD;
extern int data_00616DAF;
extern uint data_00616DB0;
extern int data_00616DB1;
extern uint data_00616DB2;
extern uint data_00616DB3;
extern uint data_00616DB8;
extern int data_00616DBC;
extern int data_00616DC0;
extern int data_00616DC4;
extern "C" void sub_main_002DD780(void)
{
  Unk_main_vtable_005DEBD8 *pUVar1;
  Unk_main_vtable_005DEBD8 *xo_r0;
  int iVar2;
  int xo_r1;
  uint xo_r2;
  uint xo_r3;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 xo_r12;
  int aiStack_48 [2];
  uint uStack_40;
  int iStack_3c;
  uint uStack_38;
  uint uStack_34;
  undefined4 uStack_30;
  
  sub_main_00160294(0x66e19c);
  if ((data_00616DAC & data_00616DAD) != 0) {
    aiStack_48[0] = 0;
    if (data_00616DBC != 0) {
      pUVar1 = (Unk_main_vtable_005DEBD8 *)0xe0a0183b;
    } else {
      pUVar1 = xo_r0;
      sub_main_00145310(aiStack_48,1);
      if (-1 < (int)xo_r0) {
        pUVar1 = (Unk_main_vtable_005DEBD8 *)0x0;
        data_00616DBC = aiStack_48[0];
      }
    }
    if ((int)pUVar1 < 0) {
      sub_main_0016037C(pUVar1);
    }
    sub_main_001606DC(data_00616DBC,2,3);
    data_00616DAD = 0;
    uVar3 = (uint)data_00616DB0;
    iVar4 = (int)data_00616DB1;
    uVar5 = (uint)data_00616DB2;
    uVar6 = (uint)data_00616DB3;
    sub_main_00160294(0x66e19c);
    iVar2 = sub_main_0017E458();
    if (iVar2 != 0) {
      aiStack_48[0] = 1;
      uStack_30 = 0x616dac;
      uStack_40 = uVar3;
      iStack_3c = iVar4;
      uStack_38 = uVar5;
      uStack_34 = uVar6;
      sub_main_00160640(3,aiStack_48,0x20);
      data_00616DAF = 1;
      data_00616DC0 = 0;
      data_00616DC4 = 0;
      sub_main_002DD408();
    }
    _ZN2nn3nex14RecursiveMutex6UnlockEv(0x66e19c);
    if (data_00616DB8 != 0) {
      aiStack_48[0] = 0x30001;
      uStack_40 = data_00616DB8;
      iStack_3c = xo_r1;
      uStack_38 = xo_r2;
      uStack_34 = xo_r3;
      uStack_30 = xo_r12;
      sub_main_00160640(3,aiStack_48,0x20);
      sub_main_002DDA24();
    }
    data_00616DAD = 0;
    sub_main_00170414((int *)0x616dc8);
  }
  _ZN2nn3nex14RecursiveMutex6UnlockEv(0x66e19c);
  return;
}

