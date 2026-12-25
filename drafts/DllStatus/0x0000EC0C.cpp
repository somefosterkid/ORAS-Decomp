//@flags: noai
//! DllStatus:0x0000EC0C sub_DllStatus_0000EC0C
#include "VecTemplate.h"
#include "types.h"
#include "Vec3.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;
/*
 * This header contains macros emitted by m2c in "valid syntax" mode,
 * which can be enabled by passing `--valid-syntax` on the command line.
 *
 * In this mode, unhandled types and expressions are emitted as macros so
 * that the output is compilable without human intervention.
 */




/* Unknown types */
typedef s32 M2C_UNK;
typedef s8  M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
typedef s64 M2C_UNK64;

/* Unknown field access, like `*(type_ptr) &expr->unk_offset` */
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

/* Bitwise (reinterpret) cast */
template <class T, class U> static inline T M2C_bitcast(U x) { return sizeof(T) == sizeof(U) ? *(T *)&x : (T)x; }
#define M2C_BITWISE(type, expr) (M2C_bitcast<type>(expr))

/* Unaligned reads */
#define M2C_LWL(expr) (expr)
#define M2C_FIRST3BYTES(expr) (expr)
#define M2C_UNALIGNED32(expr) (expr)

/* Unhandled instructions */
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

/* Carry/overflow bits from partially-implemented instructions */
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)

/* Memcpy patterns */
#define M2C_MEMCPY_ALIGNED memcpy
#define M2C_MEMCPY_UNALIGNED memcpy
#define M2C_STRUCT_COPY memcpy

/* Sh2 control register loads/stores */
#define M2C_LOAD_SR() (0)
#define M2C_LOAD_GBR() (0)
#define M2C_LOAD_VBR() (0)
#define M2C_STORE_SR(a)
#define M2C_STORE_GBR(a)
#define M2C_STORE_VBR(a)

#define M2C_CMP_STR(a, b) (0)
#define M2C_TAS_B(a) (0)


extern "C" s32 sub_DllStatus_00000C48(...);
extern "C" s32 sub_DllStatus_00000C50(...);


extern s32 data_DllStatus_00000018;
extern s32 data_DllStatus_00000180;
extern s32 data_DllStatus_00015570;
extern s32 data_DllStatus_00015594;
extern s32 data_DllStatus_000155B8;
extern s32 data_DllStatus_000155DC;
extern s32 data_DllStatus_00015600;
extern s32 sub_003612E8;
extern s32 sub_DllStatus_00000180;

