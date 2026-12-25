//! 0x002756E8 sub_main_002756E8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * _ZN22Unk_main_Base_002A146CD1Ev(...);
extern "C" int sub_main_001712AC(int param_1,uint param_2,uint param_3);
extern "C" int sub_main_00171F48(void);
extern "C" void sub_main_0017363C(...);
extern "C" undefined4 * sub_main_001736A0(undefined4 *param_1,int param_2);
extern "C" int sub_main_001784F0(undefined4 *param_1);
extern "C" void sub_main_00178FC0(...);
extern "C" int sub_main_00179A00(int param_1,int param_2);
extern "C" int sub_main_0017F378(int param_1,int param_2);
extern "C" int sub_main_0017F424(int param_1,int param_2);
extern "C" undefined4 * sub_main_0018627C(...);
extern "C" void sub_main_00204B38(...);
extern "C" undefined4 sub_main_002054D8(...);
extern "C" undefined4 sub_main_00205560(...);
extern "C" undefined4 * sub_main_00205618(...);
extern "C" int sub_main_00206298(...);
extern "C" int sub_main_00229A3C(...);
extern "C" int sub_main_00246E58(undefined4 param_1,undefined4 *param_2);
extern "C" void sub_main_00253B5C(...);
extern "C" void sub_main_0029F56C(...);
extern "C" int sub_main_0029F5F8(...);
extern "C" undefined4 * sub_main_002A1348(...);
extern "C" int sub_main_002A14AC(...);
extern "C" void sub_main_002AE1D0(int param_1,int param_2);
extern "C" void sub_main_004AA9EC(...);
extern "C" undefined4 sub_main_004AABD0(int param_1);
extern "C" undefined4 sub_main_004AADA8(...);
extern "C" void sub_main_004B1110(uint *param_1,int param_2);
extern "C" int sub_main_0056CA48(...);
extern "C" int sub_main_0056CDC4(...);
extern int data_00275C48;
extern int data_00275C4C;
extern undefined4 data_00275C50[];
extern int data_00275C54;
extern undefined4 data_00275C58;
extern int data_00275C5C;
extern u32 data_00275C60[];
extern short data_00275C64[];
extern u8 data_00275C68[];
extern undefined4 data_00275C70;
typedef long long s64;
typedef unsigned long long u64;
typedef s32 M2C_UNK;
typedef s8  M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
typedef s64 M2C_UNK64;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_LWL(expr) (expr)
#define M2C_FIRST3BYTES(expr) (expr)
#define M2C_UNALIGNED32(expr) (expr)
#define M2C_ERROR(desc) (0)
#define M2C_TRAP_IF(cond) (0)
#define M2C_BREAK() (0)
#define M2C_SYNC() (0)
#define M2C_DCACHE_CLEAN(addr) (0)
#define M2C_DCACHE_INVALIDATE(addr) (0)
#define M2C_DCACHE_CLEAN_INVALIDATE(addr) (0)
#define M2C_DCACHE_BLOCK_SETZERO(addr) (0)
#define M2C_DCACHE_BLOCK_SETZERO_LOCKED(addr) (0)
#define M2C_ICACHE_INVALIDATE(addr) (0)
#define M2C_PREFETCH(addr) (0)
#define M2C_PREFETCH_STORE(addr) (0)
#define GLUE_F64(a, b) (0.0)
#define MULT_HI(a, b) ((s32) (((s64) (s32) (a) * (s32) (b)) >> 32))
#define MULTU_HI(a, b) ((u32) (((u64) (u32) (a) * (u32) (b)) >> 32))
#define DMULT_HI(a, b) (0)
#define DMULTU_HI(a, b) (0)
#define CLZ(x) ((u32) __clz((u32) (x)))
#define REVERSE_BITS(x) (0)
#define ROTATE_RIGHT(x, shift) M2C_ror((u32) (x), (u32) (shift))
#define ARM_RRX(x, carry) ((u32) (((u32) (x) >> 1) | ((u32) (carry) << 31)))
#define BSWAP32(x) ((u32) __rev((u32) (x)))
#define BSWAP16(x) ((s16) M2C_rev16((u32) (x)))
#define BSWAP16X2(x) M2C_rev16((u32) (x))
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#define M2C_MEMCPY_ALIGNED memcpy
#define M2C_MEMCPY_UNALIGNED memcpy
#define M2C_STRUCT_COPY memcpy
#define M2C_LOAD_SR() (0)
#define M2C_LOAD_GBR() (0)
#define M2C_LOAD_VBR() (0)
#define M2C_STORE_SR(a)
#define M2C_STORE_GBR(a)
#define M2C_STORE_VBR(a)
#define M2C_CMP_STR(a, b) (0)
#define M2C_TAS_B(a) (0)
extern s32 data_00275C6C;
extern s32 data_005988E4;
extern u16 data_00599C60;
extern s32 data_005D52A4;
extern s32 data_005D66D0;
extern s32 data_005DAC48;
extern s32 data_0060EF28;
extern u8 **data_00612588;
extern s32 data_006699A4;
extern s32 data_006699D4;
extern s32 data_0066AB78;
extern "C" void sub_main_002756E8(u8 *param_1)
{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  short *psVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  bool bVar11;
  undefined8 uVar12;
  undefined4 uStack_120;
  undefined4 auStack_11c [25];
  undefined1 auStack_b8 [8];
  undefined1 auStack_b0 [4];
  undefined4 uStack_ac;
  undefined1 auStack_a8 [4];
  undefined4 uStack_a4;
  undefined1 auStack_50 [4];
  undefined4 uStack_4c;
  uint uStack_3c;
  undefined4 uStack_38;
  uint uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int *puStack_24;
  
  iVar4 = data_00275C4C;
  iVar5 = data_00275C48;
  iVar10 = 0;
  uStack_3c = 0;
  uVar9 = *(uint *)(data_00275C48 + 0x28);
  iVar1 = sub_main_00171F48();
  if (iVar1 == 0) {
    piVar2 = (int *)(iVar4 + 0xc);
  }
  else {
    piVar2 = (int *)(*(int *)(iVar4 + 8) + iVar1 * 4);
  }
  if (uVar9 < *(uint *)*piVar2) {
    uVar8 = *(undefined4 *)(((uint *)*piVar2)[1] + uVar9 * 4);
  }
  else {
    uVar8 = 0;
  }
  sub_main_004B1110(&uStack_38,uVar8);
  auStack_11c[0] = uStack_38;
  puVar3 = (undefined4 *)sub_main_002A1348(auStack_50,auStack_11c);
  *(undefined4 * *)puVar3 = data_00275C50;
  iVar4 = sub_main_0056CA48(auStack_50);
  if (iVar4 != 0) {
    uVar8 = uStack_4c;
  } else {
    uVar8 = 0;
  }
  iVar4 = sub_main_00206298(uVar8,&uStack_3c,0);
  if (iVar4 == 0) {
    sub_main_0029F56C(param_1,0x32);
  }
  else {
    uStack_34 = uStack_3c;
    iVar4 = sub_main_00246E58(*(undefined4 *)(iVar5 + 0x28),&uStack_34);
    if (iVar4 == 0) {
      sub_main_0029F5F8(param_1);
      _ZN22Unk_main_Base_002A146CD1Ev(auStack_50);
      return;
    }
    sub_main_002A14AC(param_1 + 0x78,iVar4);
    if (*(char *)(param_1 + 0x84) == '\0') {
      iVar4 = *(int *)(param_1 + 0x7c);
      *(undefined1 *)(param_1 + 0x84) = 1;
      if (iVar4 != 0) {
        sub_main_001736A0(&uStack_120,data_00275C54);
        uStack_120 = data_00275C58;
        *(short *)(iVar4 + 0x16) = *(short *)(iVar4 + 0x16) + 1;
        sub_main_0017363C(&uStack_120);
      }
    }
    iVar1 = sub_main_0056CDC4(param_1 + 0x78);
    iVar4 = 0;
    if (iVar1 != 0) {
        uVar8 = uStack_4c;
    }
    iVar1 = *(int *)(param_1 + 0x74);
    *(undefined1 *)(iVar4 + 0xea) = *(undefined1 *)(iVar1 + 6);
    *(undefined4 *)(iVar4 + 0xec) = *(undefined4 *)(iVar1 + 8);
    sub_main_0017F424(iVar4 + 0xf0,iVar1 + 0xc);
    *(undefined4 *)(iVar4 + 0x14) = *(undefined4 *)(iVar1 + 0x14);
    sub_main_0017F424(iVar4 + 0xfc,iVar1 + 0x18);
    sub_main_0017F424(iVar4 + 0x104,iVar1 + 0x20);
    { int sb0 = iVar1 + 0x20; *(undefined4 *)(iVar4 + 0x10c) = *(undefined4 *)(sb0 + 0x8);
    *(undefined1 *)(iVar4 + 0x110) = *(undefined1 *)(sb0 + 0xC);
    *(undefined4 *)(iVar4 + 0x114) = *(undefined4 *)(sb0 + 0x10);
    *(undefined4 *)(iVar4 + 0x118) = *(undefined4 *)(sb0 + 0x14);
    *(undefined4 *)(iVar4 + 0x11c) = *(undefined4 *)(sb0 + 0x18); }
    iVar1 = sub_main_0056CDC4(param_1 + 0x78);
    iVar4 = 0;
    if (iVar1 != 0) {
      iVar4 = *(int *)(param_1 + 0x7c);
    }
    *(undefined2 *)(iVar4 + 0x98) = 1;
    uVar8 = sub_main_00171F48();
    iVar4 = sub_main_001712AC(data_00275C5C,4,uVar8);
    uVar8 = *(undefined4 *)(iVar4 + 0x18);
    if (*(char *)(iVar5 + 10) == '\x01') {
      sub_main_001784F0(&uStack_120);
      uVar7 = sub_main_00205560(auStack_b8,*(int *)(param_1 + 0x6c) + 8);
      sub_main_00253B5C(uVar8,uStack_3c & 0xffff,uVar7,&uStack_120);
      sub_main_00205618(auStack_b8);
      iVar5 = 0;
      iVar4 = sub_main_0056CDC4(param_1 + 0x78);
      if (iVar4 != 0) {
        iVar5 = *(int *)(param_1 + 0x7c);
      }
      sub_main_00229A3C(iVar5 + 0xa0,&uStack_120);
      sub_main_00205618(&uStack_120);
    }
    else {
      iVar5 = (**(code **)(*(int *)*data_00275C60 + 0x18))
                        ((int *)*data_00275C60,*(int *)(param_1 + 0x6c) + 8);
      if (iVar5 != 0) {
        uVar8 = sub_main_00171F48();
        iVar5 = sub_main_001712AC(data_00275C5C,1,uVar8);
        if (iVar5 != 0) {
          iVar10 = *(int *)(iVar5 + 0xc);
        }
        if (*(int *)(iVar10 + 0xd0) != 0) {
          iVar5 = 0;
LAB_00275740:
          iVar4 = sub_main_0056CDC4(param_1 + 0x78);
          if (iVar4 == 0) {
            iVar4 = 0;
          }
          else {
            iVar4 = *(int *)(param_1 + 0x7c);
          }
          psVar6 = (short *)0x0;
          switch(iVar5) {
          case 0:
            psVar6 = *(short **)(iVar4 + 0xac);
            break;
          case 1:
            psVar6 = *(short **)(iVar4 + 0xb4);
            break;
          case 2:
            psVar6 = *(short **)(iVar4 + 0xbc);
            break;
          case 3:
            psVar6 = *(short **)(iVar4 + 0xc4);
            break;
          case 4:
            psVar6 = *(short **)(iVar4 + 0xcc);
          }
          if (psVar6 == (short *)0x0) {
            psVar6 = data_00275C64;
          }
          if (*psVar6 == 0) goto LAB_0027599c;
          iVar1 = sub_main_0056CDC4(param_1 + 0x78);
          iVar4 = 0;
          if (iVar1 != 0) {
            iVar4 = *(int *)(param_1 + 0x7c);
          }
          psVar6 = (short *)0x0;
          switch(iVar5) {
          case 0:
            psVar6 = *(short **)(iVar4 + 0xac);
            break;
          case 1:
            psVar6 = *(short **)(iVar4 + 0xb4);
            break;
          case 2:
            psVar6 = *(short **)(iVar4 + 0xbc);
            break;
          case 3:
            psVar6 = *(short **)(iVar4 + 0xc4);
            break;
          case 4:
            psVar6 = *(short **)(iVar4 + 0xcc);
          }
          if (psVar6 == (short *)0x0) {
            psVar6 = data_00275C64;
          }
          sub_main_002054D8(&uStack_120,psVar6);
          sub_main_004AA9EC(auStack_b0,&uStack_120);
          sub_main_004AA9EC(auStack_a8,*(int *)(param_1 + 0x6c) + 8);
          iVar4 = sub_main_0017F378(uStack_ac,uStack_a4);
          sub_main_0018627C(auStack_a8);
          sub_main_0018627C(auStack_b0);
          if (iVar4 == 0) {
            sub_main_00205618(&uStack_120);
            goto LAB_0027599c;
          }
          uVar8 = sub_main_004AABD0(*(int *)(param_1 + 0x6c) + 8);
          sub_main_00204B38(&uStack_120,uVar8);
          iVar1 = sub_main_0056CDC4(param_1 + 0x78);
          iVar4 = 0;
          if (iVar1 != 0) {
            iVar4 = *(int *)(param_1 + 0x7c);
          }
          uVar8 = sub_main_004AADA8(&uStack_120);
          switch(iVar5) {
          case 0:
            sub_main_00179A00(iVar4 + 0xa8,uVar8);
            goto LAB_00275968;
          case 1:
            iVar4 = iVar4 + 0xb0;
            break;
          case 2:
            iVar4 = iVar4 + 0xb8;
            break;
          case 3:
            iVar4 = iVar4 + 0xc0;
            break;
          case 4:
            iVar4 = iVar4 + 200;
            break;
          default:
            goto LAB_00275968;
          }
          sub_main_00179A00(iVar4,uVar8);
LAB_00275968:
          sub_main_00205618(&uStack_120);
          goto LAB_002759f8;
        }
        uVar12 = sub_main_0056CDC4(param_1 + 0x78);
        iVar5 = (int)((ulonglong)uVar12 >> 0x20);
        bVar11 = (int)uVar12 != 0;
        if (bVar11) {
          iVar5 = *(int *)(param_1 + 0x7c);
        }
        if (!bVar11) {
          iVar5 = 0;
        }
        uVar8 = sub_main_004AADA8(*(int *)(param_1 + 0x6c) + 8);
        uVar8 = sub_main_002054D8(&uStack_120,uVar8);
        sub_main_00229A3C(iVar5 + 0xa0,uVar8);
        sub_main_00205618(&uStack_120);
      }
    }
LAB_002759f8:
    sub_main_002AE1D0(*(undefined4 *)(param_1 + 0x6c),*(undefined4 *)(param_1 + 0x80));
    uStack_2c = *(undefined4 *)(data_00275C68 + 0x240);
    uStack_28 = *(undefined4 *)(data_00275C68 + 0x244);
    uStack_30 = data_00275C70;
    puStack_24 = ((int *)"");
    sub_main_00178FC0(param_1,&uStack_30);
  }
  _ZN22Unk_main_Base_002A146CD1Ev(auStack_50);
  return;
LAB_0027599c:
  iVar5 = iVar5 + 1;
  if (4 < iVar5) goto LAB_002759f8;
  goto LAB_00275740;
}

