//@flags: fpreg
//! 0x00167054 sub_main_00167054
#include "types.h"
#include "main/Unk_main_flow_001670D8_A0.h"
#include "Unk_main_vtable_005DF63C.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZN2nn3nex14RecursiveMutex6UnlockEv(...);
extern "C" void sub_main_00160294(Unk_main_flow_001670D8_A0 *);
extern "C" void sub_main_00170414(int *);
extern "C" int *sub_main_00174E08(Unk_main_flow_001670D8_A0 *, Unk_main_vtable_005DF63C *, Unk_main_vtable_005DF63C *);
extern "C" void sub_main_00167054(Unk_main_flow_001670D8_A0 *param_1)
{
  int *piVar1;
  Unk_main_flow_001670D8_A0 *pUVar2;
  
  do {
    pUVar2 = param_1 + 1;
    sub_main_00160294(pUVar2);
    piVar1 = (int *)sub_main_00174E08(param_1,(Unk_main_vtable_005DF63C *)0x2,
                                      (Unk_main_vtable_005DF63C *)0x1);
    if ((piVar1 == (int *)0x0) &&
       (piVar1 = (int *)sub_main_00174E08(param_1,(Unk_main_vtable_005DF63C *)0x1,
                                          (Unk_main_vtable_005DF63C *)0x1), piVar1 == (int *)0x0)) {
      piVar1 = (int *)sub_main_00174E08(param_1,(Unk_main_vtable_005DF63C *)0x0,
                                        (Unk_main_vtable_005DF63C *)0x1);
      if (piVar1 == (int *)0x0) {
        _ZN2nn3nex14RecursiveMutex6UnlockEv(pUVar2);
        return;
      }
      _ZN2nn3nex14RecursiveMutex6UnlockEv(pUVar2);
    }
    else {
      _ZN2nn3nex14RecursiveMutex6UnlockEv(pUVar2);
    }
    param_1->m_24 = (uint)piVar1;
    (**(code **)(*piVar1 + 8))(piVar1);
    *(undefined1 *)(piVar1 + 5) = 3;
    sub_main_00170414(piVar1 + 3);
    param_1->m_24 = 0;
  } while( true );
}

