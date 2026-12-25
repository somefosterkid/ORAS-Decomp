//! 0x00247FE4 sub_main_00247FE4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001712AC(...);
extern "C" undefined4 sub_main_00171F48(void);
extern "C" void sub_main_0017363C(undefined4 *);
extern "C" undefined4 * sub_main_001736A0(...);
extern "C" undefined4 *sub_main_001792E0(undefined4 *);
extern "C" void sub_main_00238E8C(...);
extern "C" ulonglong sub_main_00238F30(undefined1 *, int);
extern "C" void sub_main_002391D8(...);
extern "C" undefined4 *sub_main_002394C8(undefined1 *, int, int, int);
extern "C" void sub_main_00272460(int);
extern "C" undefined4 sub_main_002A2520(undefined1 *, int);
extern "C" undefined4 sub_main_002A2568(undefined1 *);
extern "C" undefined4 *sub_main_002A25DC(undefined1 *);
extern "C" void sub_main_002A267C(undefined1 *);
extern "C" undefined4 sub_main_002B0F3C(void);
extern "C" int sub_main_0053AF70(undefined1 *);
extern int data_005D960C;
extern undefined4 data_005D6F64[];
extern int data_0060EF28;
extern undefined4 data_005DAC48[];
extern undefined4 data_006699A4;
extern int data_00669A44;
extern int data_002481DC;
extern float data_002481E0;
extern "C" void sub_main_00247FE4(void)
{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  ulonglong xo_r1_64;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined8 uVar9;
  undefined1 auStack_a4 [12];
  int iStack_98;
  int iStack_94;
  char cStack_90;
  undefined1 auStack_60 [44];
  undefined4 auStack_34 [3];
  undefined4 auStack_28 [3];
  undefined4 auStack_1c [3];
  
  uVar1 = sub_main_00171F48();
  sub_main_001712AC(data_005D960C,3,uVar1);
  uVar1 = sub_main_002B0F3C();
  sub_main_001736A0(auStack_28,uVar1);
  uVar1 = sub_main_00171F48();
  iVar2 = sub_main_001712AC(data_005D960C,3,uVar1);
  iVar3 = 0;
  if (iVar2 != 0) {
    iVar3 = *(int *)(iVar2 + 0xc);
  }
  if (iVar2 != 0 && iVar3 != 0) {
    iVar3 = *(int *)(iVar3 + 0xc);
  }
  else {
    iVar3 = 0;
  }
  sub_main_001736A0(auStack_34,iVar3 + 0x58);
  sub_main_002A25DC(auStack_60);
  sub_main_002A2568(auStack_60);
  puVar4 = (undefined4 *)sub_main_002394C8(auStack_a4,1,0,0);
  iVar3 = data_0060EF28;
  *(undefined4 * *)puVar4 = data_005D6F64;
  uVar1 = *(undefined4 *)(iVar3 + 0x18);
  puVar4 = (undefined4 *)sub_main_001792E0(puVar4 + 0xb);
  *(undefined4 * *)puVar4 = data_005DAC48;
  puVar4[5] = uVar1;
  puVar4[3] = 0;
  sub_main_00238E8C(puVar4 + -0xb,puVar4);
  sub_main_002391D8(puVar4 + -0xb);
  uVar1 = data_006699A4;
  if ((cStack_90 != '\0') && (cStack_90 = '\0', iStack_98 != 0)) {
    sub_main_001736A0(auStack_1c,data_00669A44);
    *(short *)(iStack_98 + 0x16) = *(short *)(iStack_98 + 0x16) + -1;
    auStack_1c[0] = uVar1;
    sub_main_0017363C(auStack_1c);
  }
  uVar5 = sub_main_00171F48();
  uVar9 = sub_main_001712AC(data_005D960C,2,uVar5);
  uVar5 = (undefined4)((ulonglong)uVar9 >> 0x20);
  while (iStack_94 != 0) {
    sub_main_00272460((int)uVar9);
    xo_r1_64 = sub_main_00238F30(auStack_a4,0);
    uVar5 = (u32)(xo_r1_64 >> 32);
  }
  uVar5 = sub_main_002A2520(auStack_60,uVar5);
  iVar2 = data_002481DC;
  *(undefined4 *)(iVar3 + 0xe8) = uVar5;
  fVar6 = *(float *)(iVar2 + 8);
  fVar7 = *(float *)(iVar2 + 0xc) + fVar6;
  if ((int)fVar7 < 0x3f800000) {
    fVar6 = fVar6 / fVar7;
  }
  fVar8 = (float)(int)(uVar5);
  *(float *)(iVar2 + 4) = *(float *)(iVar2 + 4) * (data_002481E0 - fVar6) + fVar8 * fVar6;
  *(float *)(iVar2 + 0xc) = fVar7;
  sub_main_0053AF70(auStack_a4);
  sub_main_002A267C(auStack_60);
  auStack_34[0] = uVar1;
  sub_main_0017363C(auStack_34);
  auStack_28[0] = uVar1;
  sub_main_0017363C(auStack_28);
  return;
}

