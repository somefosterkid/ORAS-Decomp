//@flags: O2
#include <math.h>
//! DllSparring:0x00016430 sub_DllSparring_00016430
#include "types.h"
#include "DllSparring/Unk_DllSparring_vtable_00019708.h"
#include "Unk_Rec12_DllSparring_000006C8.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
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
#define M2C_BITWISE(type, expr) ((type)(expr))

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

static inline u32 M2C_ror(u32 x, u32 s) { return (x >> (s & 31)) | (x << ((32 - s) & 31)); }
static inline u32 M2C_rev16(u32 x) { return ((x >> 8) & 0x00FF00FFU) | ((x << 8) & 0xFF00FF00U); }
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


extern "C" s32 sub_DllSparring_000006B8(...);
extern "C" s32 sub_DllSparring_000006C0(...);
extern "C" s32 sub_DllSparring_000006C8(...);
extern "C" s32 sub_DllSparring_00009FCC(u8 *, u8 *, u8 *, int, float, float);




extern s32 data_0062F878;
extern s32 data_006AD54C;

static inline f32 ihget_parring_00016430_0_c(u8 * p) { return M2C_FIELD(p, f32 *, 0); }
static inline f32 ihget_parring_00016430_1_c(u8 * p) { return M2C_FIELD(p, f32 *, 4); }
static inline f32 ihget_parring_00016430_2_c(u8 * p) { return M2C_FIELD(p, f32 *, 8); }
extern "C" void sub_DllSparring_00016430(u8 *arg0, u8 *arg1, u8 *arg2, s32 arg3, f32 arg_s0, f32 arg_s1, f32 arg_s2, f32 arg_s3, s32 arg4, s32 arg5) {
    u8 *arg0_c = arg0;
    Unk_Rec12_DllSparring_000006C8 rec_0;
    f32 temp_s0;
    f32 temp_s0_2;
    f32 temp_s1;
    f32 temp_s2;
    f32 temp_s2_2;
    s8 var_r0;

    rec_0.m_8 = arg3;
    rec_0.m_0 = 0x12C;
    rec_0.m_4 = 0;
    sub_DllSparring_00009FCC(arg0_c, arg1, arg2, 0, arg_s1, 0.0f);
    M2C_FIELD(arg0_c, f32 *, 0x1C) = 0.0f;
    M2C_FIELD(arg0_c, f32 *, 0x20) = 0.0f;
    M2C_FIELD(arg0_c, f32 *, 0x24) = 0.0f;
    M2C_FIELD(arg0_c, s32 *, 0xA8) = 1;
    temp_s2 = ihget_parring_00016430_0_c(arg1) - ihget_parring_00016430_0_c(arg2);
    temp_s1 = ihget_parring_00016430_1_c(arg1) - ihget_parring_00016430_1_c(arg2);
    temp_s0 = ihget_parring_00016430_2_c(arg1) - ihget_parring_00016430_2_c(arg2);
    { f32 fma0 = temp_s1 * temp_s1; temp_s0_2 = (sqrtf((temp_s2 * temp_s2) + (fma0) + (temp_s0 * temp_s0)) / arg_s1) * 0.5f; }
    temp_s2_2 = arg_s0 / (temp_s0_2 * (temp_s0_2 + 1.0f) * 0.5f);
    M2C_FIELD(arg0_c, f32 *, 0xB8) = temp_s2_2;
    M2C_FIELD(arg0_c, f32 *, 0xBC) = (f32) (temp_s2_2 * temp_s0_2);
    reinterpret_cast<Unk_DllSparring_vtable_00019708 *>(arg0_c)->vf28(arg_s2);
    M2C_FIELD(arg0_c, s32 *, 0xB0) = arg3;
    M2C_FIELD(arg0_c, f32 *, 0x34) = arg_s2;
    M2C_FIELD(arg0_c, f32 *, 0x38) = arg_s2;
    M2C_FIELD(arg0_c, f32 *, 0x3C) = arg_s2;
    M2C_FIELD(arg0_c, s8 *, 0xC4) = (s8) arg4;
    M2C_FIELD(arg0_c, f32 *, 0xC8) = arg_s3;
    if (arg5 == 4) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    M2C_FIELD(arg0_c, s32 *, 0xCC) = 0;
    M2C_FIELD(arg0_c, s8 *, 0xC5) = var_r0;
    if (arg5 == 2) {
        if (!(data_0062F878 & 1) && (sub_DllSparring_000006B8(&data_0062F878) != 0)) {
            M2C_FIELD(&data_006AD54C, f32 *, 0) = 1.0f;
            M2C_FIELD(&data_006AD54C, f32 *, 4) = 0.0f;
            M2C_FIELD(&data_006AD54C, f32 *, 8) = 0.0f;
            M2C_FIELD(&data_006AD54C, f32 *, 0xC) = 0.0f;
            M2C_FIELD(&data_006AD54C, f32 *, 0x10) = 0.0f;
            M2C_FIELD(&data_006AD54C, f32 *, 0x14) = 1.0f;
            M2C_FIELD(&data_006AD54C, f32 *, 0x18) = 0.0f;
            M2C_FIELD(&data_006AD54C, f32 *, 0x1C) = 0.0f;
            M2C_FIELD(&data_006AD54C, f32 *, 0x20) = 0.0f;
            M2C_FIELD(&data_006AD54C, f32 *, 0x24) = 0.0f;
            M2C_FIELD(&data_006AD54C, f32 *, 0x28) = 1.0f;
            M2C_FIELD(&data_006AD54C, f32 *, 0x2C) = 0.0f;
            sub_DllSparring_000006C0(&data_0062F878);
        }
        sub_DllSparring_000006C8((s32 *)&rec_0, &data_006AD54C);
        M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 0), s32 (**)(u8 *, s32 *), 0x54)(arg0_c, (s32 *)&rec_0);
    }
}
