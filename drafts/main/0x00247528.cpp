//! 0x00247528 sub_main_00247528
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001712AC(int param_1,uint param_2,uint param_3);
extern "C" undefined4 sub_main_00171F48(void);
extern "C" void sub_main_0017363C(...);
extern "C" undefined4 * sub_main_001736A0(undefined4 *param_1,int param_2);
extern "C" void sub_main_00216AF4(...);
extern "C" undefined4 * sub_main_00217318(...);
extern "C" undefined4 * sub_main_002A1348(undefined4 *param_1,undefined4 *param_2);
extern "C" int sub_main_002B29EC(...);
extern u32 data_005D68A4[];
extern undefined4 data_005D6A7C[];
extern undefined4 data_005DAC48[];
extern undefined4 data_005D6A34;
extern undefined4 data_0066AB78;
extern int data_006699A4;
extern int data_006124F4;
extern u32 data_002476AC[];
extern "C" int sub_main_00247528(undefined4 param_1)
{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uStack_38;
  undefined4 auStack_34 [4];
  undefined4 uStack_24;
  undefined4 auStack_20 [3];
  
  puVar2 = (undefined4 *)sub_main_00217318(param_1,*data_005D68A4,data_005D68A4[1]);
  *(undefined4 * *)puVar2 = data_005D6A7C;
  auStack_20[0] = 0;
  puVar2 = (undefined4 *)sub_main_002A1348(puVar2 + 6,auStack_20);
  uVar1 = data_005D6A34;
  iVar7 = 0;
  *(undefined4 * *)puVar2 = data_005DAC48;
  puVar2[4] = uVar1;
  *(undefined1 *)(puVar2 + 5) = 0;
  uVar1 = data_0066AB78;
  if (*(char *)(puVar2 + 3) == '\0') {
    iVar6 = puVar2[1];
    *(undefined1 *)(puVar2 + 3) = 1;
    if (iVar6 != 0) {
      sub_main_001736A0(auStack_34,data_006699A4);
      *(short *)(iVar6 + 0x16) = *(short *)(iVar6 + 0x16) + 1;
      auStack_34[0] = uVar1;
      sub_main_0017363C(auStack_34);
    }
  }
  iVar6 = sub_main_002B29EC(puVar2 + 7,3);
  *(undefined4 *)(iVar6 + 0x24) = 0;
  iVar3 = sub_main_002B29EC(iVar6 + 0x28);
  *(undefined2 *)(iVar3 + -0x48) = 0;
  *(undefined2 *)(iVar3 + -0x46) = 0;
  *(undefined2 *)(iVar3 + -0x2c) = 0;
  uVar4 = sub_main_00171F48();
  iVar5 = sub_main_001712AC(data_006124F4,3,uVar4);
  iVar6 = 0;
  if (iVar5 != 0) {
    iVar6 = *(int *)(iVar5 + 0xc);
  }
  if (iVar5 != 0 && iVar6 != 0) {
    iVar7 = *(int *)(iVar6 + 0xc);
  }
  sub_main_001736A0(&uStack_24,iVar7 + 0x58);
  if (*data_002476AC == '\0') {
    *(short *)(iVar3 + -0x48) = *(short *)(iVar3 + -0x48) + 1;
  }
  else {
    sub_main_001736A0(&uStack_38,data_006699A4);
    *(short *)(iVar3 + -0x48) = *(short *)(iVar3 + -0x48) + 1;
    uStack_38 = uVar1;
    sub_main_0017363C(&uStack_38);
  }
  *(ushort *)(iVar3 + -0x2c) = *(ushort *)(iVar3 + -0x2c) | 1;
  uStack_24 = uVar1;
  sub_main_0017363C(&uStack_24);
  sub_main_00216AF4(iVar3 + -0x5c);
  return iVar3 + -0x5c;
}

