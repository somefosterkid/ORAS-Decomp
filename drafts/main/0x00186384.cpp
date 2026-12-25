//! 0x00186384 sub_main_00186384
#include "types.h"
#include "armintr.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined8 sub_main_0013EB2C(...);
extern "C" void sub_main_0014643C(uint *);
extern "C" void sub_main_00160570(void);
extern "C" void sub_main_001707F0(void);
extern "C" undefined8 sub_main_001781B8(int);
extern "C" void sub_main_0018743C(undefined4 *);
extern "C" ulonglong sub_main_0018746C(undefined4 *, uint *, int);
extern "C" undefined8 sub_main_00187538(undefined4 *, uint *);
extern u8 data_001864E0[];
extern u32 data_001864E4[];
extern ulonglong data_001864E8;
extern int data_001864EC;
extern int data_001864F0;
extern int data_001864F4;
extern int data_001864F8;
extern "C" undefined8 sub_DllField_00002170(...);
extern int data_00142190;
extern u8 data_0059C690[];
extern u8 data_005DB264[];
extern u8 data_006124E0[];
extern u32 data_00617108[];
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
extern "C" uint sub_main_00186384(void)
{
  longlong lVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint ua_r4;
  uint ua_r5;
  uint ua_r6;
  uint ua_r7;
  undefined8 uVar5;
  uint uStack_b8;
  uint uStack_b4;
  uint uStack_b0;
  uint uStack_ac;
  uint uStack_a8;
  uint uStack_a4;
  undefined4 auStack_a0 [22];
  uint uStack_48;
  uint uStack_44;
  uint uStack_40;
  uint uStack_3c;
  char cStack_38;
  undefined4 uStack_30;
  int iStack_2c;
  uint uStack_28;
  int iStack_24;
    s32 temp_r1_2;
  
  uStack_a4 = *(uint *)(data_001864E0 + 0x144);
  uStack_b8 = *(uint *)(data_001864E0 + 0x130);
  uStack_b4 = *(uint *)(data_001864E0 + 0x134);
  uStack_b0 = *(uint *)(data_001864E0 + 0x138);
  uStack_ac = *(uint *)(data_001864E0 + 0x13c);
  uStack_a8 = *(uint *)(data_001864E0 + 0x140);
  sub_main_0014643C(&uStack_28);
  lVar1 = (ulonglong)data_001864E8 * (ulonglong)(uStack_28 - *data_001864E4);
  uStack_30 = (undefined4)lVar1;
  iStack_2c = (iStack_24 - (data_00617108[1] + (uint)(uStack_28 < *data_00617108))) * ((ulonglong)0xD7B634DB000F4240ULL)
              + (int)((ulonglong)lVar1 >> 0x20);
  uVar5 = sub_main_0013EB2C(&uStack_30,iStack_2c,data_001864EC,data_001864F0,0x12);
    temp_r1_2 = (u32) (uVar5 >> 32) ^ iVar2;
    uStack_b8 ^= uVar5;
    iVar2 = temp_r1_2;
  armintr_svc40();
  uStack_b0 = uStack_b8 ^ uStack_b0;
  uStack_ac = uStack_b4 ^ uStack_ac;
  if (*(char *)(data_001864F4 + 0x2a) == '\0') {
    sub_main_001707F0();
    uVar5 = sub_main_001781B8(0);
    *(undefined8 *)(iVar2 + 0x210) = uVar5;
    sub_main_00160570();
    *(undefined1 *)(iVar2 + 0x2a) = 1;
    uVar3 = *(uint *)(iVar2 + 0x210);
    uVar4 = *(uint *)(iVar2 + 0x214);
  }
  else {
    uVar3 = *(uint *)(data_001864F4 + 0x210);
    uVar4 = *(uint *)(data_001864F4 + 0x214);
  }
  uStack_a8 = uVar3 ^ uStack_a8;
  uStack_a4 = uVar4 ^ uStack_a4;
  auStack_a0[0] = data_001864F8;
  cStack_38 = '\0';
  sub_main_0018743C(auStack_a0);
  if (cStack_38 == '\0') {
    sub_main_0018746C(auStack_a0,&uStack_b8,0x18);
  }
  if (cStack_38 == '\0') {
    sub_main_00187538(auStack_a0,&uStack_48);
    cStack_38 = '\x01';
  }
  if (cStack_38 != '\0') {
    ua_r4 = uStack_48;
    ua_r5 = uStack_44;
    ua_r6 = uStack_40;
    ua_r7 = uStack_3c;
  }
  return ua_r4 ^ ua_r5 ^ ua_r6 ^ ua_r7;
}

