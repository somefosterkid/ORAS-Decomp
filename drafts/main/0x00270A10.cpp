//@flags: fpreg
//! 0x00270A10 sub_main_00270A10
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00147120(...);
extern "C" int sub_main_00163F24(void);
extern "C" int sub_main_00170D2C(...);
extern "C" void sub_main_0017363C(...);
extern "C" undefined4 * sub_main_001736A0(undefined4 *param_1,int param_2);
extern "C" int sub_main_001739EC(...);
extern "C" undefined4 * sub_main_00179774(...);
extern "C" int sub_main_0018490C(u32 size);
extern "C" int sub_main_0018BF44(...);
extern "C" undefined4 sub_main_0026848C(undefined4 param_1,int param_2);
extern undefined4 data_00270B18;
extern undefined4 data_005DAC48[];
extern "C" undefined4 sub_main_00270A10(undefined4 param_1,u8 *param_2,undefined4 param_3,undefined4 param_4, undefined1 param_5,undefined4 param_6)
{
  u8 *param_2_c = param_2;
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 auStack_38 [3];
  undefined1 auStack_2c [12];
  
  iVar2 = sub_main_00163F24();
  sub_main_001736A0(auStack_38,iVar2 + 0x58);
  iVar2 = sub_main_0018BF44();
  sub_main_0026848C(iVar2 + 0xa4,param_3);
  iVar2 = sub_main_00170D2C(param_2_c);
  uVar1 = data_00270B18;
  if (iVar2 == 0) {
    auStack_38[0] = data_00270B18;
    sub_main_0017363C(auStack_38);
    return 0;
  }
  iVar2 = sub_main_0018490C(0x58);
  if (iVar2 == 0) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    uVar6 = *(undefined4 *)(param_2_c + 0x44);
    iVar3 = sub_main_0018BF44();
    uVar4 = *(undefined4 *)(iVar3 + 0xd0);
    puVar5 = (undefined4 *)sub_main_00179774(iVar2,param_6,auStack_2c);
    *(undefined4 * *)puVar5 = data_005DAC48;
    puVar5[0xf] = uVar6;
    puVar5[0x11] = param_3;
    puVar5[0x10] = uVar4;
    sub_main_00147120(puVar5 + 0x12,param_4);
    *(undefined1 *)(puVar5 + 0x14) = param_5;
    *(undefined1 *)(puVar5 + 0xe) = 0;
  }
  uVar4 = sub_main_00163F24();
  sub_main_001739EC(uVar4,puVar5,0);
  auStack_38[0] = uVar1;
  sub_main_0017363C(auStack_38);
  return 1;
}

