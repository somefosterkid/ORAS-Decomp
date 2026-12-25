//! 0x0041C8D8 sub_main_0041C8D8
#include "types.h"
#include "armintr.h"
#include "Unk_main_vtable_005DEBD8.h"
extern int data_006173D4;

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZN2nn3nex14RecursiveMutex6UnlockEv(...);
extern "C" void sub_main_00125818(void);
extern "C" void sub_main_00160280(void);
extern "C" void sub_main_00160294(...);
extern "C" uint sub_main_0016037C(Unk_main_vtable_005DEBD8 *);
extern "C" int sub_main_001753A4(void);
extern "C" uint *sub_main_0018EC70(int, int);
extern "C" undefined4 sub_main_0041C8D8(u8 *param_1)
{
  undefined4 uVar1;
  int iVar2;
  
  if (*(byte *)(param_1 + 0x3338) == '\x02') {
    *(undefined1 *)(param_1 + 0x3338) = 3;
    armintr_svc36();
    if ((int)*(Unk_main_vtable_005DEBD8 **)(param_1 + 0x14) < 0) {
      sub_main_0016037C(*(Unk_main_vtable_005DEBD8 **)(param_1 + 0x14));
    }
    if (*(byte *)(param_1 + 0x3328) == '\x02') {
      if (data_006173D4 == 0) {
        iVar2 = sub_main_001753A4();
        sub_main_00160294(iVar2 + 0x1c4);
      }
      else {
        sub_main_00160280();
      }
      if (*(byte *)(*(int *)(param_1 + 0x80) + 4) == '\0') {
        sub_main_0018EC70(*(int *)(param_1 + 0x80),1);
      }
      if (!(data_006173D4 == 0)) {
        sub_main_00125818();
      }
      else {
        iVar2 = sub_main_001753A4();
        _ZN2nn3nex14RecursiveMutex6UnlockEv(iVar2 + 0x1c4);
      }
      uVar1 = 0;
      *(undefined1 *)(param_1 + 0x3328) = 3;
    }
    else {
      uVar1 = 3;
    }
  }
  else {
    uVar1 = 5;
  }
  return uVar1;
}

