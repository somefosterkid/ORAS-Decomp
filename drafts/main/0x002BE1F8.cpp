//@flags: O2
//! 0x002BE1F8 sub_main_002BE1F8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern undefined4 data_005DAF40[];
extern "C" int sub_main_0018490C(u32 size);
extern "C" undefined4 *sub_main_0018627C(void* obj);
extern "C" undefined4 sub_main_0018A734(...);
extern "C" void sub_main_002068E8(undefined4 *, int);
extern "C" int sub_main_00250464(undefined4 *, undefined1 *);
extern "C" undefined4 *sub_main_002505D8(void);
extern "C" int sub_main_0026D184(void);
extern "C" undefined4 sub_main_0026D7C0(void);
extern "C" void sub_main_004AA9EC(undefined1 *, int);
extern "C" undefined4 * sub_main_002BE1F8(void)
{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_10 [8];
  
  puVar1 = (undefined4 *)sub_main_002505D8();
  *(undefined4 * *)puVar1 = data_005DAF40;
  *(undefined1 *)(puVar1 + 1) = 1;
  iVar2 = sub_main_0018490C(4);
  uVar3 = 0;
  if (iVar2 != 0) {
    uVar3 = sub_main_0026D7C0();
  }
  puVar1[0x1a] = uVar3;
  sub_main_0018A734(puVar1 + 2,((int *)"..."));
  sub_main_0018A734(puVar1 + 10,((int *)"..."));
  sub_main_002068E8(puVar1 + 10,0);
  iVar2 = sub_main_0026D184();
  if (iVar2 != 0) {
    sub_main_004AA9EC(auStack_10,iVar2 + 0xc);
    sub_main_00250464(puVar1,auStack_10);
    sub_main_0018627C(auStack_10);
  }
  return puVar1;
}

