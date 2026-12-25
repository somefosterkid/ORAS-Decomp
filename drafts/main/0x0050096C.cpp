//@flags: O2
//! 0x0050096C sub_main_0050096C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0010018C(...);
extern "C" int sub_main_00133150(...);
extern "C" void sub_main_00146154(...);
extern "C" void sub_main_0015E4AC();
extern "C" void sub_main_001F61A4();
extern u32 *data_00617140;
extern u8 data_005D4D28[];
extern u8 data_005F18B0[];
extern u8 data_005F19B0[];
extern u8 data_005F1AB0[];
extern undefined4 data_0066E45C[];
extern undefined4 data_0066E498[];
extern u8 data_0066E4A8[];
extern "C" void sub_main_00303F80(...);  //retcall
extern "C" undefined8 sub_main_0050096C(void)
{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  sub_main_0010018C(((int)data_0066E4A8),((int)&sub_main_001F61A4),0x10,0x20);
  puVar1 = data_0066E498;
  *data_00617140 = 0;
  *puVar1 = 0;
    sub_main_00303F80();  //retcall
  sub_main_00133150(puVar1);
  uVar2 = ((undefined4)data_005F18B0);
  puVar1[-0x2c] = 0;
  puVar1[-0x2b] = 0;
  puVar1[-0x2a] = 0;
  puVar1[-0x29] = 0;
  puVar1[-0x28] = 0;
  puVar1[-0x24] = 0;
  puVar1[-0x21] = 0;
  uVar3 = ((undefined4)data_005D4D28);
  puVar1[-0x20] = 0;
  puVar1[-0x1f] = 0xffffffff;
  puVar1[-0x2d] = uVar3;
  sub_main_00146154(puVar1 + -0x2d,0x10,uVar2,0x100,4,0);
  sub_main_00133150(puVar1 + -0x21);
  uVar2 = ((undefined4)data_005F19B0);
  puVar1[-0x1d] = 0;
  puVar1[-0x1c] = 0;
  puVar1[-0x1b] = 0;
  puVar1[-0x1a] = 0;
  puVar1[-0x19] = 0;
  puVar1[-0x15] = 0;
  puVar1[-0x12] = 0;
  puVar1[-0x11] = 0;
  puVar1[-0x10] = 0xffffffff;
  puVar1[-0x1e] = uVar3;
  sub_main_00146154(puVar1 + -0x1e,8,uVar2,0x100,4,0);
  sub_main_00133150(puVar1 + -0x12);
  uVar2 = ((undefined4)data_005F1AB0);
  puVar1 = data_0066E45C;
  data_0066E45C[1] = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  puVar1[4] = 0;
  puVar1[5] = 0;
  puVar1[9] = 0;
  puVar1[0xc] = 0;
  puVar1[0xd] = 0;
  puVar1[0xe] = 0xffffffff;
  *puVar1 = uVar3;
  sub_main_00146154(puVar1,8,uVar2,0x80,4,0);
  sub_main_00133150(puVar1 + 0xc);
  return ((ulonglong)(((int)&sub_main_0015E4AC)) << 32 | (ulonglong)(u32)(puVar1));
}

