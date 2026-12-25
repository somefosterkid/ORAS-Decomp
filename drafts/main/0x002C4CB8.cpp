//! 0x002C4CB8 sub_main_002C4CB8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00125140(...);
extern "C" void sub_main_00160294(...);
extern "C" int sub_main_0016035C(...);
extern "C" int sub_main_002C5C40(...);
extern int data_0066E880;
extern u8 data_006172A8[];
extern int data_002C4FF0;
extern "C" int sub_main_002C4CB8(uint *param_1,undefined4 param_2,int param_3,uint param_4)
{
  uint param_4_c = param_4;
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  bool bVar8;
  undefined4 uStack_30;
  undefined4 auStack_2c [2];
  
  iVar1 = data_0066E880;
  sub_main_00160294(&data_0066E880);
  iVar7 = ((int)0xEBFFD618);
  iVar3 = data_002C4FF0;
  if (*(char *)(data_006172A8 + 1) != '\0') {
    if ((param_4_c < ((int)0xE1A0000D)) || (param_3 == 0)) {
      sub_main_0016035C(iVar1);
      return iVar7;
    }
    uVar5 = *param_1;
    if (uVar5 != 0) {
      iVar7 = 0;
      do {
        uVar2 = iVar1 + 0xc + iVar7 * 0xc;
        uVar6 = *(uint *)(uVar2 + 4);
        if ((bVar8 = uVar6 == uVar5)) {
          uVar6 = (uint)*(byte *)(uVar2 + 8);
        }
        if (bVar8 && uVar6 == 0) break;
        bVar8 = *(uint *)(uVar2 + 0x10) == uVar5;
        if (bVar8) {
          uVar2 = (uint)*(byte *)(uVar2 + 0x14);
        }
        if (bVar8 && uVar2 == 0) {
          iVar7 = iVar7 + 1;
          break;
        }
        iVar7 = iVar7 + 2;
      } while ((u32)iVar7 < (u32)0x10);
      if (iVar7 < 0x10) {
        uStack_30 = 0;
        auStack_2c[0] = *(undefined4 *)(data_006172A8 + 0xc);
        iVar3 = sub_main_002C5C40(auStack_2c,&uStack_30,*param_1,param_4_c,param_3,param_2);
        if (iVar3 >= 0) {
          puVar4 = (undefined4 *)(iVar1 + 0xc + iVar7 * 0xc);
          *puVar4 = uStack_30;
          *(undefined1 *)(puVar4 + 2) = 1;
        } else {
          if ((iVar3 == ((int)0xE2000102)) && (iVar3 < 0)) {
            sub_main_00125140(iVar3,0x2c4bf8);
          }
        }
      }
    }
  }
  sub_main_0016035C(iVar1);
  return iVar3;
}

