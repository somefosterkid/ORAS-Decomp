//! 0x0010FCEC sub_main_0010FCEC
#include "types.h"
#include "armintr.h"
#include "Unk_main_vtable_005DAC48.h"
extern u32 *data_005B0154;
extern int data_0062AB80;
extern int data_0062AB70;

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZN2nn3nex14RecursiveMutex6UnlockEv(...);
extern "C" uint sub_main_00125FE0(...);
extern "C" int sub_main_00133E70(undefined4 *, Unk_main_vtable_005DAC48 *, int, int);
extern "C" void sub_main_00160294(...);
extern "C" int sub_main_002FF220(...);
extern int data_0062AB80;
extern "C" void sub_main_0010FCEC(void)
{
  Unk_main_vtable_005DAC48 *pUVar1;
  int iVar2;
  
  if (data_0062AB70 != 0) {
    sub_main_00125FE0( 0xEA014181,1);
    return;
  }
  sub_main_00160294(0x68a448);
  pUVar1 = (Unk_main_vtable_005DAC48 *)(data_005B0154);
  iVar2 = sub_main_002FF220(data_005B0154);
  sub_main_00133E70((undefined4 *)0x62ab80,pUVar1,iVar2,0);
  data_0062AB80 = data_0062AB80;
  sub_main_00125FE0( 0xEA014181,1);
  armintr_svc35();
  data_0062AB80 = 0;
  _ZN2nn3nex14RecursiveMutex6UnlockEv(0x68a448);
  return;
}

