//@flags: O2
//! DllBox:0x00010268 sub_DllBox_00010268
#include "types.h"
#include "DllBox/Unk_DllBoxIdTable.h"
#include "DllBox/Unk_DllBoxPane.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int FUN_000122d0(void);
extern "C" int sub_DllBox_000001B8(...);
extern "C" uint sub_DllBox_000001E0(int);
extern "C" void sub_DllBox_00011350(void);
extern "C" void sub_DllBox_0001145C(...);
extern "C" void sub_DllBox_000118B4(void);
extern "C" undefined4 sub_DllBox_00012334(Unk_DllBoxIdHolder *, int);
extern int data_DllBox_000211B4;
extern int data_DllBox_000102D4;
extern "C" undefined4 sub_DllBox_00010268(void)
{
  short sVar1;
  int iVar2;
  uint id;
  int iVar3;
  int *piVar4;
  int *ua_r5;
  int iVar5;
  undefined4 uVar6;
  int ua_r7;
  Unk_DllBoxIdHolder *self;
  int ua_r8;
  
  iVar5 = *ua_r5;
  iVar3 = 0;
  do {
    sub_DllBox_000001B8(*(void **)(iVar5 + 4),2,*(undefined4 *)(ua_r8 + iVar3 * 0xc),0);
    iVar2 = data_DllBox_000102D4;
    iVar3 = iVar3 + 1;
  } while (iVar3 < 6);
  iVar5 = *ua_r5;
  iVar3 = 0;
  do {
    sub_DllBox_000001B8(*(void **)(iVar5 + 4),2,*(undefined4 *)(iVar2 + iVar3 * 8),0);
    iVar3 = iVar3 + 1;
  } while (iVar3 < 3);
  sVar1 = *(short *)(ua_r7 + 0x24);
  piVar4 = *(int **)(ua_r7 + 0x50);
  iVar3 = *(int *)(*(int *)(ua_r7 + 4) + 0x24);
  if (iVar3 == 1) {
    if (sVar1 == 0xff) {
      sub_DllBox_000118B4();
    }
    else {
      sub_DllBox_000118B4();
    }
    uVar6 = 0x17;
  }
  else if (iVar3 == 3) {
    if (sVar1 == 0xff) {
      sub_DllBox_000118B4();
    }
    else {
      sub_DllBox_000118B4();
    }
    uVar6 = 0x29;
  }
  else {
    if (sVar1 == 0xff) {
      sub_DllBox_000118B4();
    }
    else {
      sub_DllBox_000118B4();
    }
    uVar6 = 7;
  }
  self = (Unk_DllBoxIdHolder *)piVar4[1];
  id = sub_DllBox_000001E0(*(undefined4 *)(self->m_00 + 0x1c));
  sub_DllBox_00012334(self,id);
  FUN_000122d0();
  sub_DllBox_0001145C((Unk_DllBoxPane *)*piVar4,(uint *)(ua_r7 + 0x28),0,0,0,0);
  iVar3 = *piVar4;
  sub_DllBox_000001B8(*(void **)(iVar3 + 4),2,0x10c,1);
  sub_DllBox_000001B8(*(void **)(iVar3 + 4),2,data_DllBox_000211B4,1);
  sub_DllBox_00011350();
  return uVar6;
}

