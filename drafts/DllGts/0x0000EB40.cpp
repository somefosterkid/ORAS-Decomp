//! DllGts:0x0000EB40 sub_DllGts_0000EB40
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllGts_00000204(...);
extern "C" int sub_DllGts_0000020C(...);
extern "C" undefined4 sub_DllGts_0000098C(int);
extern "C" int sub_DllGts_00000994(...);
extern undefined4 data_0000EC9C;
static inline undefined4 ihget__DllGts_0000EB40_0_c(int p) { return *(undefined4 *)(p + 4); }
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
#define MULT_HI(a, b) (0)
#define MULTU_HI(a, b) (0)
#define DMULT_HI(a, b) (0)
#define DMULTU_HI(a, b) (0)
#define CLZ(x) (0)
#define REVERSE_BITS(x) (0)
#define ROTATE_RIGHT(x, shift) (0)
#define ARM_RRX(x, carry) (0)
#define BSWAP32(x) (0)
#define BSWAP16(x) (0)
#define BSWAP16X2(x) (0)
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
extern "C" s32 sub_main_0011EAF4(...);
extern "C" s32 sub_main_00120D18(s32, s32);
extern "C" int * sub_DllGts_0000EB40(int *param_1,int param_2,int param_3)
{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  *param_1 = param_2;
  iVar1 = sub_DllGts_00000204(0x28,ihget__DllGts_0000EB40_0_c(param_2),1);
  iVar3 = 0;
    if (param_2 != 0) {
    uVar2 = sub_DllGts_0000098C(8);
    iVar3 = sub_DllGts_00000994(iVar1,uVar2,0x7a,ihget__DllGts_0000EB40_0_c(param_2),0,5);
  }
  param_1[1] = iVar3;
  iVar1 = sub_DllGts_00000204(0x28,ihget__DllGts_0000EB40_0_c(param_2),1);
  iVar3 = 0;
  if (iVar1 != 0) {
    uVar2 = sub_DllGts_0000098C(8);
    iVar3 = sub_DllGts_00000994(iVar1,uVar2,0x62,ihget__DllGts_0000EB40_0_c(param_2),0,5);
  }
  param_1[2] = iVar3;
  iVar1 = sub_DllGts_00000204(0x10,ihget__DllGts_0000EB40_0_c(param_2),1);
  if (iVar1 != 0) {
    iVar3 = sub_DllGts_0000020C(iVar1,0x5d,ihget__DllGts_0000EB40_0_c(param_2));
  } else {
    iVar3 = 0;
  }
  param_1[3] = iVar3;
  iVar1 = sub_DllGts_00000204(0x10,ihget__DllGts_0000EB40_0_c(param_2),1);
  if (iVar1 != 0) {
    iVar3 = sub_DllGts_0000020C(iVar1,0x5d,ihget__DllGts_0000EB40_0_c(param_2));
  } else {
    iVar3 = 0;
  }
  param_1[4] = iVar3;
  iVar1 = sub_DllGts_00000204(0x10,ihget__DllGts_0000EB40_0_c(param_2),1);
  uVar2 = data_0000EC9C;
  if (iVar1 != 0) {
    iVar3 = sub_DllGts_0000020C(iVar1,&data_0000EC9C,ihget__DllGts_0000EB40_0_c(param_2));
  } else {
    iVar3 = 0;
  }
  param_1[5] = iVar3;
  iVar1 = sub_DllGts_00000204(0x10,ihget__DllGts_0000EB40_0_c(param_2),1);
  if (iVar1 != 0) {
    iVar3 = sub_DllGts_0000020C(iVar1,uVar2,ihget__DllGts_0000EB40_0_c(param_2));
  } else {
    iVar3 = 0;
  }
  param_1[6] = iVar3;
  param_1[7] = param_3;
  return param_1;
}

