//@flags: fpreg
//! DllPokeList:0x000067CC sub_DllPokeList_000067CC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_DllPokeList_000116E8[];
extern "C" undefined4 sub_DllPokeList_000001A4(...);
extern "C" undefined4 sub_DllPokeList_000001C4(...);
extern "C" int sub_DllPokeList_0000025C(...);
extern "C" int sub_DllPokeList_00000264(u32 a, u32 b, u32 c);
extern "C" int sub_DllPokeList_0000027C(...);
extern "C" int sub_DllPokeList_0000035C(...);
extern "C" int sub_DllPokeList_000005F4(...);
extern "C" int sub_DllPokeList_000005FC(...);
extern "C" int sub_DllPokeList_00000604(...);
extern "C" int sub_DllPokeList_0000060C(...);
extern "C" undefined4 sub_DllPokeList_00009A60(...);
extern "C" void sub_DllPokeList_000067CC(u8 *param_1,undefined4 param_2,undefined4 param_3,uint param_4,uint param_5)
{
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar8;
  int iVar9;
  undefined4 auStack_44[3];
  u8 *iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar9 = *(int *)(param_1 + 4);
  { int c11_0 = *(int *)(param_1 + 8); auStack_44[0] = *(undefined4 *)(c11_0 + 4); }
  iStack_34 = param_1;
  uStack_30 = param_2;
  uStack_2c = param_3;
  uVar3 = sub_DllPokeList_000001A4(param_1 + 0xc,0);
  uVar4 = sub_DllPokeList_000001C4(param_1 + 0xc);
  uVar8 = 0;
  int kHeld122 = 0x122;
  do {
    uint uVar7;
    undefined4 uVar5;
    byte bVar2;
    byte cVar1;
    uVar7 = 0;
    do {
      if (*(byte *)(iVar9 + uVar7 + 0x43) == uVar8) goto LAB_0000684c;
      uVar7 = uVar7 + 1 & 0xff;
    } while (uVar7 < 8);
    sub_DllPokeList_00000264(0, 0, 0);
    uVar7 = 9;
LAB_0000684c:
    uVar5 = sub_DllPokeList_00009A60(iVar9,uVar7);
    cVar1 = '\0';
    bVar2 = 0;
    do {
      int iVar6;
      iVar6 = sub_DllPokeList_000005F4(uVar5,bVar2);
      if (!(iVar6 == 0x87)) {
        if (!(0x87 < iVar6)) {
          if (iVar6 == 0x46) goto LAB_000068e0;
          if (iVar6 <= 0x46) {
            if ((iVar6 == 0xf || iVar6 == 0x13) || iVar6 == 0x39) goto LAB_000068e0;
          }
          else if ((iVar6 == 0x5b || iVar6 == 100) || iVar6 == 0x7f) goto LAB_000068e0;
        }
        else {
          if (iVar6 != 0xf9) {
            if (iVar6 <= 0xF9) {
              if ((iVar6 == 0x94 || iVar6 == 0xd0) || iVar6 == 0xe6) goto LAB_000068e0;
            }
            else if (iVar6 == kHeld122 || iVar6 == 0x123) goto LAB_000068e0;
            goto LAB_000068e8;
          }
          goto LAB_000068e0;
        }
      }
      else {
LAB_000068e0:
        cVar1 = cVar1 + '\x01';
      }
LAB_000068e8:
      bVar2 = bVar2 + 1;
    } while (bVar2 < 4);
    if (cVar1 == '\0') {
      sub_DllPokeList_000005FC
                (*(undefined4 *)(param_1 + 0x30),*(undefined1 *)(data_DllPokeList_000116E8 + (uVar8 * 0x70)),1);
    }
    uVar8 = uVar8 + 1 & 0xff;
    if (6 <= uVar8) {
      if (!(param_4 == 0)) {
        sub_DllPokeList_00000604(*(undefined4 *)(param_1 + 0x38),0, 0);
        sub_DllPokeList_0000035C(uVar4,uVar3,0x12a,auStack_44[0],0);
      }
      else {
        sub_DllPokeList_0000060C(*(undefined4 *)(param_1 + 0x38),0);
      }
      if (!(param_5 == 0)) {
        sub_DllPokeList_00000604(*(undefined4 *)(param_1 + 0x38),1,0);
        sub_DllPokeList_0000035C(uVar4,uVar3,300,auStack_44[0],1);
      }
      else {
        sub_DllPokeList_0000060C(*(undefined4 *)(param_1 + 0x38),1);
      }
      if ((param_4 & ~param_5) != 0) {
        sub_DllPokeList_0000025C(uVar4,uVar3,0x17d,auStack_44);
        sub_DllPokeList_0000027C(uVar4,uVar3,0x177,auStack_44);
      }
      return;
    }
  } while( true );
}

