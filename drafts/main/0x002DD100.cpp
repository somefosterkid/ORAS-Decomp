//! 0x002DD100 sub_main_002DD100
#include "types.h"
#include "armintr.h"
#include "Unk_main_vtable_005D79E8.h"
#include "Unk_main_vtable_005DEBD8.h"
#include "Unk_main_vtable_005DF63C.h"
#include "main/Unk_sub_00133150_Arg0.h"
extern u32 *data_00616DBC;

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZN2nn3nex14RecursiveMutex6UnlockEv(...);
extern "C" int sub_main_00133150(Unk_sub_00133150_Arg0 *);
extern "C" undefined4 sub_main_001334D4(...);
extern "C" void sub_main_00145310(Unk_main_vtable_005D79E8 * *, int);
extern "C" void sub_main_00160294(...);
extern "C" uint sub_main_0016037C(Unk_main_vtable_005DEBD8 *);
extern "C" int sub_main_001606DC(...);
extern "C" int sub_main_0017E458(void);
extern "C" void sub_main_002DD310(...);
extern "C" int sub_main_002DD360(int, Unk_main_vtable_005DF63C *, Unk_main_vtable_005DF63C *, Unk_main_vtable_005D79E8 *);
extern "C" void sub_main_002DD4A4(...);
extern "C" void sub_main_002DD780(...);
extern "C" void sub_main_002DD8E8(void);
extern int data_00616DAC;
extern int data_00616DAD;
extern int data_00616DAE;
extern int data_00616DAF;
extern int data_00616DB0;
extern int data_00616DB1;
extern int data_00616DB2;
extern int data_00616DB3;
extern "C" int sub_main_002DD100(undefined4 param_1,Unk_main_vtable_005DF63C *param_2, Unk_main_vtable_005DF63C *param_3,Unk_main_vtable_005D79E8 *param_4)
{
  int iVar1;
  Unk_main_vtable_005DEBD8 *pUVar2;
  Unk_main_vtable_005DEBD8 *xo_r0;
  int iVar3;
  Unk_main_vtable_005D79E8 *pUStack_28;
  
  pUStack_28 = param_4;
  iVar1 = sub_main_0017E458();
  iVar3 = 0;
  if (iVar1 != 0) {
    if (data_00616DAC == '\0') {
      pUStack_28 = (Unk_main_vtable_005D79E8 *)0x0;
      if (data_00616DBC == (u32 *)((Unk_main_vtable_005D79E8 *)0x0)) {
        sub_main_00145310(&pUStack_28,1);
        pUVar2 = xo_r0;
        if (-1 < (int)xo_r0) {
          pUVar2 = (Unk_main_vtable_005DEBD8 *)0x0;
          data_00616DBC = (u32 *)(pUStack_28);
        }
      }
      else {
        pUVar2 = (Unk_main_vtable_005DEBD8 *)0xe0a0183b;
      }
      if ((int)pUVar2 < 0) {
        sub_main_0016037C(pUVar2);
      }
      iVar3 = sub_main_001606DC(data_00616DBC,2,3);
      sub_main_00133150((Unk_sub_00133150_Arg0 *)0x66e19c);
      if (iVar3 < 0) {
        if (data_00616DBC != (u32 *)((Unk_main_vtable_005D79E8 *)0x0)) {
          armintr_svc35();
          data_00616DBC = (u32 *)((Unk_main_vtable_005D79E8 *)0x0);
        }
        return 0;
      }
      sub_main_00160294(0x66e19c);
      sub_main_001334D4(sub_main_002DD4A4,sub_main_002DD780,sub_main_002DD310);
      data_00616DAC = '\x01';
    }
    iVar3 = sub_main_002DD360(param_1,param_2,param_3,param_4);
    if (iVar3 == 0) {
      sub_main_002DD8E8();
    }
    else {
      data_00616DB0 = (undefined1)param_1;
      data_00616DB1 = ((u8)(u32)(param_2));
      data_00616DB2 = ((u8)(u32)(param_3));
      data_00616DB3 = ((u8)(u32)(param_4));
      data_00616DAD = 0;
      data_00616DAE = 0;
      data_00616DAF = 0;
    }
    _ZN2nn3nex14RecursiveMutex6UnlockEv(0x66e19c);
  }
  return iVar3;
}

