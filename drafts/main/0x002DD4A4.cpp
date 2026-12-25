//! 0x002DD4A4 sub_main_002DD4A4
#include "types.h"
#include "armintr.h"
#include "Unk_main_vtable_005D66D0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZN2nn3nex14RecursiveMutex6UnlockEv(...);
extern "C" undefined4 sub_main_00145D88(undefined4 *, Unk_main_vtable_005D66D0 *);
extern "C" void sub_main_00160294(...);
extern "C" uint sub_main_00160640(int, undefined2 *, int);
extern "C" undefined4 sub_main_001606DC(...);
extern "C" ulonglong sub_main_002DD408(void);
extern "C" uint sub_main_002DDA24(void);
extern int data_00616DAC;
extern uint data_00616DAD;
extern int data_00616DAF;
extern int data_00616DB8;
extern int data_00616DBC;
extern "C" void sub_main_002DD4A4(void)
{
  uint uVar1;
  ulonglong xo_r1_64;
  undefined2 uStack_38;
  undefined2 uStack_36;
  int iStack_30;
  uint uStack_2c;
  
  sub_main_00160294(0x66e19c);
  uVar1 = (uint)data_00616DAD;
  if (((int)data_00616DAC & ~uVar1) != 0) {
    if (((int)&data_00616DAF) != '\0') {
      xo_r1_64 = sub_main_002DD408();
      uVar1 = (u32)(xo_r1_64 >> 32);
    }
    if (data_00616DB8 != 0) {
      uStack_38 = 1;
      uStack_36 = 4;
      iStack_30 = data_00616DB8;
      uStack_2c = uVar1;
      sub_main_00160640(3,&uStack_38,0x20);
      sub_main_002DDA24();
    }
    uStack_38 = 1;
    uStack_36 = 2;
    sub_main_00160640(3,&uStack_38,0x20);
    sub_main_002DDA24();
    if (data_00616DBC != 0) {
      armintr_svc35();
      data_00616DBC = 0;
    }
    sub_main_001606DC(data_00616DBC,2,3);
    data_00616DAF = '\0';
    sub_main_00145D88((undefined4 *)0x616dc8,(Unk_main_vtable_005D66D0 *)0x1);
    data_00616DAD = '\x01';
  }
  _ZN2nn3nex14RecursiveMutex6UnlockEv(0x66e19c);
  return;
}

