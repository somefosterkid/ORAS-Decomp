//! 0x002DDA24 sub_main_002DDA24
#include "types.h"
#include "armintr.h"
extern u32 *data_00616DBC;

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" uint sub_main_0016037C(...);
extern "C" undefined4 sub_main_00160688(...);
extern "C" uint sub_main_0020171C(undefined4 param_1,undefined4 param_2);
extern int data_00616DB4;
extern int data_00616DC0;
extern int data_00616DC4;
extern int data_0066E188;
extern int data_0066E18C;
extern int data_0066E190;
extern int data_0066E194;
extern int data_0066E198;
extern "C" void sub_main_002DDA24(void)
{
  undefined1 auStack_30 [4];
  undefined2 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  ushort auStack_10 [2];
  
  do {
    armintr_svc36();
    if ((int)((u32 *)&data_00616DBC) < 0) {
      sub_main_0016037C(((u32 *)&data_00616DBC));
    }
    armintr_svc25();
    if ((int)((u32 *)&data_00616DBC) < 0) {
      sub_main_0016037C(((u32 *)&data_00616DBC));
    }
    sub_main_00160688(3,auStack_30,0x20,auStack_10);
  } while (auStack_10[0] < 0x20);
  data_00616DB4 = uStack_2c;
  data_0066E188 = uStack_28;
  data_0066E18C = uStack_24;
  data_0066E190 = uStack_20;
  data_0066E194 = uStack_1c;
  data_0066E198 = uStack_18;
  if (((int)&data_00616DC0) != 0) {
    sub_main_0020171C(((int)&data_00616DC0),0x800);
  }
  if (((int)&data_00616DC4) == 0) {
    return;
  }
  sub_main_0020171C(((int)&data_00616DC4),0x800);
  return;
}

