//@flags: fpreg
//! 0x0026B510 sub_main_0026B510
#include "types.h"
#include "Unk_main_vtable_005D6430.h"
#include "Unk_StructorLayouts.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZN21Unk_main_Member18627CD1Ev(...);
extern "C" int sub_main_00179A00(...);
extern "C" undefined4 sub_main_0017D6A0(...);
extern "C" undefined4 sub_main_0018A70C(...);
extern "C" undefined4 sub_main_00203680(...);
extern "C" int sub_main_002054D8(...);
extern "C" undefined4 * sub_main_00205618(...);
extern "C" undefined4 sub_main_0026462C(...);
extern "C" int sub_main_0026471C(...);
extern "C" int sub_main_0026480C(...);
extern "C" void sub_main_00279020(...);
extern "C" void sub_main_004AA9EC(...);
extern "C" int sub_main_004AADA8(...);
extern "C" int sub_main_004AADDC(...);
extern "C" void sub_main_004AE2B8(...);
extern "C" undefined4 sub_main_0052B818(...);
extern "C" void sub_main_0026B510(int *param_1,Unk_main_vtable_005DA320 *param_2,Unk_main_vtable_005D6430 *param_3)
{
  int iVar1;
  undefined1 auStack_890 [104];
  undefined1 auStack_828 [4];
  undefined4 uStack_824;
  undefined1 auStack_90 [4];
  undefined1 auStack_8c [8];
  undefined1 auStack_84 [8];
  undefined1 auStack_7c [8];
  undefined1 auStack_74 [4];
  undefined1 auStack_70 [4];
  undefined4 uStack_6c;
  undefined1 auStack_68 [4];
  undefined1 auStack_64 [4];
  undefined1 auStack_60 [8];
  undefined1 auStack_58 [40];
  int iStack_30;
  char acStack_2c [12];
  
  sub_main_0052B818(param_2,&iStack_30);
  if (param_1[6] == iStack_30) {
    sub_main_0026471C(auStack_90);
    sub_main_0017D6A0((int)param_2,acStack_2c);
    if (acStack_2c[0] == '\x01') {
      sub_main_004AE2B8(auStack_90,param_2,auStack_7c);
      sub_main_004AE2B8(auStack_90,param_2,auStack_60);
      sub_main_0052B818(param_2,auStack_68);
      sub_main_0052B818(param_2,auStack_64);
      sub_main_0052B818(param_2,auStack_74);
      sub_main_0052B818(param_2,auStack_58);
      sub_main_004AE2B8(auStack_90,param_2,auStack_8c);
      sub_main_004AE2B8(auStack_90,param_2,auStack_84);
      sub_main_004AE2B8(auStack_90,param_2,auStack_70);
      sub_main_00203680(param_2,auStack_890,0x400);
      sub_main_0026462C(auStack_90,auStack_890);
      sub_main_002054D8(auStack_890,uStack_6c);
      iVar1 = sub_main_004AADDC(auStack_890);
      if (iVar1 != 0) {
        sub_main_004AA9EC(auStack_828,param_3);
        sub_main_0018A70C(auStack_890,uStack_824);
        _ZN21Unk_main_Member18627CD1Ev(auStack_828);
        iVar1 = sub_main_004AADA8(auStack_890);
        if (iVar1 == 0) {
          sub_main_00179A00(auStack_70, 0xEBFE67D3);
        }
        else {
          sub_main_00179A00(auStack_70);
        }
        iVar1 = (**(code **)(*param_1 + 8))(param_1);
        if (iVar1 == 0) {
          sub_main_00179A00(auStack_8c, 0xEBFE67D3);
        }
        else {
          sub_main_00179A00(auStack_8c);
        }
        sub_main_00279020(param_1[2],auStack_90);
      }
      sub_main_00205618(auStack_890);
    }
    sub_main_0026480C(auStack_90);
  }
  return;
}

