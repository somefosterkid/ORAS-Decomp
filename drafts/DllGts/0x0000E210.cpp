//! DllGts:0x0000E210 sub_DllGts_0000E210
#include "types.h"
#include "Vec3.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllGts_00000294(u32 size, void* heap);
extern "C" undefined4 sub_DllGts_00000B2C(...);
extern "C" int sub_DllGts_00000B34(...);
extern "C" int sub_DllGts_00000B3C(...);
extern "C" int sub_DllGts_00000B44(...);
extern "C" int sub_DllGts_00000B4C(...);
extern "C" int sub_DllGts_00000B54(...);
extern u32 data_0000E2EC[];
extern undefined4 * data_0000E2F8;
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
extern s32 data_DllGts_00027FA0;
extern s32 data_DllGts_00027FAC;
extern "C" s32 sub_DllBattlePartySelect_00000288(...);
extern "C" undefined4 sub_DllGts_0000E210(u8 *param_1,undefined4 param_2)
{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  
  iVar4 = sub_DllGts_00000294(0x18,*(void **)(param_1 + 4));
  if (iVar4 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = sub_DllGts_00000B2C(iVar4,param_2);
  }
  sub_DllGts_00000B34(uVar5,*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0x10),1);
  if (((*data_0000E2EC & 1) == 0) &&
     (iVar4 = sub_DllGts_00000B3C(data_0000E2EC), puVar3 = data_0000E2F8, uVar2 = 0xC3910000U,
     uVar1 = 0x0U, iVar4 != 0)) {
    *data_0000E2F8 = 0x0U;
    puVar3[1] = uVar2;
    puVar3[2] = uVar1;
    uVar2 = 0x3F800000U;
    puVar3 = data_0000E2F8;
    data_0000E2F8[3] = 0x3F800000U;
    (*(Vec3 *)(puVar3 + 4)).Set(0.0f, -2.9e+02f, 0.0f);
    *(f32 *)(puVar3 + 7) = uVar1;
    sub_DllGts_00000B44(data_0000E2EC);
  }
    sub_DllGts_00000B4C(uVar5, &data_DllGts_00027FAC, 0);
  sub_DllGts_00000B54(uVar5,0);
  return uVar5;
}

