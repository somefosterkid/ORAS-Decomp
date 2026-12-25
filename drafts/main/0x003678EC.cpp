//! 0x003678EC sub_main_003678EC
#include "types.h"
#include "Unk_VfObj7.h"
#include "Unk_main_vtable_005DD4E0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void _ZdlPv(...);
extern "C" int _ZnajP17Unk_DllField_Heap(...);
extern "C" void sub_main_0011CA10(...);
extern "C" int sub_main_0011CA2C(...);
extern "C" undefined4 sub_main_001EFAF0(...);
extern "C" int sub_main_0036F060(...);
extern "C" undefined4 sub_main_003B6754(...);
extern "C" void sub_main_0045564C(...);
extern "C" uint sub_main_0048AF80(...);
extern "C" void sub_main_003678EC(int param_1,undefined4 param_2,int param_3,undefined4 param_4, undefined4 param_5,undefined4 param_6,Unk_VfObj7 *param_7)
{
  undefined2 uVar1;
  byte bVar2;
  u16 sVar3;
  int iVar4;
  uint uVar5;
  undefined2 *puVar6;
  undefined2 *puVar7;
  int *piVar8;
  u16 *psVar9;
  uint uVar10;
  u16 sVar11;
  u16 sVar12;
  uint uVar13;
  Unk_main_vtable_005DD708 UStack_c0;
  undefined1 auStack_48 [20];
  int iStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  
  iStack_34 = param_1;
  uStack_30 = param_2;
  iStack_2c = param_3;
  sub_main_0045564C( 0x1BFE6017,*(undefined4 *)(param_1 + param_3 * 4 + 0x6c),param_7);
  sub_main_0011CA2C(&UStack_c0,param_7,0xba,1);
  uVar13 = 0x24;
  iVar4 = 0x48;
  _ZnajP17Unk_DllField_Heap((void *)0x48,param_7);
  sVar3 = 0;
  sVar11 = 0x12;
  psVar9 = (u16 *)(iVar4 + -2);
  do {
    sVar11 = sVar11 + -1;
    sVar12 = sVar3 + 1;
    psVar9[1] = sVar3;
    sVar3 = sVar3 + 2;
    psVar9 = psVar9 + 2;
    *psVar9 = sVar12;
  } while (sVar11 != 0);
  bVar2 = 0;
  do {
    uVar5 = sub_main_0048AF80(uVar13);
    uVar1 = *(undefined2 *)(iVar4 + uVar5 * 2);
    uVar10 = uVar13 - (uVar5 & 0xffff);
    if (0 < (int)(uVar10 - 1)) {
      puVar6 = (undefined2 *)(iVar4 + (uVar5 & 0xffff) * 2);
      puVar7 = puVar6;
      if ((uVar10 & 1) == 0) {
        puVar7 = puVar6 + 1;
        *puVar6 = puVar6[1];
      }
      for (uVar5 = uVar10 * 0x8000 - 0x8000 >> 0x10; uVar5 != 0; uVar5 = uVar5 - 1 & 0xffff) {
        *puVar7 = puVar7[1];
        puVar7[1] = puVar7[2];
        puVar7 = puVar7 + 2;
      }
    }
    uVar13 = uVar13 - 1 & 0xffff;
    sub_main_0011CA10(&UStack_c0,uVar1);
    sub_main_001EFAF0(&UStack_c0,uVar1,auStack_48);
    piVar8 = (int *)sub_main_001EFAF0(auStack_48,param_5,param_6,param_7,0xffffffff,0xff);
    sub_main_003B6754(param_4,piVar8);
    if (piVar8 != (int *)0x0) {
      (**(code **)(*piVar8 + 8))(piVar8);
    }
    bVar2 = bVar2 + 1;
  } while (bVar2 < 3);
  if (iVar4 != 0) {
    _ZdlPv(iVar4);
  }
  sub_main_0036F060(&UStack_c0);
  return;
}

