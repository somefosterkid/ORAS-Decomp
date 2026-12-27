//@flags: fpreg
//! DllKawaigari:0x0003F4B8 sub_DllKawaigari_0003F4B8
#include "types.h"
#include "DllKawaigari/Unk_DllKawaigari_vtable_000E20EC.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllKawaigari_000001F0(...);
extern "C" int sub_DllKawaigari_00000210(...);
extern "C" int *sub_DllKawaigari_00000290(u32 size, void* heap);
extern "C" undefined4 sub_DllKawaigari_000002E8(...);
extern "C" uint * sub_DllKawaigari_00000328(...);
extern "C" int sub_DllKawaigari_00000390(...);
extern "C" int sub_DllKawaigari_00000398(...);
extern "C" int sub_DllKawaigari_000005B8(void);
extern "C" undefined4 sub_DllKawaigari_000006C0(int, int);
extern "C" void *sub_DllKawaigari_000006C8(int);
extern "C" undefined4 sub_DllKawaigari_000006D0(...);
extern "C" int sub_DllKawaigari_000009F8(int *);
extern "C" undefined4 sub_DllKawaigari_00000A10(int, int, int);
extern "C" int sub_DllKawaigari_00000A50(int);
extern "C" undefined4 sub_DllKawaigari_00000A60(void);
extern "C" undefined4 sub_DllKawaigari_00000A88(...);
extern "C" int sub_DllKawaigari_00000A90(int, int);
extern "C" undefined4 sub_DllKawaigari_00000A98(...);
extern "C" void *sub_DllKawaigari_00000AD8(void *, int, int, int, int);
extern "C" int sub_DllKawaigari_00000AE0(...);
extern "C" int sub_DllKawaigari_00000AE8(s32);
extern "C" undefined4 sub_DllKawaigari_00000AF0(s16);
extern "C" undefined1 sub_DllKawaigari_00000AF8(int);
extern "C" int sub_DllKawaigari_00000B00(int);
extern "C" int sub_DllKawaigari_00000B08(...);
extern "C" int sub_DllKawaigari_00000B10(void);
extern "C" int sub_DllKawaigari_00000B18(int);
extern "C" int *sub_DllKawaigari_00000B20(...);
extern "C" int sub_DllKawaigari_00000B28(...);
extern "C" undefined4 sub_DllKawaigari_00000B30(int);
extern "C" undefined4 sub_DllKawaigari_00000B38(int);
extern "C" int sub_DllKawaigari_00000B40(int, int);
extern "C" int sub_DllKawaigari_00000B48(int, int);
extern "C" int sub_DllKawaigari_00000B50(...);
extern "C" void *sub_DllKawaigari_00000B58(void);
extern "C" undefined4 sub_DllKawaigari_00000B60(...);
extern "C" void sub_DllKawaigari_0001E574(int *, int, int, int, int);
extern "C" undefined4 *sub_DllKawaigari_0001FA9C(void);
extern "C" undefined4 *sub_DllKawaigari_000395E4(int *);
extern "C" undefined1 sub_DllKawaigari_0003A510(...);
extern "C" undefined4 sub_DllKawaigari_0003BB48(...);
extern "C" void sub_DllKawaigari_0003C7C0(int *);
extern "C" int sub_DllKawaigari_0003D2B8(int *, int);
extern u32 *data_005F63E6;
extern undefined4 data_005DE798[];
extern int data_DllKawaigari_000E2118[];
extern u8 data_DllKawaigari_0010CD64[];
extern undefined4 data_000E20A4[];
//! DllKawaigari:0x0003F4B8 sub_DllKawaigari_0003F4B8
static __forceinline int * Step1(void *uVar3, int *iVar5_p2, int iVar6) {
    int *piVar13;
    void* a_50 = uVar3;
    piVar13 = (int *)sub_DllKawaigari_00000B20(iVar5_p2,a_50);
    *(int * *)piVar13 = data_DllKawaigari_000E2118;
    piVar13[0x15] = iVar6;
    return piVar13;
}
static __forceinline int *NewSystem(void *uVar3) {
  int *piVar8;
  piVar8 = (int *)sub_DllKawaigari_00000290(0x144,uVar3);
    if (piVar8 != (int *)0x0) {
      *piVar8 = 0;
      piVar8[10] = 0;
      piVar8[0x3e] = 0;
      piVar8[0x45] = 0;
      piVar8[0x47] = -1;
      piVar8[0x48] = -1;
      { undefined1 *at_0 = (undefined1 *)(piVar8 + 0x4f); *at_0 = 0; }
      *(undefined1 *)((int)piVar8 + 0x13d) = 0xff;
      *(undefined1 *)((int)piVar8 + 0x13e) = 0;
      *(undefined1 *)((int)piVar8 + 0x13f) = 1;
      *(undefined1 *)(piVar8 + 0x50) = 0;
      piVar8[0x2a] = 0;
      piVar8[0x2b] = 0;
      piVar8[0x2c] = 0;
      piVar8[0x2d] = 0;
      piVar8[0x2e] = 0;
      piVar8[0x2f] = 0;
      piVar8[0x30] = 0;
      piVar8[0x31] = 0;
      piVar8[0x32] = 0;
      piVar8[0x33] = 0;
      piVar8[0x34] = 0;
      piVar8[0x35] = 0;
      piVar8[0x36] = 0;
      piVar8[0x37] = 0;
      piVar8[0x38] = 0;
      piVar8[0x39] = 0;
    }
  return piVar8;
}
extern "C" undefined4 sub_DllKawaigari_0003F4B8(Unk_DllKawaigari_vtable_000E20EC *param_1,int param_2)
{
  s8 k58 = 0x3F800000U;
  u8* param_1_c76;
  byte bVar1;
  undefined1 uVar2;
  void *uVar3;
  undefined4 uVar4; void *uVar4_p; void *uVar4_p2;
  int iVar5; int *iVar5_p; int *iVar5_p2; int *iVar5_p3; int *iVar5_p4;
  int iVar6; int *iVar6_p; int *iVar6_p2;
  int iVar7;
  int *piVar8;
  int iVar9; int *iVar9_p;
  undefined4 *puVar10;
  undefined4 uVar11;
  uint *puVar12;
  int *piVar13;
  int iVar14;
  int iVar14_c2;
  int iVar14_c;
  s16 ua_r10;
  u8 *iStack_2c_p; undefined1 auStack_c0 [128];
  undefined1 auStack_40 [20];
  int iStack_2c;
  
  param_1_c76 = (u8 *)param_1;
  uVar3 = sub_DllKawaigari_000006C8(0x16);
  uVar4_p = sub_DllKawaigari_000006C8(0x17);
  uVar3 = sub_DllKawaigari_00000AD8(uVar3,0x53,0x440000,0,0);
  uVar4_p2 = sub_DllKawaigari_00000AD8(uVar4_p,0x54,0x1000000,0,0);
  iVar5_p = sub_DllKawaigari_00000290(0xc,uVar3);
  if (iVar5_p == 0) {
    iVar5 = 0;
  }
  else {
    iVar5 = sub_DllKawaigari_00000AE0(iVar5_p,uVar3);
  }
  iVar6_p = sub_DllKawaigari_00000290(0xc,uVar4_p2);
  if (iVar6_p != 0) {
    iVar7 = sub_DllKawaigari_00000AE0(iVar6_p,uVar4_p2);
  } else {
    iVar7 = 0;
  }
  iVar6 = ((int)data_DllKawaigari_0010CD64);
  uVar3 = *(void * *)(iVar5 + 4);
  if (*(int **)(iVar6 + 4) == 0) {
    *(int **)(iVar6 + 4) = NewSystem(uVar3);
  }
  piVar8 = *(int **)(iVar6 + 4);
  int *piVar8_s = piVar8;
  piVar8[1] = iVar7;
  *piVar8 = iVar5;
  iVar5 = sub_DllKawaigari_0003D2B8(piVar8,param_2);
  *(int *)(param_1_c76 + 0x2c) = iVar5;
  if ((iVar14 = *(int *)(param_1_c76 + 0x28)) != 0) {
    uVar4 = sub_DllKawaigari_00000A88(*(int *)(iVar14 + 0x18));
iVar14_c2 = iVar14;
iVar14_c = iVar14_c2;
    int afret0 = sub_DllKawaigari_00000A90(*(int *)(iVar14 + 0x18),uVar4);
    iVar9 = sub_DllKawaigari_00000AE8(afret0);
    if (iVar9 != 0) {
      iVar5 = sub_DllKawaigari_00000A50(1);
    } else {
      iVar5 = 0;
    }
  }
  *(undefined1 *)(param_1_c76 + 0x48) = 0;
  *(undefined1 *)(param_1_c76 + 0x49) = 0;
  if (!(iVar14 == 0)) {
    piVar13 = (int *)(iVar14 + 0x18);
    if (piVar13 != (int *)0x0) {
      iVar5 = *piVar13;
    }
    if (!(piVar13 == (int *)0x0 || iVar5 == 0)) {
      u8* a_0 = param_1_c76;
      uVar4 = sub_DllKawaigari_00000A88(a_0, param_2);
      ua_r10 = sub_DllKawaigari_00000A90(*piVar13,uVar4);
      uVar4 = sub_DllKawaigari_00000AF0(ua_r10);
      uVar2 = sub_DllKawaigari_00000AF8(ua_r10);
      param_1->m_48 = uVar2;
      iVar5 = sub_DllKawaigari_00000B00(ua_r10);
      *(char *)(param_1_c76 + 0x49) = (char)iVar5;
      if ((2 == iVar5) ||
         (iVar5 = sub_DllKawaigari_00000B08(piVar8_s[0x3d],uVar4), (*(byte *)(iVar5 + 3) & 2) == 0)) {
        *(undefined1 *)(param_1_c76 + 0x49) = 0;
      }
      sub_DllKawaigari_0003C7C0(piVar8_s);
    } else {
      uVar4 = 0x19;
      sub_DllKawaigari_0001E574(piVar8_s,0x19,0,0,0);
    }
  }
  else {
    uVar4 = 0x19;
    sub_DllKawaigari_0001E574(piVar8_s,0x19,0,0,*(undefined1 *)(0x4a + param_1_c76));
    ua_r10 = 0;
  }
  *(short *)(param_1_c76 + 0x44) = (short)uVar4;
  if (*(int *)(iVar6 + 0xc) == 0) {
    iVar9_p = sub_DllKawaigari_00000290(0x88,uVar3);
    iVar5 = 0;
    if (iVar9_p != 0) {
      iVar5 = sub_DllKawaigari_00000B10();
      *(f32 *)(iVar5 + 0x80) = 2e+01f;
      *(undefined4 *)(iVar5 + 0x84) = 1;
      puVar10 = (undefined4 *)sub_DllKawaigari_0001FA9C();
      *(undefined4 *)(iVar5 + 0x4c) = *puVar10;
      *(undefined4 *)(iVar5 + 0x50) = puVar10[1];
      *(undefined4 *)(iVar5 + 0x54) = puVar10[2];
      sub_DllKawaigari_00000B18(iVar5);
    }
    *(int *)(iVar6 + 0xc) = iVar5;
  }
  iVar6 = *(int *)(((int)data_DllKawaigari_0010CD64) + 0x10);
  iVar5_p2 = sub_DllKawaigari_00000290(0xa0,uVar3);
  if (iVar5_p2 == 0) {
    piVar13 = (int *)0x0;
  }
  else {
    piVar13 = Step1(uVar3, iVar5_p2, iVar6);
  }
  void * uVar3_t80 = uVar3;
  *(int **)(param_1_c76 + 0x20) = piVar13;
  *(int **)(iVar6 + 0x1bc) = piVar13;
  iVar5_p3 = sub_DllKawaigari_00000290(0x78,uVar3_t80);
  if (iVar5_p3 != 0) {
    uVar4 = sub_DllKawaigari_000002E8(iVar5_p3,uVar3,0x59,1);
  } else {
    uVar4 = 0;
  }
  *(undefined4 *)(param_1_c76 + 0x30) = uVar4;
  auStack_c0[0] = 0;
  uVar4 = sub_DllKawaigari_000006C0(*(undefined4 *)(param_1_c76 + 0x30),0);
  uVar4 = sub_DllKawaigari_000006D0(uVar3,uVar4,0x80);
  *(undefined4 *)(param_1_c76 + 0x38) = uVar4;
  uVar4 = sub_DllKawaigari_00000A10(*(undefined4 *)(param_1_c76 + 0x30),0,uVar4);
  (**(code **)(*piVar13 + 8))(piVar13,*(undefined4 *)(param_1_c76 + 0x38),uVar4,auStack_c0);
  uVar4 = 0x3AEU;
  uVar11 = sub_DllKawaigari_000006C0(*(undefined4 *)(param_1_c76 + 0x30),0x3AEU);
  uVar11 = sub_DllKawaigari_000006D0(uVar3,uVar11,0x80);
  *(undefined4 *)(param_1_c76 + 0x3c) = uVar11;
  sub_DllKawaigari_00000A10(*(undefined4 *)(param_1_c76 + 0x30),uVar4,uVar11);
  puVar10 = (undefined4 *)sub_DllKawaigari_00000290(0x54,uVar3);
  uVar11 = k58;
  uVar4 = 0x0U;
  if (puVar10 != (undefined4 *)0x0) {
    *(undefined4 * *)puVar10 = data_005DE798;
    *(undefined2 *)(puVar10 + 1) = 0;
    puVar10[4] = 0;
    puVar10[5] = uVar4;
    *(f32 *)(puVar10 + 6) = uVar4;
    puVar10[7] = uVar4;
    puVar10[8] = uVar11;
    *(undefined2 *)(puVar10 + 9) = 0;
    puVar10[10] = 0;
    puVar10[0xb] = 0;
    puVar10[0xc] = 0;
    puVar10[0x10] = 0;
    puVar10[0x11] = 0;
    *(undefined2 *)((int)puVar10 + 0x4a) = 0;
    *(undefined1 *)(puVar10 + 0x14) = 0;
  }
  *(undefined4 **)(param_1_c76 + 0x40) = puVar10;
  void* a_53 = uVar3;
  sub_DllKawaigari_00000B28(puVar10,*(undefined4 *)(param_1_c76 + 0x3c),a_53);
  (**(code **)(**(int **)(param_1_c76 + 0x40) + 0x18))(*(int **)(param_1_c76 + 0x40),2);
  if (ua_r10 != 0) {
    bVar1 = *data_005F63E6;
    int* a_3 = piVar13;
    if ((puVar12 = (uint *)sub_DllKawaigari_00000328(a_3,"p_MiniGame")) != (uint *)0x0) {
      *puVar12 = (uint)bVar1;
    }
    *data_005F63E6 = 0;
    iVar5 = sub_DllKawaigari_000005B8();
    uVar4 = sub_DllKawaigari_00000A98(ua_r10,**(int **)(iVar5 + 0x1c) + 0x129a0);
    if ((puVar10 = (undefined4 *)sub_DllKawaigari_00000328(piVar13,"p_LoveAmount")) != (undefined4 *)0x0) {
      *puVar10 = uVar4;
    }
    uVar4 = sub_DllKawaigari_00000B30(ua_r10);
    puVar10 = (undefined4 *)sub_DllKawaigari_00000328(piVar13,"p_Playable");
    if (puVar10 != (undefined4 *)0x0) {
      *puVar10 = uVar4;
    }
    uVar4 = sub_DllKawaigari_00000B38(ua_r10);
    puVar10 = (undefined4 *)sub_DllKawaigari_00000328(piVar13,"p_Fullness");
    if (puVar10 != (undefined4 *)0x0) {
      *puVar10 = uVar4;
    }
  }
  if ((iVar14 != 0) &&
     (puVar10 = (undefined4 *)sub_DllKawaigari_00000328(piVar13,"p_FieldMode"),
     puVar10 != (undefined4 *)0x0)) {
    *puVar10 = 1;
  }
  iVar5_p4 = sub_DllKawaigari_00000290(0x4C8U,uVar3);
  uVar4 = 0;
  if (iVar5_p4 != 0) {
    iVar6_p2 = sub_DllKawaigari_00000290(0x60,uVar3);
    puVar10 = (undefined4 *)0x0;
    if (iVar6_p2 != 0) {
      puVar10 = (undefined4 *)sub_DllKawaigari_000395E4(iVar6_p2);
      uVar4 = sub_DllKawaigari_000006D0(uVar3,0x25800,0x80);
      *puVar10 = uVar4;
      uVar4 = sub_DllKawaigari_000006D0(uVar3,0x38400,0x80);
      puVar10[1] = uVar4;
      uVar4 = sub_DllKawaigari_000006D0(uVar3,0x38400,0x80);
      puVar10[0x17] = uVar4;
    }
    uVar4 = sub_DllKawaigari_0003BB48(iVar5_p4,uVar3,iVar7,puVar10);
  }
  param_1->m_24 = uVar4;
  sub_DllKawaigari_00000B40(uVar4,0x1d);
  puVar10 = (undefined4 *)sub_DllKawaigari_00000290(4,uVar3);
  if (puVar10 != (undefined4 *)0x0) {
    *(undefined4 * *)puVar10 = data_000E20A4;
  }
  iVar5 = ((int)data_DllKawaigari_0010CD64);
  *(undefined4 **)(((int)data_DllKawaigari_0010CD64) + 0x14) = puVar10;
  uVar4 = sub_DllKawaigari_00000A60();
  sub_DllKawaigari_00000B48(uVar4,*(undefined4 *)(iVar5 + 0x14));
  sub_DllKawaigari_000009F8(piVar13);
  sub_DllKawaigari_00000390(piVar8_s[0x3e],0xffffffff);
  sub_DllKawaigari_00000398(piVar8_s[0x3e],0xffffffff);
  piVar13 = (int *)sub_DllKawaigari_00000328(piVar13,"p_DualScreenMonster");
  if (piVar13 != (int *)0x0) {
    iVar5 = *piVar13;
  } else {
    iVar5 = 0;
  }
  if (piVar13 != (int *)0x0 && iVar5 != 0) {
    *(undefined1 *)((int)piVar8_s + 0x13e) = 1;
  }
  sub_DllKawaigari_000001F0(auStack_40,0x20,uVar3);
  sub_DllKawaigari_00000B50(**(int **)(*(int *)(param_2 + 0x14) + 0x1c) + 0x129a0,auStack_40);
  uVar3 = sub_DllKawaigari_00000B58();
  uVar4 = sub_DllKawaigari_00000B60(auStack_40);
  uVar2 = sub_DllKawaigari_0003A510(uVar3,uVar4);
  *(undefined1 *)(param_1_c76 + 0x47) = uVar2;
  sub_DllKawaigari_00000210(auStack_40);
  return 1;
}

