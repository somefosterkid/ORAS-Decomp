//@flags: fpreg
//! 0x001FCD90 sub_main_001FCD90
#include "types.h"
#include "armintr.h"
#include "Unk_main_vtable_005D66D0.h"
#include "Unk_main_vtable_005DAE24.h"
#include "Unk_main_vtable_005DEBD8.h"
extern int data_00616EA8;

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZN2nn3nex14RecursiveMutex6UnlockEv(...);
extern "C" uint sub_main_0010F374(uint param_1);
extern "C" void sub_main_00133218(Unk_main_vtable_005DAE24 *, Unk_main_vtable_005D66D0 *);
extern "C" void sub_main_00160294(int param_1);
extern "C" uint sub_main_0016037C(Unk_main_vtable_005DEBD8 *);
extern "C" sbyte sub_main_001FF37C(void);
extern "C" int sub_main_001FF4D0(...);
extern "C" uint sub_main_001FF7A0(...);
extern "C" uint sub_main_001FFDF0(int);
extern int data_00616EA9;
extern int data_0066E1F0;
extern "C" uint sub_main_001FCD90(int param_1,int param_2)
{
  sbyte sVar1;
  uint uVar2;
  uint uVar3;
  Unk_main_vtable_005DEBD8 *pUVar4;
  uint uVar5;
  int iVar6;
  Unk_main_vtable_005DEBD8 *pUStack_28;
  int iStack_24;
  
  uVar5 = 0xc8a10bf0;
  if ((data_00616EA8 != 0) || (sVar1 = sub_main_001FF37C(), sVar1 != 0)) {
    sub_main_00160294(0x66e1f0);
    if (data_00616EA9 == '\0') {
      _ZN2nn3nex14RecursiveMutex6UnlockEv(0x66e1f0);
      return 0xc8a10bf0;
    }
    if (data_0066E1F0 == '\0') {
      uVar2 = sub_main_0010F374(0);
      if ((int)uVar2 < 0) {
        _ZN2nn3nex14RecursiveMutex6UnlockEv(0x66e1f0);
        return uVar2;
      }
      sub_main_00133218((Unk_main_vtable_005DAE24 *)0xf42400,(Unk_main_vtable_005D66D0 *)0x0);
      data_0066E1F0 = '\x01';
    }
    if (param_2 == 0) {
      pUStack_28 = (Unk_main_vtable_005DEBD8 *)0x0;
      iVar6 = 0;
      uVar2 = sub_main_001FF7A0((uint)&pUStack_28);
      pUVar4 = (Unk_main_vtable_005DEBD8 *)0x0;
      if ((uVar2 & 0x80000000) == 0) {
        pUVar4 = pUStack_28;
      }
      if (!(param_1 == 0)) {
        uVar2 = sub_main_001FFDF0(0xc);
      }
      else {
        uVar2 = sub_main_001FFDF0(0xb);
      }
      while( true ) {
        armintr_svc36();
        if ((int)pUVar4 < 0) {
          sub_main_0016037C(pUVar4);
        }
        uVar3 = uVar2;
        if (((((uint)pUVar4 & 0x3ff) != 0x3fe) ||
            (sub_main_001FF4D0((uint)&iStack_24), iStack_24 == 1)) || (uVar3 = uVar5, 0x3c < iVar6))
        break;
        iVar6 = iVar6 + 1;
      }
      if (pUVar4 != (Unk_main_vtable_005DEBD8 *)0x0) {
        armintr_svc35();
      }
    }
    else if (param_1 == 0) {
      uVar3 = sub_main_001FFDF0(0xb);
    }
    else {
      uVar3 = sub_main_001FFDF0(0xc);
    }
    _ZN2nn3nex14RecursiveMutex6UnlockEv(0x66e1f0);
    uVar5 = uVar3;
  }
  return uVar5;
}

