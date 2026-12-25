//! 0x0051A6AC sub_main_0051A6AC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001CA364(...);
extern "C" int sub_main_001CAA98(...);
extern "C" void sub_main_001CBAAC(...);
extern "C" int sub_main_001CBF00(...);
extern "C" void sub_main_001CC10C(...);
extern "C" int sub_main_001CD1EC(...);
extern "C" void sub_main_001CDA18(...);
extern "C" int sub_main_00519A88(...);
extern "C" int sub_main_0051A6AC(s32 unused2, s32 unused1, s32 unused, undefined4 param_1, undefined4 param_2, u8 *param_3)
{
  u8 *param_3_c = param_3;
  int iVar1;
  uint *puVar2;
  byte *pbVar3;
  int iVar4;
  undefined4 *puVar5;
  byte *pbVar6;
  byte abStack_90 [16];
  int iStack_80;
  byte *pbStack_78;
  byte abStack_70 [16];
  byte abStack_58 [40];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  u8 *iStack_28;
  
  uStack_30 = param_1;
  uStack_2c = param_2;
  iStack_28 = param_3_c;
  if ((*(int *)(param_3_c + 8) != 0) || (iVar1 = sub_main_00519A88(param_3_c,6), iVar1 == 0)) {
    puVar2 = (uint *)(param_3_c + 0x28);
    if (!((*(uint *)(param_3_c + 0xc) & 4) != 0)) {
      iVar1 = sub_main_001CA364(*(undefined4 *)(*(int *)(param_3_c + 0x24) + 4),uStack_30,uStack_2c,0,0,
                                puVar2);
    }
    else {
      sub_main_001CBF00(abStack_90,*puVar2);
      sub_main_001CBF00(abStack_70,*puVar2);
      sub_main_001CBF00(abStack_58,*puVar2);
      pbVar3 = (byte *)(*(int *)(param_3_c + 0x1c) + 0x48);
      iVar1 = 3;
      puVar5 = (undefined4 *)(*(int *)(param_3_c + 0x24) + 4);
      iVar4 = 1;
      pbStack_78 = pbVar3;
      sub_main_001CA364(*puVar5,uStack_30,uStack_2c,0,0,puVar2);
      while( true ) {
        sub_main_001CA364(puVar5[iVar4],abStack_90,uStack_2c,0,0,puVar2);
        sub_main_001CDA18(abStack_90,abStack_90,uStack_30,puVar2);
        if (iStack_80 != 0) {
          pbVar6 = pbVar3 + iVar1 * 0x18;
          sub_main_001CAA98(abStack_90,abStack_90,pbVar6,puVar2);
          if (iStack_80 != 0) {
            sub_main_001CC10C(abStack_90,abStack_90,pbVar6,puVar2);
            sub_main_001CAA98(abStack_90,abStack_90,pbVar6,puVar2);
          }
        }
        pbVar6 = pbVar3 + iVar1 * 0x18;
        sub_main_001CD1EC(abStack_70,abStack_90,pbVar6 + 0x30,puVar2);
        sub_main_001CC10C(abStack_90,abStack_70,pbVar6,puVar2);
        sub_main_001CD1EC(abStack_70,abStack_90,pbStack_78,puVar2);
        sub_main_001CAA98(uStack_30,uStack_30,abStack_70,puVar2);
        if ((*(int *)(param_3_c + 0x148) != 0) ||
           (iVar4 = iVar4 + 1, *(int *)(param_3_c + 0x10) <= iVar4)) break;
        sub_main_001CD1EC(abStack_58,pbStack_78,pbVar6,puVar2);
        pbStack_78 = abStack_58;
        iVar1 = iVar1 + 3;
      }
      sub_main_001CBAAC(abStack_90,0);
      sub_main_001CBAAC(abStack_70,0);
      sub_main_001CBAAC(abStack_58,0);
      return *(int *)(param_3_c + 0x148);
    }
  }
  return iVar1;
}

