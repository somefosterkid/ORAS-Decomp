//! 0x00245C54 sub_main_00245C54
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * _ZN22Unk_main_Base_002A146CD1Ev(...);
extern "C" int sub_main_001464C4(int *, int);
extern "C" void sub_main_00147120(...);
extern "C" int sub_main_001712AC(...);
extern "C" int sub_main_00171F48(void);
extern "C" void sub_main_001788F4(...);
extern "C" int sub_main_0018490C(u32 size);
extern "C" int sub_main_0020E450(...);
extern "C" int sub_main_00211510(int *, uint *);
extern "C" int *sub_main_00219CCC(int, uint *, int);
extern "C" undefined4 *sub_main_002A1348(undefined1 *, uint *);
extern "C" int sub_main_004ACBD8(u8 *);
extern "C" int sub_main_0056CDC4(undefined1 *);
extern undefined4 data_002460F4;
extern int data_002460F8;
extern undefined4 data_002460FC;
extern int data_00246100;
extern int data_00246104;
extern int data_00246108;
extern int data_0024610C;
extern "C" undefined4 sub_main_00245C54(u8 *param_1)
{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  uint *puVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  int *piVar8;
  uint uVar9;
  bool bVar10;
  uint uStack_50;
  uint uStack_4c;
  int iStack_48;
  int iStack_44;
  undefined1 auStack_40 [4];
  int iStack_3c;
  undefined1 auStack_30 [4];
  int iStack_2c;
  uint uStack_1c;
  uint uStack_18;
  
  uStack_4c = *(uint *)(param_1 + 0x20);
  puVar2 = (undefined4 *)sub_main_002A1348(auStack_40,&uStack_4c);
  iVar5 = data_002460F8;
  uVar1 = data_002460F4;
  *puVar2 = data_002460F4;
  iVar3 = sub_main_00171F48();
  if (iVar3 == 0) {
    puVar4 = (uint *)(iVar5 + 0xc);
  }
  else {
    puVar4 = (uint *)(*(int *)(iVar5 + 8) + iVar3 * 4);
  }
  uStack_4c = *puVar4;
  puVar2 = (undefined4 *)sub_main_002A1348(auStack_30,&uStack_4c);
  *puVar2 = uVar1;
  iVar5 = sub_main_0056CDC4(auStack_40);
  if (iVar5 != 0) {
    iVar3 = sub_main_0056CDC4(auStack_40);
    if (iVar3 != 0) {
      iVar5 = iStack_3c;
    } else {
      iVar5 = 0;
    }
    if ((*(ushort *)(iVar5 + 0x98) & 0xff) == 4) goto LAB_00245b98;
  }
  iVar5 = sub_main_0056CDC4(auStack_30);
  if (iVar5 != 0) {
    iVar3 = sub_main_0056CDC4(auStack_30);
    if (iVar3 != 0) {
      iVar5 = iStack_2c;
    } else {
      iVar5 = 0;
    }
    if ((*(ushort *)(iVar5 + 0x98) & 0xff) == 4) {
LAB_00245b98:
      _ZN22Unk_main_Base_002A146CD1Ev(auStack_30);
      _ZN22Unk_main_Base_002A146CD1Ev(auStack_40);
      return 0;
    }
  }
  _ZN22Unk_main_Base_002A146CD1Ev(auStack_30);
  _ZN22Unk_main_Base_002A146CD1Ev(auStack_40);
  uVar1 = data_002460FC;
  uStack_1c = *(uint *)(param_1 + 0x20);
  uStack_18 = *(uint *)(param_1 + 0x58);
  if ((uStack_18 & 0x3fffff) == 0) {
    sub_main_001788F4(&data_00246104,0xd8,&data_002460FC,0);
    uStack_18 = 0;
  }
  uVar6 = sub_main_00171F48();
  iVar5 = sub_main_001712AC(&data_00246100,4,uVar6);
  iVar5 = sub_main_0020E450(*(int *)(iVar5 + 0x24) + 0xc,&uStack_18,&uStack_1c);
  if (iVar5 == 0) {
    iVar5 = sub_main_0018490C(0xa0);
    piVar7 = (int *)0x0;
    if (iVar5 != 0) {
      uStack_4c = *(uint *)(param_1 + 0x20);
      uStack_1c = uStack_4c;
      piVar7 = (int *)sub_main_00219CCC(iVar5,&uStack_4c,0);
      iVar5 = data_00246108;
      piVar7[0x25] = 0;
      *piVar7 = iVar5;
      *(undefined1 *)(piVar7 + 0x26) = 0;
    }
    sub_main_00147120(&iStack_48,&data_0024610C);
    piVar7[0x16] = iStack_48;
    piVar7[0x17] = iStack_44;
    sub_main_001464C4(piVar7,2);
    iVar5 = sub_main_004ACBD8(param_1);
    if (iVar5 == 0) {
      *(undefined1 *)(piVar7 + 0x26) = 1;
    }
    uVar9 = *(uint *)(param_1 + 0x58);
    if ((*(uint *)(param_1 + 0x58) & 0x3fffff) == 0) {
      sub_main_001788F4(&data_00246104,0xd8,uVar1,0);
      uStack_1c = 0;
      uVar9 = uStack_1c;
    }
    uStack_1c = uVar9;
    piVar8 = piVar7 + 1;
    do {
      bVar10 = (bool)((void)(piVar8), 1);
    } while (!bVar10);
    *piVar8 = *piVar8 + 1;
    uStack_50 = uStack_1c;
    iVar5 = sub_main_00211510(piVar7,&uStack_50);
    puVar4 = (uint *)(piVar7 + 1);
    do {
      uVar9 = *puVar4 - 1;
      bVar10 = (bool)((void)(puVar4), 1);
    } while (!bVar10);
    *puVar4 = uVar9;
    bVar10 = uVar9 == 0;
    if (bVar10) {
      uVar9 = (uint)*(byte *)(piVar7 + 2);
    }
    if (bVar10 && uVar9 == 0) {
      *(undefined1 *)(piVar7 + 2) = 1;
      (**(code **)(*piVar7 + 4))(piVar7);
    }
    if (iVar5 == 0) {
      return 0;
    }
  }
  return 1;
}

