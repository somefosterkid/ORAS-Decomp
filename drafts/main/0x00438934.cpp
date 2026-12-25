//! 0x00438934 sub_main_00438934
#include "types.h"
#include "Unk_main_vtable_005DAE24.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined8 sub_main_00300CDC(...);
extern "C" undefined1 sub_main_003B6024(...);
extern "C" undefined8 sub_main_0042CBD4(...);
extern "C" uint sub_main_0042D2D4(int, int);
extern "C" int sub_main_00464B20(...);
extern "C" void sub_main_00438934(u8 *param_1)
{
  u8 *param_1_c = param_1;
  char cVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  byte bVar7;
  undefined8 uVar8;
  uint uStack_7cc;
  uint uStack_7c8;
  int auStack_7c4 [92];
  undefined1 auStack_654 [1564];
  undefined4 uStack_38;
  undefined4 uStack_34;
  char cStack_30;
  
  iVar2 = ((int)0xE1A02001);
  iVar4 = *(int *)(param_1_c + 0x18);
  cVar1 = '\0';
  if (iVar4 != 0) {
    cVar1 = *(char *)(iVar4 + 0x88);
  }
  if (iVar4 != 0 && cVar1 != '\0') {
    while( true ) {
      iVar4 = iVar2;
      uVar8 = sub_main_0042CBD4(*(undefined4 *)(*(int *)(param_1_c + 0x18) + 0x80),&uStack_7cc,
                              &uStack_7c8);
      cVar1 = cStack_30;
      uVar3 = uStack_7cc;
      uVar6 = (undefined4)((ulonglong)uVar8 >> 0x20);
      bVar7 = (byte)iVar4;
      if ((int)uVar8 == 0) break;
      if (iVar2 != 0) {
        uVar6 = 0;
      }
      iVar4 = *(int *)(param_1_c + 0x18);
      if (iVar4 == 0) {
        uVar6 = 0;
        iVar4 = *(int *)(param_1_c + 0x18);
      }
      uVar5 = sub_main_0042D2D4(iVar4,uVar6);
      if (uVar5 != uVar3) {
        if (cVar1 == '\x14') {
          *(uint *)(param_1_c + 0x90) = uStack_7c8;
          *(undefined1 *)(param_1_c + 0xb0) = 1;
          *(undefined4 *)(param_1_c + 0x88) = auStack_7c4[1];
          *(undefined4 *)(param_1_c + 0x8c) = auStack_7c4[2];
        }
        else if (cVar1 == '\x15') {
          sub_main_00464B20(*(byte **)(param_1_c + 0x94),(uint)auStack_7c4);
          *(uint *)(param_1_c + 0x80) = uStack_7c8;
          sub_main_003B6024(*(undefined4 *)(param_1_c + 0x98),auStack_654);
          *(undefined4 *)(param_1_c + 0xa8) = uStack_38;
          *(undefined1 *)(param_1_c + 0xb1) = 1;
          *(undefined4 *)(param_1_c + 0xac) = uStack_34;
        }
        else if (cVar1 == '\x16') {
          *(uint *)(param_1_c + 0xa4) = auStack_7c4[63];
          sub_main_00300CDC(*(Unk_main_vtable_005DAE24 **)(param_1_c + 0xa0),&uStack_7c8,auStack_7c4[63],
                            bVar7);
          *(undefined1 *)(param_1_c + 0xb2) = 1;
        }
        else if (cVar1 == '\x17') {
          sub_main_003B6024(*(undefined4 *)(param_1_c + 0x9c),&uStack_7c8);
          *(undefined1 *)(param_1_c + 0xb3) = 1;
        }
      }
    }
  }
  return;
}

