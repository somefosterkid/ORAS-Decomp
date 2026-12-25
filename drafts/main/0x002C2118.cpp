//@flags: fpreg
//! 0x002C2118 sub_main_002C2118
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_002C22FC(int, int);
extern "C" void sub_main_002C23AC(int, int, undefined4 *);
extern "C" int sub_main_002C2C9C(...);
extern "C" void sub_main_002C2CD0(...);
extern "C" undefined4 sub_main_002C2D48(...);
extern "C" void sub_main_002C24A0();
extern "C" void sub_main_002C24C8();
extern int data_002C244C;
extern undefined4 data_002C2450;
extern char data_0061E0A4[];
extern undefined4 data_002C2458;
extern int data_002C245C;
extern int data_00695078;
extern undefined4 data_00695220;
extern undefined4 data_002C247C[];
extern "C" undefined4 sub_main_002C2118(uint param_1,int param_2)
{
  int param_2_c = param_2;
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  char *pcVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uStack_40;
  int *puStack_3c;
  
  iVar7 = data_002C245C;
  uVar9 = data_002C2450;
  if ((((param_1 - 0x100000 < data_002C244C) && (param_2_c != 0)) && ((param_1 & 3) == 0)) &&
     (uVar9 = data_002C2458, *data_0061E0A4 == '\0')) {
    if (data_0061E0A4[2] != '\0') {
      sub_main_002C2CD0(&data_002C245C);
      sub_main_002C2C9C(&data_00695078);
      data_0061E0A4[2] = '\0';
    } else {
      uVar1 = *(undefined1 *)(data_002C245C + 0x2c);
      uVar2 = *(undefined1 *)(data_002C245C + 0x2d);
      uVar3 = *(undefined1 *)(data_002C245C + 0x2e);
      uVar4 = *(undefined1 *)(data_002C245C + 0x38);
      uVar5 = *(undefined1 *)(data_002C245C + 0x39);
      uVar9 = *(undefined4 *)(data_002C245C + 0x28);
      uVar10 = *(undefined4 *)(data_002C245C + 0x30);
      uVar11 = *(undefined4 *)(data_002C245C + 0x34);
      sub_main_002C2CD0(&data_002C245C);
      sub_main_002C2C9C(&data_00695078);
      *(undefined4 *)(iVar7 + 0x28) = uVar9;
      *(undefined1 *)(iVar7 + 0x2c) = uVar1;
      *(undefined1 *)(iVar7 + 0x2d) = uVar2;
      *(undefined1 *)(iVar7 + 0x2e) = uVar3;
      *(undefined4 *)(iVar7 + 0x30) = uVar10;
      *(undefined4 *)(iVar7 + 0x34) = uVar11;
      *(undefined1 *)(iVar7 + 0x38) = uVar4;
      *(undefined1 *)(iVar7 + 0x39) = uVar5;
    }
    sub_main_002C22FC(param_1,param_2_c);
    uStack_40 = data_00695220;
    *(int *)(iVar7 + 0x20) = param_2_c;
    puStack_3c = ((int *)&sub_main_002C24A0);
    sub_main_002C23AC(2,0,&uStack_40);
    uVar9 = sub_main_002C2D48(((int *)&sub_main_002C24C8));
    puVar8 = data_002C247C;
    pcVar6 = data_0061E0A4;
    *(undefined4 *)(data_0061E0A4 + 4) = uVar9;
    *puVar8 = uVar9;
    *pcVar6 = '\x01';
    uVar9 = 0;
  }
  return uVar9;
}

