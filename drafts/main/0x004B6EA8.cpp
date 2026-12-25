//@flags: fpreg
//! 0x004B6EA8 sub_main_004B6EA8
#include "types.h"
#include "nw_ut_Flag_g6t897.h"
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


#include "Vec3.h"
#include "Unk_Rec36_00196048.h"
extern "C" s32 sub_main_001452B4(u8 *);
extern "C" s32 sub_main_00195BC0(Vec3 *, f32 *);
extern "C" s32 sub_main_00195F84(u8 *, u8 *, Vec3 *);
extern "C" s32 sub_main_00196048(f32 *, u8 *);
extern "C" s32 sub_main_0053FF90(u8 *, u8 *, u8 *);





static __forceinline void Step1(u8 *arg4, u8 *arg1_c, Vec3 &sp28) {
    sub_main_00195F84(arg1_c, arg4, &sp28);
}
extern "C" s32 sub_main_004B6EA8(u8 *arg1, u8 *arg2, u8 *arg3, u8 *arg4, u8 *arg5) {
    u8 * arg4_self = arg4;
    u8 *arg1_c = arg1;
    u8 *arg3_c = arg3;
    Unk_Rec36_00196048 rec_4;
    Vec3 sp28;
    f32 temp_r0_2;
    f32 temp_s0;
    f32 temp_s0_2;
    s32 temp_r0;
    s32 temp_r0_3;
    u8 *temp_r7;
    u8 *temp_r7_2;
    if (!(!(M2C_FIELD(arg3_c, s32 *, 0x3C) & 0x60))) {
        sub_main_001452B4(arg1_c);
        goto block_5;
    }
    f32 word0 = (f32) (M2C_FIELD(arg3_c, f32 *, 0xC));
    s32 word1 = (s32) ((s32) M2C_FIELD(arg3_c, s32 *, 0x1C));
    s32 word2 = (s32) ((s32) M2C_FIELD(arg3_c, s32 *, 0x2C));
    M2C_FIELD(&sp28, f32 *, 0) = word0;
    M2C_FIELD(&sp28, s32 *, 4) = word1;
    M2C_FIELD(&sp28, s32 *, 8) = word2;
    temp_r0_3 = 0x200 & ~M2C_FIELD(arg5, s32 *, 0x3C);
    if (nw::ut::CheckFlag<u32>(M2C_FIELD(arg3_c, s32 *, 0x3C), 0x80U)) {
        goto block_7;
    }
    if (temp_r0_3 != 0) {
        sub_main_001452B4(arg1_c);
        temp_r7 = arg5 + 0x4;
        sub_main_00196048(&rec_4.m_0, arg1_c);
        u8 *arg5_30_2 = arg5 + 0x30;
        temp_s0 = M2C_FIELD(arg5_30_2, f32 *, 0x0);
        rec_4.m_0 *= temp_s0;
        rec_4.m_C *= temp_s0;
        rec_4.m_18 *= M2C_FIELD(arg5_30_2, f32 *, 0x0);
        rec_4.m_4 *= M2C_FIELD(temp_r7, f32 *, 4);
        rec_4.m_10 *= M2C_FIELD(temp_r7, f32 *, 4);
        rec_4.m_1C *= M2C_FIELD(temp_r7, f32 *, 4);
        rec_4.m_8 *= M2C_FIELD(temp_r7, f32 *, 8);
        rec_4.m_14 *= M2C_FIELD(temp_r7, f32 *, 8);
        rec_4.m_20 *= M2C_FIELD(temp_r7, f32 *, 8);
        sub_main_00195BC0(&sp28, &rec_4.m_0);
        u8 *part = arg1_c + 0xC;
        M2C_FIELD(part, f32 *, 0x0) = (f32) (M2C_FIELD(part, f32 *, 0x0) + sp28.x);
        M2C_FIELD(part, f32 *, 0x10) = (f32) (M2C_FIELD(part, f32 *, 0x10) + sp28.y);
        M2C_FIELD(part, f32 *, 0x20) = (f32) (M2C_FIELD(part, f32 *, 0x20) + sp28.z);
        sub_main_0053FF90(arg1_c, arg1_c, arg3_c);
block_5:
        temp_r0 = 0x200 & ~M2C_FIELD(arg4_self, s32 *, 0x3C);
        if (nw::ut::CheckFlag<u32>(M2C_FIELD(arg4_self, s32 *, 0x3C), 0x200U)) {
            goto block_11;
        }
        M2C_FIELD(arg2, f32 *, 0) = (f32) (M2C_FIELD(arg4_self, f32 *, 0x30) * M2C_FIELD(arg3_c, f32 *, 0x30));
        M2C_FIELD(arg2, f32 *, 4) = (f32) (M2C_FIELD(arg4_self, f32 *, 0x34) * M2C_FIELD(arg3_c, f32 *, 0x34));
        M2C_FIELD(arg2, f32 *, 8) = (f32) (M2C_FIELD(arg4_self, f32 *, 0x38) * M2C_FIELD(arg3_c, f32 *, 0x38));
        return temp_r0;
block_7:
        if (!(temp_r0_3 == 0)) {
            sub_main_001452B4(arg1_c);
            temp_r7_2 = arg5 + 0x4;
            sub_main_00196048(&rec_4.m_0, arg1_c);
            u8 *arg5_30 = arg5 + 0x30;
            temp_s0_2 = M2C_FIELD(arg5_30, f32 *, 0x0);
            rec_4.m_0 *= temp_s0_2;
            rec_4.m_C *= temp_s0_2;
            rec_4.m_18 *= M2C_FIELD(arg5_30, f32 *, 0x0);
            rec_4.m_4 *= M2C_FIELD(temp_r7_2, f32 *, 4);
            rec_4.m_10 *= M2C_FIELD(temp_r7_2, f32 *, 4);
            rec_4.m_1C *= M2C_FIELD(temp_r7_2, f32 *, 4);
            rec_4.m_8 *= M2C_FIELD(temp_r7_2, f32 *, 8);
            rec_4.m_14 *= M2C_FIELD(temp_r7_2, f32 *, 8);
            rec_4.m_20 *= M2C_FIELD(temp_r7_2, f32 *, 8);
            sub_main_00195BC0(&sp28, &rec_4.m_0);
            M2C_FIELD(arg1_c, f32 *, 0xC) = (f32) (M2C_FIELD(arg1_c, f32 *, 0xC) + sp28.x);
            M2C_FIELD(arg1_c, f32 *, 0x1C) = (f32) (M2C_FIELD(arg1_c, f32 *, 0x1C) + sp28.y);
            M2C_FIELD(arg1_c, f32 *, 0x2C) = (f32) (M2C_FIELD(arg1_c, f32 *, 0x2C) + sp28.z);
            goto block_5;
        }
        sub_main_00195F84(arg1_c, arg4_self, &sp28);
        goto block_5;
    }
    Step1(arg4, arg1_c, sp28);
    sub_main_0053FF90(arg1_c, arg1_c, arg3_c);
    goto block_5;
block_11:
    M2C_FIELD(arg2, f32 *, 0) = (f32) M2C_FIELD(arg3_c, f32 *, 0x30);
    M2C_FIELD(arg2, f32 *, 4) = (f32) M2C_FIELD(arg3_c, f32 *, 0x34);
    temp_r0_2 = M2C_FIELD(arg3_c, f32 *, 0x38);
    M2C_FIELD(arg2, f32 *, 8) = temp_r0_2;
    return M2C_BITWISE(s32, temp_r0_2);
}
