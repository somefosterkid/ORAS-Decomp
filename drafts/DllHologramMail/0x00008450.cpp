//@flags: fpreg
//! DllHologramMail:0x00008450 sub_DllHologramMail_00008450
#include "types.h"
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


extern "C" u8 *sub_DllHologramMail_000001A8(u32 size, void* heap);
extern "C" s32 sub_DllHologramMail_00000228(...);
extern "C" s32 sub_DllHologramMail_00009810(u8 *, u8 *, s32, s32);



extern s32 data_DllHologramMail_0000F1E0;

//! DllHologramMail:0x00008450 sub_DllHologramMail_00008450
extern "C" void sub_DllHologramMail_00008450(u8 *arg0, s32 arg1, s8 arg2, s32 arg3) {
    u8 *temp_r0;
    u8 *temp_r5;
    s32 a3 = arg3;
    temp_r5 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x1C), u8 **, 0x14);
    if ((arg1 != 0) || (sub_DllHologramMail_00000228(*M2C_FIELD(temp_r5, s32 **, 0x1C) + 0x14C00 + 0x368) != 0)) {
        M2C_FIELD(arg0, s8 *, 0x29) = arg2;
        temp_r0 = sub_DllHologramMail_000001A8(0x8C, M2C_FIELD(arg0, void **, 0x34));
        if (temp_r0 != 0) {
            s32 *vt = &data_DllHologramMail_0000F1E0;
            const f32 *src = (const f32 *)(arg0 + 0x20);
            f32 vx = src[0];
            f32 vy = src[1];
            {
                u8 **at_1 = &M2C_FIELD(temp_r0, u8 **, 4);
                *at_1 = (u8 *) ((u8 *)vt + 0x4C);
            }
            M2C_FIELD(temp_r0, s32 **, 0) = vt;
            M2C_FIELD(temp_r0, f32 *, 8) = vy;
            u8 *part = temp_r0 + 0x14;
            M2C_FIELD(part, f32 *, 0x0) = vx;
            M2C_FIELD(part, u8 **, 0x4) = (u8 *) (arg0 + 0x30);
            M2C_FIELD(part, s8 *, 0x15) = 0;
            M2C_FIELD(part, s8 *, 0x16) = 0;
            M2C_FIELD(temp_r0, s16 *, 0x80) = 0;
            M2C_FIELD(temp_r0, s16 *, 0x82) = 0;
            u8* a_97 = temp_r0;
            M2C_FIELD(a_97, s16 *, 0x84) = 0;
            M2C_FIELD(temp_r0, s16 *, 0x86) = 0;
            M2C_FIELD(temp_r0, s8 *, 0x88) = 0;
        }
        M2C_FIELD(arg0, u8 **, 0x50) = temp_r0;
        sub_DllHologramMail_00009810(temp_r0, temp_r5, arg1, a3);
        M2C_FIELD(arg0, s8 *, 0x2A) = 1;
    }
}
