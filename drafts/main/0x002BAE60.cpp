//! 0x002BAE60 sub_main_002BAE60
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_002C23AC(...);
extern "C" sbyte sub_main_002C2580(...);
extern char * data_002BACDC;
extern undefined4 data_0061E0B0;
extern "C" undefined4 sub_main_002BAE60(void)
{
  char *pcVar1;
  sbyte sVar2;
  undefined4 uVar3;
  undefined4 uStack_18;
  int *puStack_14;
  
  sVar2 = sub_main_002C2580();
  pcVar1 = data_002BACDC;
  uVar3 = ((undefined4)0xD861482C);
  if ((sVar2 != 0) && (uVar3 = data_0061E0B0, *data_002BACDC == '\0')) {
    puStack_14 = ((int *)"...");
    uStack_18 = ((undefined4)0x2BF30);
    sub_main_002C23AC(3,0,&uStack_18);
    *pcVar1 = '\x01';
    uVar3 = 0;
  }
  return uVar3;
}

