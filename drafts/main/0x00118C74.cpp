//! 0x00118C74 sub_main_00118C74
#include "types.h"
#include "armintr.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00124804(void);
extern "C" int sub_main_0012486C(void);
extern "C" undefined8 sub_main_00146078(void);
extern int data_0061E468;
extern int data_0061E46C;
extern int data_0061E470;
extern "C" void sub_main_00118C74(int param_1)
{
  if (param_1 == 0) {
    if (0 < data_0061E46C) {
      data_0061E46C = data_0061E46C + -1;
    }
    if ((data_0061E46C == 0) && (data_0061E468 != '\0')) {
      data_0061E468 = '\0';
      if (data_0061E470 != 0) {
        armintr_svc35();
        if (data_0061E470 < 0) {
          sub_main_00146078();
        }
        data_0061E470 = 0;
      }
    }
  }
  else {
    if (param_1 == 1) {
      sub_main_00124804();
      return;
    }
    if (param_1 == 2) {
      sub_main_0012486C();
      return;
    }
  }
  return;
}

