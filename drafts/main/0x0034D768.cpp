//! 0x0034D768 sub_main_0034D768
#include "types.h"
#include "MemberRecords.h"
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


extern "C" u8 *sub_main_004C9138(void* set, u32 idx);

extern s32 data_005F3DC0;

extern "C" void sub_main_0034D768(u8 *arg0, u8 *arg1) {
    s32 h5 = 0x0;
    f32 a0;
    void *temp_r0;
    s32 temp_r1;
    u8 *temp_r0_4;
    u8 *temp_r5;
    s32 *p_data_005F3DC0 = &data_005F3DC0;
    u8 * h0 = M2C_FIELD(p_data_005F3DC0, u8 **, M2C_FIELD(arg0, u16 *, 0x1C) * 0x34);
    u8 *temp_r0_2;
    void * ahead = M2C_FIELD(arg1, void **, 8);
    temp_r5 = h0;
    temp_r0 = ahead;
    arg1 = arg1;
    temp_r1 = *M2C_FIELD(p_data_005F3DC0, s32 **, (s8)M2C_FIELD(arg1, u16 *, 0x1C) * 0x34);
    s32 h4 = temp_r1;
    s32 h3 = h4;
    h3 = h3;
    if (M2C_FIELD(temp_r5, s32 *, 8) != 0x8B) {
        u8 *temp_r7 = sub_main_004C9138(temp_r0, h3);
        temp_r5 = temp_r5;
        temp_r5 = temp_r5;
        temp_r0_2 = sub_main_004C9138(M2C_FIELD(arg0, void **, 8), M2C_FIELD(temp_r5, s32 *, 8));
        a0 = M2C_FIELD(temp_r7, f32 *, 0x28);
        u8 * h1 = temp_r0_2;
        f32 a2 = M2C_FIELD(temp_r7, f32 *, 0x30);
        temp_r0_2 = h1;
        u8 * h2 = temp_r0_2;
        f32 a1 = M2C_FIELD(temp_r7, f32 *, 0x2C);
        f32 b0 = M2C_FIELD(h2, f32 *, 0x28);
        f32 b1 = M2C_FIELD(h2, f32 *, 0x2C);
        f32 b2 = M2C_FIELD(h2, f32 *, 0x30);
        M2C_FIELD(arg1, f32 *, 0) = b0 + a0;
        M2C_FIELD(arg1, f32 *, 4) = a1 + b1;
        M2C_FIELD(arg1, f32 *, 8) = a2 + b2;
        return;
    }
    temp_r0_4 = sub_main_004C9138(temp_r0, h4);
    {
        Vec3 *at_3 = &M2C_FIELD(arg1, Vec3 *, h5);
        *at_3 = M2C_FIELD(temp_r0_4, Vec3 *, 0x28);
    }
}
