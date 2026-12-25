//! 0x00125760 sub_main_00125760
#include "types.h"
#include "main/Unk_sub_00173A64_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00173A64(Unk_sub_00173A64_Arg0 *, s8);
extern "C" undefined4 sub_main_00186E38(void);
extern "C" int sub_main_00133130(...);
extern "C" undefined4 sub_main_001334D4(...);
extern "C" void sub_main_00133B60(...);
extern "C" int sub_main_00133D4C(void);
extern "C" void sub_main_001478D8(void);
extern "C" int sub_main_00147E44(...);
extern char data_00617298[];
extern int data_001257FC;
extern s8 data_00125800[];
extern Unk_sub_00173A64_Arg0 data_0068A8EC[];
extern int data_0068A89C;
extern int data_0068BEF0;
extern int data_00133C50;
extern int data_00133CD4;
extern "C" void sub_main_00125760(void)
{
  s8 a1;
  char *pcVar1;
  Unk_sub_00173A64_Arg0 *a0;
  int iVar2;
  
  pcVar1 = data_00617298;
  if (((*data_00617298 == '\0') && (iVar2 = sub_main_00133D4C(), -1 < iVar2)) &&
     (iVar2 = sub_main_00147E44(&data_001257FC), a0 = data_0068A8EC, -1 < iVar2)) {
    a1 = *(byte *)(data_00125800 + 0xc0);
    pcVar1[4] = a1;
    sub_main_00173A64(a0,a1);
    sub_main_00133130(&data_0068A89C);
    sub_main_00133B60(data_0068A8EC);
    sub_main_00186E38();
    sub_main_001478D8();
    sub_main_001334D4(&data_00133CD4,&data_00133C50,&data_0068BEF0);
    pcVar1[1] = '\0';
    pcVar1[2] = '\0';
    pcVar1[3] = '\0';
    pcVar1[5] = '\x01';
    *pcVar1 = '\x01';
  }
  return;
}

