//! 0x00237EE0 sub_main_00237EE0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00171F48(...);
extern "C" void sub_main_001788F4(...);
extern "C" void sub_main_00238F30(...);
extern "C" undefined4 sub_main_002A3310(...);
extern "C" int sub_main_004ACA78(...);
extern "C" int sub_main_004AD0B8(...);
extern "C" undefined4 * sub_main_0053AFD8(...);
extern "C" int sub_main_0053B0D0(...);
extern u8 data_002380DC[];
extern undefined4 data_002380E0;
extern int data_002380E4;
extern undefined4 data_002380E8;
extern int data_002380EC;
extern int data_0060EF28;
extern u8 data_002382C8[];
extern undefined4 data_002382CC;
extern int data_002382D0;
extern undefined4 data_002382D4;
extern int data_002382D8;
extern int data_002382DC;
extern "C" void sub_main_00237EE0(undefined4 param_1,u8 *param_2)
{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  undefined4 uStack_58;
  uint uStack_54;
  undefined1 auStack_64 [12];
  uint uStack_20[13];
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  iVar8 = *(int *)(param_2 + 0x14);
  if ((iVar8 == 0) ||
     (iVar3 = sub_main_004AD0B8(iVar8,*(undefined4 *)(data_002380DC + 0x28)), iVar3 == 0)) {
    iVar8 = 0;
  }
  uVar1 = data_002380E0;
  if ((*(ushort *)(iVar8 + 0x98) & 0xff) == 3) {
    uVar4 = *(uint *)(iVar8 + 0x58);
    uVar9 = *(uint *)(iVar8 + 0x20);
    if ((uVar4 & 0x3fffff) == 0) {
      sub_main_001788F4(data_002380E4, 0xd8, data_002380E0);
      uVar4 = 0;
    }
    if (uVar9 == uVar4) {
      undefined1 auStack_64 [12];
      sub_main_0053AFD8(auStack_64,1);
      uVar2 = data_002380E8;
      while (uStack_54 != 0) {
        iVar3 = sub_main_004ACA78();
        uVar4 = uStack_54;
        if ((*(ushort *)(iVar3 + 0x98) & 0xff) == 3) {
          uVar9 = *(uint *)(iVar8 + 0x58);
          if ((uVar9 & 0x3fffff) == 0) {
            sub_main_001788F4(data_002380E4,0xd8,uVar1,0);
            uVar9 = 0;
          }
          iVar3 = data_002380EC;
          if (uVar4 != uVar9) {
            undefined4 uStack_18;
            undefined4 uStack_1c;
            uint uStack_20;
            iVar5 = sub_main_00171F48(0);
            if (iVar5 == 0) {
              puVar6 = (undefined4 *)(iVar3 + 0xc);
            }
            else {
              puVar6 = (undefined4 *)(*(int *)(iVar3 + 8) + iVar5 * 4);
            }
            uStack_1c = *puVar6;
            uStack_18 = 0;
            uStack_20 = uStack_54;
            sub_main_002A3310(iVar8,&uStack_1c,&uStack_20,0,&uStack_18);
            iVar3 = data_002380EC;
            iVar5 = sub_main_00171F48();
            if (iVar5 == 0) {
              puVar6 = (undefined4 *)(iVar3 + 0xc);
            }
            else {
              puVar6 = (undefined4 *)(*(int *)(iVar3 + 8) + iVar5 * 4);
            }
            uStack_18 = *puVar6;
            uVar4 = *(uint *)(iVar8 + 0x58);
            if ((*(uint *)(iVar8 + 0x58) & 0x3fffff) == 0) {
              sub_main_001788F4(data_002380E4,0xd8,uVar1,0);
              uStack_20 = 0;
              uVar4 = uStack_20;
            }
            uStack_20 = uVar4;
            uVar7 = uStack_58;
            if (uStack_54 == 0) {
              sub_main_001788F4(data_0060EF28,uVar2,0xa0000007,0);
              uVar7 = 0;
            }
            uStack_1c = 0;
            sub_main_002A3310(uVar7,&uStack_18,&uStack_20,0,&uStack_1c);
          }
        }
        sub_main_00238F30(auStack_64,0);
      }
      sub_main_0053B0D0(auStack_64);
    }
  }
  return;
}

