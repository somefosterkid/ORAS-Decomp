//! DllTradelist:0x0000A0D0 sub_DllTradelist_0000A0D0
// fuzzy twin of DllTradelist:0x0000B998 sub_DllTradelist_0000B998 (tools/g6/fuzzytwin.py, similarity 1.000)
// fuzzy twin of DllTradelist:0x0000A0D0 sub_DllTradelist_0000A0D0 (tools/g6/fuzzytwin.py, similarity 1.000)
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllTradelist_00000670(...);
extern "C" int sub_DllTradelist_00000680(...);
extern "C" int sub_DllTradelist_00000688(...);
extern "C" int sub_DllTradelist_00000938(...);
extern int data_0000A160;
extern undefined4 data_0000A164;
extern undefined4 data_0000A168;
extern undefined4 data_0000A16C;
#include "Unk_main_vtable_005E0EF0.h"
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
extern "C" void sub_DllTradelist_0000A0D0(undefined4 param_1,undefined4 param_2,u8 *param_3)
{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  sub_DllTradelist_00000670(param_3);
  iVar3 = *(int *)(param_3 + 0x20);
  if (iVar3 != 0) {
    *(uint *)(iVar3 + 0x140) = *(uint *)(iVar3 + 0x140) | 0x10;
  }
  *(undefined1 *)(param_3 + 0x3f5) = 1;
  sub_DllTradelist_00000938(param_3);
  uVar2 = data_0000A168;
  uVar1 = data_0000A164;
  *(undefined4 *)(param_3 + 0x228) = data_0000A160;
  *(undefined4 *)(param_3 + 0x22c) = uVar1;
  *(undefined4 *)(param_3 + 0x230) = uVar2;
  *(undefined1 *)(param_3 + 0x337) = 1;
  sub_DllTradelist_00000680(param_3);
  sub_DllTradelist_00000688(param_3);
    M2C_FIELD(param_3, f32 *, 0x24C) = 1.14f;
    M2C_FIELD(param_3, f32 *, 0x250) = 1.14f;
    M2C_FIELD(param_3, f32 *, 0x254) = 1.14f;
    M2C_FIELD(param_3, s8 *, 0x337) = 1;
}