extern "C" void sub_DllStatus_0000EC0C(void) {
    u8 *temp_r4;
    u8 *temp_r4_2;
    u8 *temp_r4_3;
    u8 *temp_r4_4;
    M2C_FIELD(&data_DllStatus_00000180, f32 *, 0) = 0.7f;
    M2C_FIELD(&data_DllStatus_00000180, f32 *, 4) = 0.7f;
    M2C_FIELD(&data_DllStatus_00000180, f32 *, 8) = 1.0f;
    M2C_FIELD(&data_DllStatus_00000180, f32 *, 0xC) = 1.0f;
    sub_DllStatus_00000C50(sub_DllStatus_00000C48((s32 *)((u8 *)(&data_DllStatus_00000180) - 0x180)), &sub_003612E8, &sub_DllStatus_00000180);
    Vec3SetT<f32>(&M2C_FIELD(&data_DllStatus_00015570, Vec3 *, 0), 0.0f, 0.0f, 0.0f);
    { f32 *at_4 = &M2C_FIELD(&data_DllStatus_00015570, f32 *, 0xC); *at_4 = 1.0f; }
    M2C_FIELD(&data_DllStatus_00015570, f32 *, 0x10) = 1.0f;
    Vec3SetT<f32>(&M2C_FIELD(&data_DllStatus_00015570, Vec3 *, 0x14), 0.0f, 0.0f, 0.0f);
    Vec3SetT<f32>(&M2C_FIELD(&data_DllStatus_00000018, Vec3 *, 0), 0.0f, 0.0f, 100.0f);
    Vec3SetT<f32>(&M2C_FIELD(&data_DllStatus_00000018, Vec3 *, 0xC), 0.0f, 1.0f, 0.0f);
    Vec3SetT<f32>(&M2C_FIELD(&data_DllStatus_00000018, Vec3 *, 0x18), 0.0f, 0.0f, 0.0f);
    Vec3SetT<f32>(&M2C_FIELD(&data_DllStatus_00000018, Vec3 *, 0x24), 0.0f, -290.0f, 100.0f);
    Vec3SetT<f32>(&M2C_FIELD(&data_DllStatus_00000018, Vec3 *, 0x30), 0.0f, 1.0f, 0.0f);
    Vec3SetT<f32>(&M2C_FIELD(&data_DllStatus_00000018, Vec3 *, 0x3C), 0.0f, -290.0f, 0.0f);
    Vec3SetT<f32>(&M2C_FIELD(&data_DllStatus_00015594, Vec3 *, 0), 0.0f, 0.0f, 0.0f);
    { f32 *at_6 = &M2C_FIELD(&data_DllStatus_00015594, f32 *, 0xC); *at_6 = 1.0f; }
    M2C_FIELD(&data_DllStatus_00015594, f32 *, 0x10) = 1.0f;
    Vec3SetT<f32>(&M2C_FIELD(&data_DllStatus_00015594, Vec3 *, 0x14), 0.0f, 0.0f, 0.0f);
    Vec3SetT<f32>(&M2C_FIELD(&data_DllStatus_00000018, Vec3 *, 0x48), 0.0f, 0.0f, 100.0f);
    temp_r4 = (u8 *)((s32 *)((u8 *)(&data_DllStatus_00000018) + 0x48));
    Vec3SetT<f32>(&M2C_FIELD(temp_r4, Vec3 *, 0xC), 0.0f, 1.0f, 0.0f);
    Vec3SetT<f32>(&M2C_FIELD(temp_r4, Vec3 *, 0x18), 0.0f, 0.0f, 0.0f);
    Vec3SetT<f32>(&M2C_FIELD(temp_r4, Vec3 *, 0x24), 0.0f, -290.0f, 100.0f);
    Vec3SetT<f32>(&M2C_FIELD(temp_r4, Vec3 *, 0x30), 0.0f, 1.0f, 0.0f);
    Vec3SetT<f32>(&M2C_FIELD(temp_r4, Vec3 *, 0x3C), 0.0f, -290.0f, 0.0f);
    Vec3SetT<f32>(&M2C_FIELD(&data_DllStatus_000155B8, Vec3 *, 0), 0.0f, -290.0f, 0.0f);
    { f32 *at = &M2C_FIELD(&data_DllStatus_000155B8, f32 *, 0xC); *at  = 1.0f;
     }M2C_FIELD(&data_DllStatus_000155B8, f32 *, 0x10) = 1.0f;
    Vec3SetT<f32>(&M2C_FIELD(&data_DllStatus_000155B8, Vec3 *, 0x14), 0.0f, 0.0f, 0.0f);
    temp_r4_2 = temp_r4 + 0x48;
    temp_r4_2 = temp_r4;
    Vec3SetT<f32>(&M2C_FIELD(temp_r4, Vec3 *, 0x48), 0.0f, 0.0f, 100.0f);
temp_r4_2 += 0x48;
    Vec3SetT<f32>(&M2C_FIELD(temp_r4_2, Vec3 *, 0xC), 0.0f, 1.0f, 0.0f);
    Vec3SetT<f32>(&M2C_FIELD(temp_r4_2, Vec3 *, 0x18), 0.0f, 0.0f, 0.0f);
    Vec3SetT<f32>(&M2C_FIELD(temp_r4_2, Vec3 *, 0x24), 0.0f, -290.0f, 100.0f);
    Vec3SetT<f32>(&M2C_FIELD(temp_r4_2, Vec3 *, 0x30), 0.0f, 1.0f, 0.0f);
    Vec3SetT<f32>(&M2C_FIELD(temp_r4_2, Vec3 *, 0x3C), 0.0f, -290.0f, 0.0f);
    Vec3SetT<f32>(&M2C_FIELD(&data_DllStatus_000155DC, Vec3 *, 0), 0.0f, -290.0f, 0.0f);
    { f32 *at_3 = &M2C_FIELD(&data_DllStatus_000155DC, f32 *, 0xC); *at_3  = 1.0f;
     }M2C_FIELD(&data_DllStatus_000155DC, f32 *, 0x10) = 1.0f;
    Vec3SetT<f32>(&M2C_FIELD(&data_DllStatus_000155DC, Vec3 *, 0x14), 0.0f, 0.0f, 0.0f);
    Vec3SetT<f32>(&M2C_FIELD(temp_r4_2, Vec3 *, 0x48), 0.0f, 0.0f, 100.0f);
    temp_r4_3 = temp_r4_2 + 0x48;
    Vec3SetT<f32>(&M2C_FIELD(temp_r4_3, Vec3 *, 0xC), 0.0f, 1.0f, 0.0f);
    Vec3SetT<f32>(&M2C_FIELD(temp_r4_3, Vec3 *, 0x18), 0.0f, 0.0f, 0.0f);
    Vec3SetT<f32>(&M2C_FIELD(temp_r4_3, Vec3 *, 0x24), 0.0f, -290.0f, 100.0f);
    Vec3SetT<f32>(&M2C_FIELD(temp_r4_3, Vec3 *, 0x30), 0.0f, 1.0f, 0.0f);
    Vec3SetT<f32>(&M2C_FIELD(temp_r4_3, Vec3 *, 0x3C), 0.0f, -290.0f, 0.0f);
    Vec3SetT<f32>(&M2C_FIELD(&data_DllStatus_00015600, Vec3 *, 0), 0.0f, -290.0f, 0.0f);
    { f32 *at_2 = &M2C_FIELD(&data_DllStatus_00015600, f32 *, 0xC); *at_2  = 1.0f;
     }M2C_FIELD(&data_DllStatus_00015600, f32 *, 0x10) = 1.0f;
    Vec3SetT<f32>(&M2C_FIELD(&data_DllStatus_00015600, Vec3 *, 0x14), 0.0f, 0.0f, 0.0f);
    Vec3SetT<f32>(&M2C_FIELD(temp_r4_3, Vec3 *, 0x48), 0.0f, 0.0f, 100.0f);
    temp_r4_4 = temp_r4_3 + 0x48;
    Vec3SetT<f32>(&M2C_FIELD(temp_r4_4, Vec3 *, 0xC), 0.0f, 1.0f, 0.0f);
    Vec3SetT<f32>(&M2C_FIELD(temp_r4_4, Vec3 *, 0x18), 0.0f, 0.0f, 0.0f);
    Vec3SetT<f32>(&M2C_FIELD(temp_r4_4, Vec3 *, 0x24), 0.0f, -290.0f, 100.0f);
    Vec3SetT<f32>(&M2C_FIELD(temp_r4_4, Vec3 *, 0x30), 0.0f, 1.0f, 0.0f);
    Vec3SetT<f32>(&M2C_FIELD(temp_r4_4, Vec3 *, 0x3C), 0.0f, -290.0f, 0.0f);
}
