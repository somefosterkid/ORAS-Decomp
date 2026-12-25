//@flags: fpregO2
//! 0x00275C74 sub_main_00275C74
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00178FC0(...);
extern "C" void sub_main_00238F30(...);
extern "C" void sub_main_002391D8(...);
extern "C" void sub_main_0029F56C(...);
extern "C" undefined4 sub_main_004ACA78(...);
extern "C" void sub_main_004AD06C(...);
extern "C" undefined4 * sub_main_0053B058(...);
extern "C" int sub_main_0053B0D0(...);
extern u8 data_005988E4[];
extern u32 data_00598B44[];
extern u8 data_005D66D0[];
extern "C" void sub_main_00275C74(u8 *param_1)
{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_78[96];
  int iStack_68;
  uint uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int *puStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  int *puStack_14;
  
  sub_main_0053B058(auStack_78);
  sub_main_002391D8(auStack_78);
  uVar1 = ((undefined4)data_005D66D0);
  do {
    if (iStack_68 == 0) {
      uStack_2c = *data_00598B44;
      uStack_28 = data_00598B44[1];
      uStack_30 = uVar1;
      puStack_24 = ((int *)"");
      sub_main_00178FC0(param_1,&uStack_30);
LAB_00275af8:
      sub_main_0053B0D0(auStack_78);
      return;
    }
    uVar3 = sub_main_004ACA78(auStack_78);
    sub_main_004AD06C(&uStack_34,uVar3);
    if ((uStack_34 < *(uint *)(param_1 + 0x80)) &&
       (iVar2 = sub_main_004ACA78(auStack_78), *(char *)(iVar2 + 0xe0) == '\0')) {
      uStack_1c = *(undefined4 *)(data_005988E4 + 0x268);
      uStack_18 = *(undefined4 *)(data_005988E4 + 0x26c);
      uStack_20 = uVar1;
      puStack_14 = ((int *)"");
      sub_main_00178FC0(param_1,&uStack_20);
      sub_main_0029F56C(param_1,0x32);
      goto LAB_00275af8;
    }
    sub_main_00238F30(auStack_78,0);
  } while( true );
}

