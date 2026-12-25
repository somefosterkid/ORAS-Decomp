//! 0x00149180 sub_main_00149180
#include "types.h"
#include "Unk_main_vtable_005DAC48.h"
#include "Unk_main_vtable_005DAE24.h"
#include "main/Unk_sub_00133150_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _Z12sub_001608E0Pv(...);
extern "C" int _ZN2nn3nex14RecursiveMutex6UnlockEv(...);
extern "C" int sub_main_00133150(Unk_sub_00133150_Arg0 *);
extern "C" uint sub_main_00133D4C(void);
extern "C" void sub_main_00160294(...);
extern "C" int sub_main_00160890(...);
extern "C" int sub_main_001608C0(void *, undefined4 *);
extern "C" int sub_main_001654E8(void);
extern "C" int sub_main_001655A4(int *, Unk_main_vtable_005DAC48 *, Unk_main_vtable_005DAC48 *, Unk_main_vtable_005DAC48 *);
extern "C" ulonglong sub_main_001659DC(void);
extern "C" int sub_main_00165A2C(Unk_main_vtable_005DAE24 *, int);
extern int data_0062AC3C;
extern int data_0068D5F8;
extern int data_0068D600;
extern int data_0068D604;
extern int data_0068D605;
extern int data_0068D606;
extern "C" int sub_main_00149180(Unk_main_vtable_005DAE24 *param_1,Unk_main_vtable_005DAC48 *param_2,int param_3, Unk_main_vtable_005DAC48 *param_4)
{
  undefined4 *puVar1;
  int iVar2;
  undefined4 xo_r1;
  undefined4 xo_r1_00;
  ulonglong xo_r1_01_64;
  undefined4 uVar3;
  undefined4 xo_r1_02;
  Unk_main_vtable_005DAC48 *xo_r2;
  Unk_main_vtable_005DAC48 *xo_r3;
  
  if (data_0062AC3C == '\0') {
    sub_main_00133D4C();
    sub_main_00160890((void *)0x68d598,(uint)(param_1->unk_4 + param_3 + -4),(int)param_2 - param_3,
                      0);
    sub_main_00133150((Unk_sub_00133150_Arg0 *)0x68d5f0);
    data_0068D600 = 0x68d598;
    data_0068D604 = 0;
    data_0068D606 = 0;
    data_0068D605 = 0;
    iVar2 = sub_main_001654E8();
    uVar3 = xo_r1;
    if ((-1 < iVar2) &&
       (iVar2 = sub_main_00165A2C(param_1,param_3), uVar3 = xo_r1_00, -1 < iVar2)) {
      iVar2 = sub_main_001655A4((int *)0x68d5fc,param_4,xo_r2,xo_r3);
      if (-1 < iVar2) {
        data_0062AC3C = 1;
        return 0;
      }
      xo_r1_01_64 = sub_main_001659DC();
      uVar3 = (u32)(xo_r1_01_64 >> 32);
    }
    if (_data_0062AC28 != (undefined4 *)0x0) {
      (**(code **)*_data_0062AC28)(_data_0062AC28);
      puVar1 = _data_0062AC28;
      sub_main_00160294(0x68d5f0);
      sub_main_001608C0((void *)0x68d598,puVar1);
      _ZN2nn3nex14RecursiveMutex6UnlockEv(0x68d5f0);
      _data_0062AC28 = (undefined4 *)0x0;
      uVar3 = xo_r1_02;
    }
    data_0068D600 = 0;
    data_0068D604 = (undefined1)uVar3;
    data_0068D605 = (undefined1)((uint)uVar3 >> 8);
    data_0068D606 = (undefined1)((uint)uVar3 >> 0x10);
    data_0068D5F8 = 0xffffffff;
    _Z12sub_001608E0Pv((void *)0x68d598);
  }
  else {
    iVar2 = -0x375f8c07;
  }
  return iVar2;
}

