//! 0x002C2ED8 sub_main_002C2ED8
#include "types.h"
#include "glob/Unk_data_0061E0A4.h"
extern "C" Unk_data_0061E0A4 data_0061E0A4;

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_002C2398(void);
extern "C" int * sub_main_002C2430(void);
static undefined4 sub_main_002C2ED8_body(s32 k0) {
  undefined4 uVar1;
  int *piVar2;
  
  if (data_0061E0A4.m_0 == 0) {
    uVar1 = 0xe0a1482b;
  }
  else if (data_0061E0A4.m_1 == 0) {
    uVar1 = 0xe0a14827;
  }
  else {
    piVar2 = (int *)sub_main_002C2430();
    (**(code **)(*piVar2 + 0x14))(piVar2);
    sub_main_002C2398();
    uVar1 = k0;
    data_0061E0A4.m_1 = k0;
  }
  return uVar1;
}

extern "C" undefined4 sub_main_002C2ED8(void) {
    return sub_main_002C2ED8_body(0);
}

