//! 0x002ABB50 sub_main_002ABB50
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * _ZN22Unk_main_Base_002A146CD1Ev(...);
extern "C" void sub_main_001788F4(...);
extern "C" void sub_main_00238F30(...);
extern "C" void sub_main_002392E0(...);
extern "C" int sub_main_0024FB14(...);
extern "C" int sub_main_002A1704(...);
extern "C" int sub_main_004B14CC(...);
extern "C" undefined4 * sub_main_0053B058(...);
extern "C" int sub_main_0053B0D0(...);
extern undefined4 data_002ABC6C;
extern int data_002ABC70;
extern int data_002ABC74;
extern int data_002ABC78;
extern "C" undefined4 sub_main_002ABB50(undefined4 param_1)
{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  undefined4 auStack_58 [3];
  int iStack_4c;
  int iStack_48;
  undefined1 auStack_2c [24];
  undefined4 auStack_14 [2];
  
  sub_main_0053B058(auStack_58);
  uVar1 = data_002ABC6C;
  do {
    if (iStack_48 == 0) {
      sub_main_0053B0D0(auStack_58);
      return 1;
    }
    iVar2 = sub_main_004B14CC(iStack_4c);
    if (iVar2 != 1) {
      iVar2 = iStack_4c;
      if (iStack_48 == 0) {
        sub_main_001788F4(data_002ABC70,uVar1,0xa0000007,0);
        iVar2 = 0;
      }
      piVar3 = *(int **)(iVar2 + 0x120);
      if (piVar3 == (int *)0x0) {
        auStack_58[0] = data_002ABC74;
        sub_main_002392E0(auStack_58,0,param_1);
        iVar2 = sub_main_0024FB14(auStack_2c);
        *(undefined4 *)(iVar2 + -0x2c) = data_002ABC78;
        sub_main_002392E0((undefined4 *)(iVar2 + -0x2c),0);
        auStack_14[0] = 0;
        sub_main_002A1704(iVar2 + -0x24,auStack_14);
        _ZN22Unk_main_Base_002A146CD1Ev(iVar2 + -0x24);
        return 0;
      }
      (**(code **)(*piVar3 + 0x80))(piVar3,5);
    }
    sub_main_00238F30(auStack_58,0);
  } while( true );
}

