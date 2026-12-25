//! 0x002AC138 sub_main_002AC138
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0017363C(...);
extern "C" undefined4 * sub_main_001736A0(...);
extern "C" void sub_main_001788F4(...);
extern "C" void sub_main_00238F30(...);
extern "C" undefined4 sub_main_002A6610(...);
extern "C" undefined4 sub_main_004ACA78(...);
extern "C" int sub_main_004B14CC(...);
extern "C" int sub_main_004B1534(...);
extern "C" undefined4 * sub_main_0053B058(...);
extern "C" int sub_main_0053B0D0(...);
extern undefined4 data_002AC41C;
extern int data_002AC424;
extern "C" void sub_main_002AC138(void)
{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  undefined1 auStack_58 [12];
  int iStack_4c;
  int iStack_48;
  undefined4 auStack_14 [3];
  
  uVar1 = sub_main_002A6610();
  sub_main_001736A0(auStack_14,uVar1);
  sub_main_0053B058(auStack_58);
  uVar1 = data_002AC41C;
  while (iStack_48 != 0) {
    sub_main_004ACA78();
    iVar2 = sub_main_004B14CC();
    if (iVar2 == 0) {
      sub_main_004ACA78(auStack_58);
      iVar2 = sub_main_004B1534();
      if (iVar2 == 0) {
        iVar2 = iStack_4c;
        if (iStack_48 == 0) {
          sub_main_001788F4(((int *)"C"),uVar1,0xa0000007,0);
          iVar2 = 0;
        }
        piVar3 = *(int **)(iVar2 + 0x120);
        if (piVar3 != (int *)0x0) {
          (**(code **)(*piVar3 + 0x80))(piVar3,5,1);
        }
      }
    }
    sub_main_00238F30(auStack_58,0);
  }
  sub_main_0053B0D0(auStack_58);
  auStack_14[0] = data_002AC424;
  sub_main_0017363C(auStack_14);
  return;
}

