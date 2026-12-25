//@flags: fpreg
//! DllPssAssistPower:0x00002694 sub_DllPssAssistPower_00002694
#include "types.h"
#include "Unk_main_vtable_005DCC40.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_DllPssAssistPower_00004640[];
extern u8 data_DllPssAssistPower_00004000[];
extern u8 data_DllPssAssistPower_000042A4[];
extern u8 data_DllPssAssistPower_000045D8[];
extern u8 data_DllPssAssistPower_000041D8[];
extern "C" int sub_DllPssAssistPower_00000340(...);
extern "C" int sub_DllPssAssistPower_00000358(...);
extern "C" int sub_DllPssAssistPower_00000440(...);
extern "C" int sub_DllPssAssistPower_00000470(...);
extern "C" int sub_DllPssAssistPower_00000478(...);
extern "C" int sub_DllPssAssistPower_00000488(...);
extern "C" undefined4 sub_DllPssAssistPower_000004D8(...);
extern "C" int * sub_DllPssAssistPower_00000568(...);
extern "C" int sub_DllPssAssistPower_00000570(...);
extern "C" int sub_DllPssAssistPower_00000578(...);
extern "C" undefined4 sub_DllPssAssistPower_00000580(...);
extern "C" int sub_DllPssAssistPower_00000588(...);
extern "C" undefined4 sub_DllPssAssistPower_00000590(...);
extern "C" undefined4 sub_DllPssAssistPower_00000598(...);
extern "C" undefined4 * sub_DllPssAssistPower_000005A0(...);
extern "C" int sub_DllPssAssistPower_000005A8(...);
extern "C" int sub_DllPssAssistPower_000005B0(...);
extern "C" int sub_DllPssAssistPower_000005B8(...);
extern "C" undefined4 sub_DllPssAssistPower_000005C0(...);
extern "C" int sub_DllPssAssistPower_000005C8(...);
extern "C" int sub_DllPssAssistPower_000005D0(...);
extern "C" int sub_DllPssAssistPower_000005D8(...);
extern "C" undefined1 sub_DllPssAssistPower_000005E0(...);
extern "C" void sub_DllPssAssistPower_000018F4(...);
extern "C" void sub_DllPssAssistPower_00001A24(...);
extern "C" void sub_DllPssAssistPower_00001DF8(...);
extern "C" int * sub_DllPssAssistPower_00002694(Unk_main_vtable_005DCC40 *param_1,int param_2,int param_3,undefined4 param_4,int param_5, int param_6,int param_7,undefined1 param_8)
{
  undefined1 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  int iVar9;
  int *piVar10;
  bool bVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  
  piVar2 = (int *)sub_DllPssAssistPower_00000568(param_1, param_2, *(u32 *)((u8 *)param_2 + 0x10), *(u32 *)((u8 *)param_2 + 0x10));
  *(void **)piVar2 = data_DllPssAssistPower_00004640;
  piVar2[0x22] = 0;
  *(const void **)&(piVar2[0x1d]) = (data_DllPssAssistPower_00004640 + 0x58);
  *(const void **)&(piVar2[0x1e]) = (data_DllPssAssistPower_00004640 + 0x7C);
  *(const void **)&(piVar2[0x1f]) = (data_DllPssAssistPower_00004640 + 0x90);
  piVar2[0x20] = param_2;
  piVar2[0x21] = param_3;
  piVar2[0x23] = param_5;
  piVar2[0x25] = 0;
  piVar2[0x26] = 0;
  piVar2[0x27] = 0;
  piVar2[0x28] = param_7;
  *(undefined1 *)(piVar2 + 0x29) = param_8;
  *(undefined1 *)((int)piVar2 + 0xa5) = 0;
  *(undefined1 *)((int)piVar2 + 0xa6) = 0;
  *(undefined2 *)(piVar2 + 0x2a) = 1;
  *(undefined1 *)((int)piVar2 + 0xaa) = 0;
  *(undefined1 *)(piVar2 + 0x2b) = 0;
  *(undefined1 *)((int)piVar2 + 0xad) = 0;
  piVar2[0x2c] = 0;
  piVar2[0x2d] = -1;
  *(undefined1 *)((int)piVar2 + 0x19e) = 0;
  *(undefined1 *)((int)piVar2 + 0x19f) = 0;
  *(undefined1 *)(piVar2 + 0x68) = 0;
  piVar2[0x69] = 0;
  sub_DllPssAssistPower_00000570(piVar2,param_2,0);
  if (piVar2[0x22] == 0) {
    iVar3 = sub_DllPssAssistPower_00000358(0x28,*(undefined4 *)(param_2 + 4));
    iVar4 = 0;
    if (iVar3 != 0) {
      iVar4 = sub_DllPssAssistPower_00000578(iVar3,*(undefined4 *)(param_2 + 4));
    }
    piVar2[0x22] = iVar4;
  }
  uVar5 = sub_DllPssAssistPower_00000580(0xa5, 0, 0, 0);
  sub_DllPssAssistPower_00000588(piVar2,param_2,param_4,2,(data_DllPssAssistPower_000041D8 + 0x90),3,data_DllPssAssistPower_000042A4,2,uVar5,piVar2[0x22],0,0);
  if (param_6 == 1) {
    *(undefined1 *)(piVar2 + 0x2b) = 1;
  }
  iVar4 = sub_DllPssAssistPower_00000358(0x84,*(undefined4 *)(param_2 + 4));
  puVar8 = (undefined4 *)0x0;
  if (iVar4 != 0) {
    uVar5 = sub_DllPssAssistPower_00000590(piVar2);
    uVar6 = sub_DllPssAssistPower_00000598(piVar2);
    uVar7 = sub_DllPssAssistPower_000004D8(piVar2,1);
    puVar8 = (undefined4 *)sub_DllPssAssistPower_000005A0(iVar4,param_2,uVar5,uVar6,uVar7,data_DllPssAssistPower_00004000,1);
    *(const void **)&(puVar8[0x1d]) = (data_DllPssAssistPower_000045D8 + 0x44);
    *(void **)puVar8 = data_DllPssAssistPower_000045D8;
  }
  piVar2[0x24] = (int)puVar8;
  sub_DllPssAssistPower_000005A8(puVar8,piVar2 + 0x1e);
  sub_DllPssAssistPower_000005B0(piVar2,piVar2[0x24]);
  sub_DllPssAssistPower_00001DF8(piVar2);
  uVar12 = 0;
  do {
    sub_DllPssAssistPower_00000440(piVar2[0x17],1,uVar12 + 7,1,1);
    uVar12 = uVar12 + 1;
  } while (uVar12 < 10);
  sub_DllPssAssistPower_00000440(piVar2[0x17],1,5,1,1);
  sub_DllPssAssistPower_00000440(piVar2[0x17],1,6,1,1);
  sub_DllPssAssistPower_00000440(piVar2[0x17],0,4,1,1);
  iVar4 = sub_DllPssAssistPower_00000470(piVar2[0x23]);
  iVar3 = sub_DllPssAssistPower_00000478(piVar2[0x23]);
  if (iVar4 == 0) {
    if (iVar3 != 0) {
      sub_DllPssAssistPower_00000440(piVar2[0x17],0,3,1,1);
    }
  }
  else if (iVar3 == 0) {
    sub_DllPssAssistPower_00000440(piVar2[0x17],0,2,1,1);
  }
  uVar5 = sub_DllPssAssistPower_000004D8(piVar2,1);
  sub_DllPssAssistPower_000005B8(piVar2,param_2,uVar5,data_DllPssAssistPower_000041D8,3);
  uVar5 = sub_DllPssAssistPower_000005C0(piVar2);
  sub_DllPssAssistPower_000005C8(uVar5,0x32,0x60001, 0);
  uVar5 = sub_DllPssAssistPower_000005C0(piVar2);
  sub_DllPssAssistPower_000005C8(uVar5,0x45,0x60001, 0);
  uVar5 = sub_DllPssAssistPower_000005C0(piVar2);
  sub_DllPssAssistPower_000005C8(uVar5,0x4f,0x60003, 0);
  uVar5 = sub_DllPssAssistPower_000005C0(piVar2);
  sub_DllPssAssistPower_000005D0(uVar5,0x4f,0x20,0);
  sub_DllPssAssistPower_00001A24(piVar2,0);
  sub_DllPssAssistPower_000005D8(piVar2,piVar2 + 0x1d);
  sub_DllPssAssistPower_00000340(piVar2 + 0x30,0xd8, 0);
  piVar2[0x66] = 0;
  iVar4 = 0;
  if ((char)piVar2[0x29] != '\0') {
    do {
      uVar1 = *(undefined1 *)(piVar2[0x28] + iVar4);
      iVar3 = sub_DllPssAssistPower_00000488(uVar1);
      iVar14 = piVar2[0x66];
      bVar11 = false;
      if (iVar14 != 0) {
        piVar10 = piVar2 + 0x31;
        iVar9 = iVar14;
        do {
          iVar13 = *piVar10;
          piVar10 = piVar10 + 3;
          if (iVar13 == iVar3) {
            bVar11 = true;
          }
          iVar9 = iVar9 + -1;
        } while (iVar9 != 0);
        if (!bVar11) goto LAB_00002a58;
      } else {
LAB_00002a58:
        *(undefined1 *)(piVar2 + iVar14 * 3 + 0x30) = uVar1;
        piVar2[piVar2[0x66] * 3 + 0x31] = iVar3;
        uVar1 = sub_DllPssAssistPower_000005E0(piVar2[0x23],uVar1, iVar3, 0);
        *(undefined1 *)(piVar2 + piVar2[0x66] * 3 + 0x32) = uVar1;
        piVar2[0x66] = piVar2[0x66] + 1;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < (int)(uint)*(byte *)(piVar2 + 0x29));
  }
  *(undefined1 *)(piVar2 + 0x67) = 0;
  sub_DllPssAssistPower_000018F4(0,piVar2,param_2,piVar2[0x66]);
  return piVar2;
}

