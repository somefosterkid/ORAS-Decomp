//! 0x00420C4C sub_main_00420C4C
#include "types.h"
extern int *data_0061E0B8;

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void _ZdlPv(int param_1);
extern "C" void sub_main_00139DA4(void* allocation);
extern "C" void sub_main_00146664(void);
extern "C" bool sub_main_0026D1B4(void);
extern "C" int * sub_main_002BF934(void);
extern "C" void sub_main_002C1F6C(void);
extern "C" void sub_main_002C2E34(void);
extern "C" void sub_main_002C2F30(void);
extern int data_00617998;
extern "C" void sub_main_00420C4C(void)
{
  int iVar1;
  
  iVar1 = data_00617998;
  if (data_00617998 != 0) {
    if (data_0061E0B8 != (int *)0x0) {
      if (*(int *)(data_00617998 + 0x1090) != 0) {
        sub_main_0026D1B4();
        if (*(int **)(iVar1 + 0x1090) != (int *)0x0) {
          (**(code **)(**(int **)(iVar1 + 0x1090) + 4))(*(int **)(iVar1 + 0x1090));
        }
        *(undefined4 *)(iVar1 + 0x1090) = 0;
      }
      (**(code **)(*data_0061E0B8 + 0xc))(data_0061E0B8);
      sub_main_002BF934();
      sub_main_002C1F6C();
      sub_main_00146664();
      sub_main_002C2E34();
      sub_main_002C2F30();
      sub_main_00139DA4(*(void **)(iVar1 + 0x1088));
      sub_main_00139DA4(*(void **)(iVar1 + 0x1080));
      sub_main_00139DA4(*(void **)(iVar1 + 0x1084));
    }
    _ZdlPv(iVar1);
    data_00617998 = 0;
  }
  return;
}

