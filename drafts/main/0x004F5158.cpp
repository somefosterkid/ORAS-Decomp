//! 0x004F5158 sub_main_004F5158
#include "types.h"
extern int *data_0061E0BC;

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00502EC4(void);
extern int data_0061E0C0;
extern u32 * data_0061E0D0;
extern "C" void sub_main_004F5158(void)
{
  int iVar1;
  
  iVar1 = *data_0061E0D0;
  if (iVar1 != 0) {
    if (*(int *)(iVar1 + 0xe38) == 0x6051) {
      if (data_0061E0D0[0x5dc] != 0x6051) {
        if (data_0061E0BC < (int *)(data_0061E0C0)) {
          *data_0061E0BC = 0;
          data_0061E0BC[1] = 0xf0125;
          data_0061E0BC = data_0061E0BC + 2;
        }
      }
    }
    else if ((data_0061E0D0[0x5dc] == 0x6051) && (*(char *)(iVar1 + 0xe74) != '\0')) {
      sub_main_00502EC4();
    }
    data_0061E0D0[0x5dc] = *(int *)(*data_0061E0D0 + 0xe38);
  }
  return;
}

