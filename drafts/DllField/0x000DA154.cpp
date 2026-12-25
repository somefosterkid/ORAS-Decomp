//@flags: fpreg
//! DllField:0x000DA154 sub_DllField_000DA154
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" f32 sub_DllField_00001728(f32 a0);
extern "C" f32 sub_DllField_00001DF0(f32 a0);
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
static inline float ihget_llField_000DA154_0_c(u8 * p) { return *(float *)(p + 0xd4); }
static inline float ihget_llField_000DA154_2_c(u8 * p) { return *(float *)(p + 0xd8); }
static inline float ihget_llField_000DA154_4_c(u8 * p) { return *(float *)(p + 0xe0); }
static inline float ihget_llField_000DA154_5_c(u8 * p) { return *(float *)(p + 200); }
static inline float ihget_llField_000DA154_6_c(u8 * p) { return *(float *)(p + 0xcc); }
static inline float ihget_llField_000DA154_7_c(u8 * p) { return *(float *)(p + 0xd0); }
extern "C" void sub_DllField_000DA154(u8 *param_1,float *param_2,float *param_3)
{
    f32 sinA = sub_DllField_00001DF0(ihget_llField_000DA154_0_c(param_1) * 7.111111283e-01f);
    f32 cosA = sub_DllField_00001728(ihget_llField_000DA154_0_c(param_1) * 7.111111283e-01f);
    f32 sinB = sub_DllField_00001DF0(ihget_llField_000DA154_2_c(param_1) * 7.111111283e-01f);
    f32 cosB = sub_DllField_00001728(ihget_llField_000DA154_2_c(param_1) * 7.111111283e-01f);
    f32 tmp[3];
    f32 x = param_2[0];
    f32 cs = cosA * sinB;
    f32 e = ihget_llField_000DA154_4_c(param_1);
    {
        f32 cc = cosA * cosB;
        tmp[1] = param_2[1] - e * sinA;
        tmp[0] = x - e * cs;
        tmp[2] = param_2[2] + e * cc;
    }
    const f32 *off = (const f32 *)(param_1 + 0xc8);
    f32 ox = off[0];
    f32 oy = off[1];
    f32 oz = off[2];
    param_3[0] = tmp[0] + ox;
    param_3[1] = tmp[1] + oy;
    param_3[2] = tmp[2] + oz;
}
