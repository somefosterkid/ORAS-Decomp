//! 0x002DD8E8 sub_main_002DD8E8
#include "types.h"
#include "armintr.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZN2nn3nex14RecursiveMutex6UnlockEv(...);
extern "C" int *sub_main_00132F60(int *);
extern "C" void sub_main_0016008C(int);
extern "C" void sub_main_00160294(...);
extern "C" uint sub_main_00160640(int, undefined2 *, int);
extern "C" undefined4 sub_main_001606DC(...);
extern "C" int sub_main_0017E458(void);
extern "C" undefined4 sub_main_00201758(...);
extern "C" void sub_main_002DD310(...);
extern "C" void sub_main_002DD408(void);
extern "C" void sub_main_002DD4A4(...);
extern "C" void sub_main_002DD780(...);
extern "C" uint sub_main_002DDA24(void);
extern int data_00616DC8;
extern int data_002DD310;
extern int data_00616DAE;
extern int data_002DD4A4;
extern int data_00616DB8;
extern int data_00616DBC;
extern int data_0066E1A4;
extern "C" void sub_main_002DD8E8(void)
{
  int iVar1;
  undefined2 uStack_30;
  undefined2 uStack_2e;
  
  if (data_00616DC8 != '\0') {
    sub_main_00160294(0x66e19c);
    while (data_002DD310 != '\0') {
      _ZN2nn3nex14RecursiveMutex6UnlockEv(0x66e19c);
      sub_main_0016008C(0x616dc8);
      sub_main_00160294(0x66e19c);
      sub_main_00132F60((int *)0x616dc8);
    }
    if (data_002DD4A4 != '\0') {
      sub_main_002DD408();
    }
    if (data_00616DAE == '\0') {
      iVar1 = sub_main_0017E458();
      if (iVar1 != 0) {
        uStack_30 = 1;
        uStack_2e = 2;
        sub_main_00160640(3,&uStack_30,0x20);
        sub_main_002DDA24();
      }
      if (data_00616DBC != 0) {
        armintr_svc35();
        data_00616DBC = 0;
      }
      sub_main_001606DC(data_00616DBC,2,3);
    }
    sub_main_00201758(sub_main_002DD4A4,sub_main_002DD780,sub_main_002DD310);
    data_002DD4A4 = '\0';
    data_00616DC8 = '\0';
    data_00616DB8 = 0;
    _ZN2nn3nex14RecursiveMutex6UnlockEv(0x66e19c);
    data_0066E1A4 = 0xffffffff;
  }
  return;
}

