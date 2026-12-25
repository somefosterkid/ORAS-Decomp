//! 0x0010F724 sub_main_0010F724
#include "types.h"
#include "armintr.h"
extern u32 *data_0068D614;

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZN2nn3nex14RecursiveMutex6UnlockEv(...);
extern "C" uint sub_main_0011A000(undefined4 *param_1);
extern "C" undefined8 sub_main_00146078(undefined4 param_1,undefined4 param_2,undefined4 param_3);
extern "C" void sub_main_00160294(int param_1);
extern "C" uint sub_main_0016037C(...);
extern undefined4 * data_0068D620;
extern "C" void sub_main_0010F724(void)
{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int aiStack_8 [2];
  
  do {
    armintr_svc36();
    if ((int)data_0068D614 < 0) {
      sub_main_0016037C(data_0068D614);
    }
    uVar1 = sub_main_0011A000((undefined4 *)(aiStack_8));
    if ((uVar1 & 0x80000000) == 0) {
      sub_main_00160294(0x68d624);
      if (data_0068D620 == (undefined4 *)0x0) {
        puVar2 = (undefined4 *)0x0;
LAB_0010f7f0:
        if (puVar2 != (undefined4 *)0x0) {
          (**(code **)*puVar2)(puVar2);
        }
      }
      else {
        puVar2 = data_0068D620 + -1;
        while (puVar2 != (undefined4 *)0x0) {
          if (puVar2[3] == aiStack_8[0]) goto LAB_0010f7f0;
          puVar3 = puVar2;
          if (puVar2 != (undefined4 *)0x0) {
            puVar3 = puVar2 + 1;
          }
          if (data_0068D620 == (undefined4 *)0x0) {
            puVar4 = (undefined4 *)0x0;
          }
          else {
            if ((puVar4 = (undefined4 *)*data_0068D620) != (undefined4 *)0x0) {
              puVar4 = puVar4 + -1;
            }
          }
          if (puVar4 == puVar2) {
            puVar2 = (undefined4 *)0x0;
            goto LAB_0010f7f0;
          }
          puVar2 = (undefined4 *)0x0;
          if (puVar3[1] == 0) goto LAB_0010f7f0;
          puVar2 = (undefined4 *)(puVar3[1] + -4);
        }
      }
      uVar1 = 0;
      _ZN2nn3nex14RecursiveMutex6UnlockEv(0x68d624);
    }
    const int &k0 = 0;
    if ((int)uVar1 < 0) {
      sub_main_00146078(k0, k0, k0);
    }
  } while( true );
}

