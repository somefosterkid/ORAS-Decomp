//@flags: fpregO2
//! 0x00528AE4 sub_main_00528AE4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern uint data_0061E0BC[];
extern u32 data_0061E0C0[];
extern u32 data_0061E3DC[];
extern "C" uint sub_main_001776D0(...);
extern "C" void sub_main_004F2EEC(int param_1,uint param_2,int param_3);
#include "main/Unk_sub_main_0037D6CC_Arg0.h"
extern int data_00528EB4;
extern u32 data_00528EB8[];
extern float data_00528EBC;
extern int data_00528EC0;
extern int data_00528EC4;
extern uint data_0052911C[];
extern u32 data_00529120[];
extern undefined4 data_00529124;
extern "C" int sub_main_00528AE4(int *param_1,int param_2)
{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  float fVar12;
  int iVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  
  iVar4 = ((int)0x502);
  iVar2 = *data_0061E3DC;
  if (param_2 != 0) {
    return iVar4;
  }
  puVar6 = (uint *)(iVar2 + 0x770);
  iVar5 = 1;
  do {
    uVar7 = param_1[iVar5 * 0x11 + 0xd];
    if (((((uVar7 == 0) || (param_1[0x1a] != param_1[iVar5 * 0x11 + 0x1a])) ||
         (param_1[0x15] != param_1[iVar5 * 0x11 + 0x15])) ||
        ((param_1[0x10] != param_1[iVar5 * 0x11 + 0x10] ||
         (param_1[0x11] != param_1[iVar5 * 0x11 + 0x11])))) ||
       ((param_1[0x12] != param_1[iVar5 * 0x11 + 0x12] ||
        (((int)(param_1[iVar5 * 0x11 + 0x15] + uVar7 + -1) >> 0x19 != param_1[0xd] >> 0x19 ||
         (uVar7 < (uint)param_1[0xd])))))) break;
    iVar5 = iVar5 + 1;
  } while (iVar5 < 6);
  iVar10 = ((int)0x502);
  if (iVar5 == 6) {
    iVar10 = 0;
  }
  if ((*(char *)(iVar2 + 0x107) == '\0') || (iVar10 != 0)) {
    *puVar6 = *puVar6 & 0xfffffffe;
    return iVar10;
  }
  uVar7 = *(uint *)(iVar2 + 0x77c);
  fVar12 = (float)param_1[7] * 255.0f;
  fVar14 = (float)param_1[6] * 255.0f;
  fVar15 = (float)param_1[8] * 255.0f;
  fVar16 = (float)param_1[9] * 255.0f;
  *(uint *)(iVar2 + 0x77c) = uVar7 & 0xfeefffff;
  iVar5 = data_00528EC0;
  iVar10 = (u32)(fVar12);
  uVar9 = (u32)(fVar14);
  iVar11 = (u32)(fVar15);
  iVar13 = (u32)(fVar16);
  *(uint *)(iVar2 + 0x774) = uVar9 | iVar10 << 8 | iVar11 << 0x10 | iVar13 << 0x18;
  uVar9 = *(uint *)(iVar2 + 0x778);
  uVar8 = (param_1[0x10] & 0x7ffU) << 0x10;
  *(uint *)(iVar2 + 0x778) = uVar9 & 0xf800ffff | uVar8;
  *(uint *)(iVar2 + 0x778) = param_1[0x11] & 0x7ffU | uVar9 & 0xf800f800 | uVar8;
  *(uint *)(iVar2 + 0x79c) = *(uint *)(iVar2 + 0x79c) & 0xff000000;
  *(uint *)(iVar2 + 0x7a8) = param_1[0x14] & 0xfU | *(uint *)(iVar2 + 0x7a8) & 0xfffffff0;
  iVar10 = param_1[0x12];
  iVar11 = iVar10 - iVar5;
  if (iVar10 != iVar5) {
    if (iVar10 < iVar5) {
      uVar9 = iVar10 - 0x1906;
      if ((1 < uVar9) && (uVar9 != 2 && uVar9 != 3)) {
        return iVar4;
      }
    }
    else {
      if (iVar11 == 0x4736) {
        *(uint *)(iVar2 + 0x77c) = uVar7 & 0x8eef88cf | 0x40100006;
        *(uint *)(iVar2 + 0x780) = *(uint *)(iVar2 + 0x780) & 0xf0f0e000;
        goto LAB_00528e18;
      }
      if (iVar11 != 0x4e50 && iVar11 != 0x4e51) {
        return iVar4;
      }
    }
  }
  *(uint *)(iVar2 + 0x77c) = uVar7 & 0x8eefffff | 0x10000000;
  iVar4 = param_1[2];
  if (iVar4 == 0x2901) {
    uVar7 = uVar7 & 0x8eef8fff | 0x10002000;
LAB_00528b48:
    *(uint *)(iVar2 + 0x77c) = uVar7;
  }
  else {
    if (iVar4 == 0x812d) {
      uVar7 = uVar7 & 0x8eef8fff | 0x10001000;
      goto LAB_00528b48;
    }
    if (iVar4 == 0x812f) {
      uVar7 = uVar7 & 0x8eef8fff | 0x10000000;
      goto LAB_00528b48;
    }
    if (iVar4 == 0x8370) {
      uVar7 = uVar7 & 0x8eef8fff | 0x10003000;
      goto LAB_00528b48;
    }
  }
  iVar4 = param_1[3];
  if (iVar4 == 0x2901) {
    uVar7 = *(uint *)(iVar2 + 0x77c) & 0xfffff8ff | 0x200;
LAB_00528bb4:
    *(uint *)(iVar2 + 0x77c) = uVar7;
  }
  else {
    if (iVar4 == 0x812d) {
      uVar7 = *(uint *)(iVar2 + 0x77c) & 0xfffff8ff | 0x100;
      goto LAB_00528bb4;
    }
    if (iVar4 == 0x812f) {
      uVar7 = *(uint *)(iVar2 + 0x77c) & 0xfffff8ff;
      goto LAB_00528bb4;
    }
    if (iVar4 == 0x8370) {
      uVar7 = *(uint *)(iVar2 + 0x77c) & 0xfffff8ff | 0x300;
      goto LAB_00528bb4;
    }
  }
  if (*param_1 == 0x2600) {
    uVar7 = *(uint *)(iVar2 + 0x77c) & 0xfffffffd;
LAB_00528be0:
    *(uint *)(iVar2 + 0x77c) = uVar7;
  }
  else if (*param_1 == 0x2601) {
    uVar7 = *(uint *)(iVar2 + 0x77c) | 2;
    goto LAB_00528be0;
  }
  iVar4 = param_1[1];
  if (iVar4 == ((int)0x2701)) {
    uVar7 = *(uint *)(iVar2 + 0x77c) | 4;
    *(uint *)(iVar2 + 0x77c) = uVar7;
    uVar8 = (param_1[0x1a] + -1) * 0x10000 & 0xf0000;
    uVar9 = uVar8 | *(uint *)(iVar2 + 0x780) & 0xf0f0ffff;
    *(uint *)(iVar2 + 0x780) = uVar8 | *(uint *)(iVar2 + 0x780) & 0xfff0ffff;
    uVar8 = param_1[5];
joined_r0x00528d9c:
    if ((int)uVar8 < 0) {
      uVar8 = 0;
    }
    *(uint *)(iVar2 + 0x780) = uVar9 | (uVar8 & 0xf) << 0x18;
    *(uint *)(iVar2 + 0x77c) = uVar7 & 0xfeffffff;
  }
  else if (iVar4 < ((int)0x2701)) {
    if (iVar4 == 0x2600) {
      *(uint *)(iVar2 + 0x780) = *(uint *)(iVar2 + 0x780) & 0xf0f0ffff;
      *(uint *)(iVar2 + 0x77c) = *(uint *)(iVar2 + 0x77c) & 0xfefffffb;
    }
    else if (iVar4 == 0x2601) {
      *(uint *)(iVar2 + 0x780) = *(uint *)(iVar2 + 0x780) & 0xf0f0ffff;
      *(uint *)(iVar2 + 0x77c) = *(uint *)(iVar2 + 0x77c) & 0xfeffffff | 4;
    }
    else if (iVar4 == 0x2700) {
      uVar7 = *(uint *)(iVar2 + 0x77c) & 0xfffffffb;
      *(uint *)(iVar2 + 0x77c) = uVar7;
      uVar8 = (param_1[0x1a] + -1) * 0x10000 & 0xf0000;
      uVar9 = uVar8 | *(uint *)(iVar2 + 0x780) & 0xf0f0ffff;
      *(uint *)(iVar2 + 0x780) = uVar8 | *(uint *)(iVar2 + 0x780) & 0xfff0ffff;
      uVar8 = param_1[5];
      goto joined_r0x00528d9c;
    }
  }
  else {
    if (iVar4 - ((int)0x2701) == 1) {
      uVar7 = *(uint *)(iVar2 + 0x77c) & 0xfffffffb;
      *(uint *)(iVar2 + 0x77c) = uVar7;
      uVar8 = (param_1[0x1a] + -1) * 0x10000 & 0xf0000;
      uVar9 = uVar8 | *(uint *)(iVar2 + 0x780) & 0xf0f0ffff;
      *(uint *)(iVar2 + 0x780) = uVar8 | *(uint *)(iVar2 + 0x780) & 0xfff0ffff;
      uVar8 = param_1[5];
    }
    else {
      if (iVar4 - ((int)0x2701) != 2) goto LAB_00528d30;
      uVar7 = *(uint *)(iVar2 + 0x77c) | 4;
      *(uint *)(iVar2 + 0x77c) = uVar7;
      uVar8 = (param_1[0x1a] + -1) * 0x10000 & 0xf0000;
      uVar9 = uVar8 | *(uint *)(iVar2 + 0x780) & 0xf0f0ffff;
      *(uint *)(iVar2 + 0x780) = uVar8 | *(uint *)(iVar2 + 0x780) & 0xfff0ffff;
      uVar8 = param_1[5];
    }
    if ((int)uVar8 < 0) {
      uVar8 = 0;
    }
    *(uint *)(iVar2 + 0x780) = uVar9 | (uVar8 & 0xf) << 0x18;
    *(uint *)(iVar2 + 0x77c) = uVar7 | 0x1000000;
  }
LAB_00528d30:
  *(uint *)(iVar2 + 0x780) = *(uint *)(iVar2 + 0x780) & 0xffffe000;
  if (param_1[0x12] == 0x675a) {
    iVar4 = 2;
  }
  else {
    iVar4 = 0;
  }
  *(uint *)(iVar2 + 0x77c) = *(uint *)(iVar2 + 0x77c) & 0xffffffcf | iVar4 << 4;
LAB_00528e18:
  uVar7 = sub_main_001776D0(param_1[0xd]);
  *(uint *)(iVar2 + 0x784) = *(uint *)(iVar2 + 0x784) & 0xc0000000 | uVar7 >> 3;
  uVar7 = sub_main_001776D0(param_1[0x1e]);
  *(uint *)(iVar2 + 0x788) = *(uint *)(iVar2 + 0x788) & 0xffc00000 | uVar7 >> 3 & 0xe03fffff;
  uVar7 = sub_main_001776D0(param_1[0x2f]);
  *(uint *)(iVar2 + 0x78c) = *(uint *)(iVar2 + 0x78c) & 0xffc00000 | uVar7 >> 3 & 0xe03fffff;
  uVar7 = sub_main_001776D0(param_1[0x40]);
  *(uint *)(iVar2 + 0x790) = *(uint *)(iVar2 + 0x790) & 0xffc00000 | uVar7 >> 3 & 0xe03fffff;
  uVar7 = sub_main_001776D0(param_1[0x51]);
  *(uint *)(iVar2 + 0x794) = *(uint *)(iVar2 + 0x794) & 0xffc00000 | uVar7 >> 3 & 0xe03fffff;
  uVar7 = sub_main_001776D0(param_1[0x62]);
  *(uint *)(iVar2 + 0x798) = *(uint *)(iVar2 + 0x798) & 0xffc00000 | uVar7 >> 3 & 0xe03fffff;
  *puVar6 = *puVar6 | 1;
  sub_main_004F2EEC(0x81,10,iVar2 + 0x774);
  uVar1 = ((undefined4)0xF008E);
  puVar6 = data_0061E0BC;
  puVar3 = (undefined4 *)*data_0061E0BC;
  if (puVar3 < (undefined4 *)*data_0061E0C0) {
    *puVar3 = *(undefined4 *)(iVar2 + 0x7a8);
    puVar3[1] = uVar1;
    *puVar6 = (uint)(puVar3 + 2);
  }
  return 0;
}

