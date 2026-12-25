//! 0x002C2F30 sub_main_002C2F30
#include "types.h"
#include "glob/Unk_data_0061E0A4.h"
extern "C" Unk_data_0061E0A4 data_0061E0A4;

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_002C22A8(void);
extern "C" int sub_main_002C2398(void);
extern "C" void sub_main_002C2400(int);
extern "C" int *sub_main_002C2430(void);
extern "C" void sub_main_002C2500(void);
extern "C" void sub_main_002C2720(void);
extern "C" void sub_main_002C27AC(void);
extern "C" void sub_main_002C299C(void);
extern "C" void sub_main_002C2E34(void);
extern "C" void sub_main_002C30BC(void);
extern int data_0061E0A8;
extern int data_0062B4CC;
extern "C" void sub_main_002C2F30(void)
{
  int *piVar1;
  
  if (data_0061E0A4.m_0 != 0) {
    if (data_0061E0A4.m_1 != 0) {
      piVar1 = (int *)sub_main_002C2430();
      (**(code **)(*piVar1 + 0x14))(piVar1);
      sub_main_002C2398();
      data_0061E0A4.m_1 = 0;
    }
    sub_main_002C30BC();
    sub_main_002C27AC();
    sub_main_002C2E34();
    sub_main_002C22A8();
    sub_main_002C2720();
    sub_main_002C299C();
    if (data_0062B4CC == data_0061E0A8) {
      data_0062B4CC = 0;
    }
    data_0061E0A8 = 0;
    sub_main_002C2400(2);
    sub_main_002C2500();
    data_0061E0A4.m_0 = 0;
  }
  return;
}

