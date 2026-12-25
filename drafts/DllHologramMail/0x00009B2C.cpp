//! DllHologramMail:0x00009B2C sub_DllHologramMail_00009B2C
#include "types.h"
#include "DllHologramMail/Unk_DllHologramMail_vtable_0000F1E0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllHologramMail_00000198(...);
extern "C" void sub_DllHologramMail_000001F0(u32 a, u32 b, u32 c);
extern "C" uint sub_DllHologramMail_000002D8(...);
extern "C" int sub_DllHologramMail_000002E0(...);
extern "C" int sub_DllHologramMail_000002E8(...);
extern "C" int sub_DllHologramMail_000002F0(...);
extern "C" int sub_DllHologramMail_00000900(...);
extern "C" int sub_DllHologramMail_00000908(...);
extern "C" int sub_DllHologramMail_00000910(...);
extern "C" int sub_DllHologramMail_00000918(...);
extern "C" int sub_DllHologramMail_00000AF0(...);
extern "C" int sub_DllHologramMail_00000B28(...);
extern "C" int sub_DllHologramMail_00000B38(...);
extern "C" int sub_DllHologramMail_00000BF0(...);
extern "C" int sub_DllHologramMail_00000BF8(...);
extern "C" undefined4 sub_DllHologramMail_00000C00(...);
extern "C" int sub_DllHologramMail_00000C08(...);
extern "C" int sub_DllHologramMail_00000C38(...);
extern "C" int sub_DllHologramMail_00000C60(...);
extern "C" int sub_DllHologramMail_00000C68(...);
extern "C" int sub_DllHologramMail_00000C70(...);
extern "C" int sub_DllHologramMail_00000C78(...);
extern "C" int sub_DllHologramMail_00000C80(...);
extern "C" void sub_DllHologramMail_0000652C(int param_1,int param_2);
extern "C" int sub_DllHologramMail_0000658C(...);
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
extern "C" undefined4 sub_DllHologramMail_00009B2C(Unk_DllHologramMail_vtable_0000F1E0 *param_1)
{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int *puStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  switch(param_1->m_1c) {
  case 0:
    iVar4 = sub_DllHologramMail_00000198();
    iVar4 = **(int **)(iVar4 + 0x1c) + 0x14f68;
    uVar6 = 0;
    uVar2 = sub_DllHologramMail_000002D8(*(undefined4 *)(((u8 *)param_1) + 8));
    if (uVar2 != 0) {
      do {
        iVar3 = sub_DllHologramMail_000002E0(*(undefined4 *)(((u8 *)param_1) + 8),uVar6 & 0xffff);
        if ((iVar3 != 0) &&
           (iVar3 = sub_DllHologramMail_000002E8(((int *)"horogra"),iVar3,7), iVar3 == 0)) {
          iVar3 = sub_DllHologramMail_00000B38(*(undefined4 *)(((u8 *)param_1) + 8),((int *)"horogra"));
          if (iVar3 == 0) {
            *(undefined1 *)(((u8 *)param_1) + 0x88) = 1;
            param_1->m_1c = 2;
            param_1->m_2a = 1;
            *(undefined4 *)(((u8 *)param_1) + 0x2c) = 0;
            sub_DllHologramMail_00000C38(*(undefined4 *)(((u8 *)param_1) + 8));
            return 0;
          }
          uVar5 = sub_DllHologramMail_00000C00();
          iVar3 = sub_DllHologramMail_00000C60(*(undefined4 *)(((u8 *)param_1) + 8),uVar6 & 0xffff,uVar5);
          if (iVar3 == 1) {
            sub_DllHologramMail_00000C68(*(undefined4 *)(((u8 *)param_1) + 8),((int *)"horogra"),0x18,100);
          }
          else {
            sub_DllHologramMail_00000BF8(*(undefined4 *)(((u8 *)param_1) + 8),((int *)"horogra"));
            uStack_1c = 0;
            puStack_28 = ((int *)"horogra");
            uStack_24 = 0x18;
            uStack_20 = 100;
            uStack_1c = sub_DllHologramMail_00000C00();
            iVar3 = sub_DllHologramMail_00000C08(*(undefined4 *)(((u8 *)param_1) + 8),0x10,&puStack_28);
            if (iVar3 < 0) {
              sub_DllHologramMail_000002F0(iVar4,0);
              param_1->m_1c = 0xb;
            }
          }
          uVar1 = 1;
          goto code_r0x00009cb4;
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < uVar2);
    }
    sub_DllHologramMail_000002F0(iVar4,0);
    uVar1 = 0xb;
    break;
  case 1:
    iVar4 = sub_DllHologramMail_00000BF0(*(undefined4 *)(((u8 *)param_1) + 8));
    if (iVar4 != 0) {
      return 0;
    }
    param_1->m_1c = 2;
    param_1->m_2a = 1;
    *(undefined4 *)(((u8 *)param_1) + 0x2c) = 0;
    sub_DllHologramMail_00000C38(*(undefined4 *)(((u8 *)param_1) + 8));
    return 0;
  case 2:
    if (param_1->m_2a != '\0') {
      return 0;
    }
    iVar4 = *(int *)(((u8 *)param_1) + 0x2c) + 1;
    *(int *)(((u8 *)param_1) + 0x2c) = iVar4;
    if (iVar4 < 0x2d) {
      return 0;
    }
    *(undefined4 *)(((u8 *)param_1) + 0x2c) = 0;
    if (param_1->m_80 == 0) {
      if (*(char *)(((u8 *)param_1) + 0x28) != '\0') goto code_r0x00009d84;
      uVar1 = 0xb;
    }
    else {
      sub_DllHologramMail_00000908((*(undefined4 *)&param_1->m_20));
      uVar1 = 3;
    }
    break;
  case 3:
    iVar4 = sub_DllHologramMail_00000AF0((*(undefined4 *)&param_1->m_20));
    iVar4 = sub_DllHologramMail_00000900((*(undefined4 *)&param_1->m_20));
    if (iVar4 == 4) {
code_r0x00009dfc:
      sub_DllHologramMail_0000658C(*(undefined4 *)((*(int *)&param_1->m_14) + 0x88),0x23);
      uVar1 = 8;
    }
    else {
      if (iVar4 == 3) {
        sub_DllHologramMail_0000658C(*(undefined4 *)((*(int *)&param_1->m_14) + 0x88),0x24);
        param_1->m_1c = 4;
        sub_DllHologramMail_00000910((*(undefined4 *)&param_1->m_20));
        return 0;
      }
      if (iVar4 == 5) { uVar1 = 0xe; break; }
      sub_DllHologramMail_00000C70(*(undefined4 *)(((u8 *)param_1) + 0x24));
      sub_DllHologramMail_0000658C(*(undefined4 *)((*(int *)&param_1->m_14) + 0x88),0xf);
      uVar1 = 7;
    }
    break;
  case 4:
    iVar4 = sub_DllHologramMail_00000C78((*(undefined4 *)&param_1->m_20));
    if (iVar4 == 0) {
      return 0;
    }
    iVar4 = sub_DllHologramMail_00000900((*(undefined4 *)&param_1->m_20));
    if (iVar4 == 5) { uVar1 = 0xe; break; }
    uVar1 = 9;
    break;
  case 5:
    iVar4 = *(int *)(((u8 *)param_1) + 0x2c) + 1;
    *(int *)(((u8 *)param_1) + 0x2c) = iVar4;
    if (param_1->m_29 != '\0') {
      return 0;
    }
    if ((uint)*(ushort *)(((u8 *)param_1) + 0x82) < (uint)param_1->m_80) {
      param_1->m_29 = 1;
      sub_DllHologramMail_00000C80
                (*(undefined4 *)(((u8 *)param_1) + 8),
                 *(undefined4 *)(((u8 *)param_1) + (uint)*(ushort *)(((u8 *)param_1) + 0x82) * 4 + 0x30),0x10);
      *(short *)(((u8 *)param_1) + 0x82) = *(short *)(((u8 *)param_1) + 0x82) + 1;
      return 0;
    }
    if (iVar4 < 0x2d) {
      return 0;
    }
    *(undefined4 *)(((u8 *)param_1) + 0x2c) = 0;
    if (param_1->m_86 == 0) {
code_r0x00009d84:
      sub_DllHologramMail_0000658C(*(undefined4 *)((*(int *)&param_1->m_14) + 0x88),0x1a);
      uVar1 = 10;
    }
    else {
      sub_DllHologramMail_0000658C(*(undefined4 *)((*(int *)&param_1->m_14) + 0x88),0x29);
      sub_DllHologramMail_00000918((*(undefined4 *)&param_1->m_20));
      uVar1 = 6;
    }
    break;
  case 6:
    iVar4 = sub_DllHologramMail_00000B28((*(undefined4 *)&param_1->m_20));
    if (iVar4 == 0) {
      return 0;
    }
    iVar4 = sub_DllHologramMail_00000900((*(undefined4 *)&param_1->m_20));
    if (iVar4 == 4) goto code_r0x00009dfc;
    if (iVar4 != 5) {
      param_1->m_1c = 0xb;
      *(undefined2 *)(((u8 *)param_1) + 0x84) = *(undefined2 *)(((u8 *)param_1) + 0x82);
      return 0;
    }
    uVar1 = 0xe;
    break;
  case 0xc:
    return 4;
  case 0xe:
    return 5;
  default:
    sub_DllHologramMail_000001F0(0, 0, 0);
    { return 0; }
    break;
  case 7:
  case 8:
  case 10:
  case 0xd:
    { return 0; }
  case 9:
    sub_DllHologramMail_0000652C((*(undefined4 *)&param_1->m_14),0);
    if (*(char *)(((u8 *)param_1) + 0x88) == '\0') {
      return 1;
    }
    { param_1->m_1c = 0xd; sub_DllHologramMail_0000658C(*(undefined4 *)((*(int *)&param_1->m_14) + 0x88),0x21); return 0; }
  case 0xb:
    sub_DllHologramMail_0000652C((*(undefined4 *)&param_1->m_14),0);
    if (*(char *)(((u8 *)param_1) + 0x88) == '\0') {
      if (*(short *)(((u8 *)param_1) + 0x84) == 0) {
        uVar5 = 2;
      }
      else {
        uVar5 = 3;
      }
      return uVar5;
    }
    param_1->m_1c = 0xd;
    sub_DllHologramMail_0000658C(*(undefined4 *)((*(int *)&param_1->m_14) + 0x88),0x21);
    return 0;
  }
code_r0x00009cb4:
  param_1->m_1c = uVar1;
  return 0;
}

