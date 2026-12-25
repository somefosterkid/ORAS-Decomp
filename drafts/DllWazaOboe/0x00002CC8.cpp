//@flags: fpregO2
//! DllWazaOboe:0x00002CC8 sub_DllWazaOboe_00002CC8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllWazaOboe_00000318(...);
extern "C" int sub_DllWazaOboe_00000338(...);
extern "C" int sub_DllWazaOboe_00000658(...);
extern "C" int sub_DllWazaOboe_00000660(...);
extern "C" int sub_DllWazaOboe_00000668(...);
extern "C" void sub_DllWazaOboe_000025E4(int param_1);
extern "C" void sub_DllWazaOboe_000028D4(int param_1);
extern u8 data_000079AC[];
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
static int sub_DllWazaOboe_00002CC8_body(int *param_1, int param_2, int param_3, int param_4, int param_5, int param_6, float *param_7, float *param_8, s32 k0) {
  int iVar1;
  int iVar2;
  int iVar4;
  undefined4 uVar3;
  undefined1 auStack_90 [120];
  
  param_1[3] = param_3;
  param_1[1] = param_2;
  param_1[2] = param_4;
  iVar2 = (int)data_000079AC;
  iVar4 = iVar2 + 0x28;
  param_1[4] = param_5;
  param_1[5] = param_6;
  *(undefined1 *)(param_1 + 6) = k0;
  *param_1 = iVar2;
  param_1[7] = iVar4;
  param_1[8] = k0;
  param_1[9] = k0;
  param_1[10] = k0;
  iVar1 = sub_DllWazaOboe_00000658(param_1 + 0xc) - 0x30;
  int iVar1_s = iVar1;
  sub_DllWazaOboe_000025E4(iVar1);
    uVar3 = M2C_FIELD(iVar1, s32 *, 0x10);
    sub_DllWazaOboe_00000318(&auStack_90, M2C_FIELD(iVar1_s, s32 *, 4), 1, 1);
    sub_DllWazaOboe_00000660(M2C_FIELD(iVar1_s, s32 *, 0x24), uVar3, &auStack_90, 0, k0, k0, k0);
  sub_DllWazaOboe_00000338(auStack_90);
    sub_DllWazaOboe_000028D4(iVar1_s);
  sub_DllWazaOboe_00000668(iVar1_s + 0x30,1,(int)*param_7,(int)param_7[1],(int)*param_8,(int)param_8[1],1);
  { undefined1 *at_1 = (undefined1 *)(iVar1_s + 0x60); *at_1 = k0; }
  return iVar1_s;
}

extern "C" int sub_DllWazaOboe_00002CC8(int *param_1,int param_2,int param_3,int param_4,int param_5,int param_6, float *param_7,float *param_8) {
    return sub_DllWazaOboe_00002CC8_body(param_1, param_2, param_3, param_4, param_5, param_6, param_7, param_8, 0);
}
