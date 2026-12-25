//@flags: fpreg
//! 0x00227E10 sub_main_00227E10
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_0059ECD8[];
extern undefined4 data_005D5EB8[];
extern u8 data_00612A50[];
extern u8 data_0066AC08[];
extern u8 data_0066DD68[];
extern "C" int sub_main_00171F48(void);
extern "C" undefined4 *sub_main_001792E0(void);
extern "C" undefined4 *sub_main_0017F3C8(undefined4 *);
extern "C" int *sub_main_0017F4B4(void);
extern "C" int sub_main_0018490C(u32 size);
extern "C" undefined4 *sub_main_00186220(...);
extern "C" undefined4 *sub_main_0018627C(void* obj);
extern "C" void sub_main_0018BEA0(...);
extern "C" undefined4 *sub_main_0020A298(...);
extern "C" void sub_main_002356B8(...);
extern "C" void sub_main_002356DC(...);
extern "C" void sub_main_00235710(int, undefined4 *);
extern "C" void sub_main_002538AC(...);
extern "C" undefined4 *sub_main_00253DE8(int, undefined4 *, int, int);
template <class P> static inline int ihvc_8(P p) { return (**(code **)(*p + 8))(p); }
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
extern "C" undefined4 * sub_main_00227E10(undefined4 param_1,undefined1 param_2,undefined4 param_3)
{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 auStack_28 [3];
  
  puVar1 = (undefined4 *)sub_main_001792E0();
  *(undefined4 * *)puVar1 = data_005D5EB8;
  puVar1[5] = 0;
  *(undefined1 *)(puVar1 + 9) = param_2;
  puVar1[8] = param_3;
  sub_main_0017F4B4();
  iVar6 = ((int)data_0066AC08);
  iVar4 = ((int)data_00612A50);
  if (*(int *)(((int)data_00612A50) + 0x10) == 0) {
    uVar3 = sub_main_00186220(auStack_28,((int)data_0066DD68));
    iVar5 = iVar6 + (uint)*(byte *)(puVar1 + 9) * 0x1c0;
    iVar2 = sub_main_00171F48();
    if (iVar2 == 0) {
      iVar5 = iVar5 + 0x10;
    }
    else {
      iVar5 = *(int *)(iVar5 + 8) + iVar2 * 0xd8;
    }
    sub_main_00235710(iVar5,uVar3);
    sub_main_0018627C(auStack_28);
  }
  else {
    sub_main_0017F3C8(auStack_28);
    sub_main_0018BEA0(auStack_28,((int)data_0059ECD8),((int)data_0066DD68),*(undefined4 *)(iVar4 + 0x10));
    iVar5 = iVar6 + (uint)*(byte *)(puVar1 + 9) * 0x1c0;
    iVar2 = sub_main_00171F48();
    if (iVar2 == 0) {
      iVar5 = iVar5 + 0x10;
    }
    else {
      iVar5 = *(int *)(iVar5 + 8) + iVar2 * 0xd8;
    }
    sub_main_00235710(iVar5,auStack_28);
    sub_main_0018627C(auStack_28);
  }
  iVar2 = sub_main_0018490C(0x128);
  if (iVar2 != 0) {
    uVar3 = sub_main_0020A298(iVar2,*(undefined1 *)(puVar1 + 9),puVar1[8]);
  }
  ((undefined4 * *)puVar1)[3] = uVar3;
  iVar5 = iVar6 + (uint)*(byte *)(puVar1 + 9) * 0x1c0;
  iVar2 = sub_main_00171F48();
  if (iVar2 == 0) {
    iVar5 = iVar5 + 0x10;
  }
  else {
    iVar5 = *(int *)(iVar5 + 8) + iVar2 * 0xd8;
  }
  sub_main_002356B8(auStack_28,iVar5,((int)0x7530));
  iVar6 = iVar6 + (uint)*(byte *)(puVar1 + 9) * 0x1c0;
  iVar2 = sub_main_00171F48();
  if (iVar2 == 0) {
    iVar6 = iVar6 + 0x10;
  }
  else {
    iVar6 = *(int *)(iVar6 + 8) + iVar2 * 0xd8;
  }
  sub_main_002356DC(auStack_28,iVar6,((int)0x1388));
  if (((int)0x0) < *(float *)(iVar4 + 0x14)) {
    ihvc_8((int *)(puVar1[8] + 0x88));
    *(undefined4 *)(puVar1[8] + 0xa0) = *(undefined4 *)(iVar4 + 0x14);
  }
  iVar4 = sub_main_0018490C(0x78);
  uVar3 = 0;
  if (iVar4 != 0) {
    auStack_28[0] = 0;
    uVar3 = sub_main_00253DE8(iVar4,puVar1,2,1);
  }
  ((undefined4 * *)puVar1)[6] = uVar3;
  sub_main_002538AC(uVar3,puVar1[3],1);
  *(undefined1 *)(puVar1 + 7) = 0;
  puVar1[4] = 0;
  *(undefined2 *)((int)puVar1 + 0x26) = 0;
  return puVar1;
}

