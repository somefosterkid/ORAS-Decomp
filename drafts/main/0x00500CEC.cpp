//@flags: fpregO2
//! 0x00500CEC sub_main_00500CEC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0010018C(...);
extern "C" int sub_main_00133150(undefined4 *, int, int);
extern "C" undefined4 sub_main_00145D88(undefined4 *, int);
extern undefined4 * data_0068D52C;
extern undefined4 data_001FC3A0;
extern u32 * data_001FBFAC;
extern undefined4 data_0062AC30;
extern undefined4 * data_00100000;
extern int data_0068D54C;
extern undefined4 data_005DB3B4;
extern int data_005DB3D0;
extern int data_002E3104;
extern int data_001FC394;
extern "C" longlong sub_main_00500CEC(void)
{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  puVar1 = data_0068D52C;
  *data_0068D52C = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  *(undefined1 *)(puVar1 + 4) = 0;
  puVar1[5] = 0;
  *(undefined1 *)(puVar1 + 6) = 0;
  uVar3 = data_0062AC30;
  *data_001FBFAC = 0;
  uVar2 = data_001FC3A0;
  puVar1 = data_00100000;
  *data_00100000 = data_0068D54C;
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  puVar1[4] = 0;
  sub_main_00133150(puVar1 + 4,uVar3,uVar2);
  puVar1[7] = 0;
  puVar1[8] = 0;
  sub_main_00145D88(puVar1 + 7,0);
  puVar1[9] = 0;
  puVar1[10] = 0;
  puVar1[0xb] = 0;
  uVar2 = data_005DB3B4;
  puVar1[0xc] = 0;
  *(undefined1 *)((int)puVar1 + 0x41) = 0;
  *(undefined1 *)((int)puVar1 + 0x42) = 0;
  *puVar1 = uVar2;
  puVar1[0x11] = 0;
  puVar1[0x12] = 0;
  sub_main_0010018C(data_002E3104,data_005DB3D0,4,2);
  return (ulonglong)data_001FC394 << 0x20;
}

