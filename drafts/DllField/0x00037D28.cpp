//@flags: fpreg
//! DllField:0x00037D28 sub_DllField_00037D28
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


extern "C" s32 sub_DllField_00000330(u32 a, u8 b, u16 c);
extern "C" s32 sub_DllField_00000AE8(u8 *);
extern "C" s32 sub_DllField_00001E08(s32, int);
extern "C" s32 sub_DllField_00001E38(...);
extern "C" s32 sub_DllField_00001E40(s32, s32 *, s32);





extern "C" void sub_DllField_00037D28(u8 *arg0) {
    u8 * h6 = arg0;
    if (M2C_FIELD(arg0, s32 *, 0x12C) != 0) {
        s32 best = 0;
        s32 index = -1;
        for (s32 i = 0; i < 5; i++) {
            if (sub_DllField_00000AE8(arg0 + (i * 0xF4) + 0x15C) != 0 && M2C_FIELD(arg0 + (i * 0xF4), s32 *, 0x1DC) > best) {
                index = i;
                best = M2C_FIELD(arg0 + (i * 0xF4), s32 *, 0x1DC);
            }
        }
        u8 * h5 = h6;
        if (index != -1) {
            s32 h2;
            h2 = 0;
            s32 twinVec[6];
            s32 *twinVec_at = twinVec + 3;
            u8 * h4 = h5 + (index * 0xF4);
            sub_DllField_00001E38(twinVec_at, h4 + 0x15C, 1);
            s32 temp_r2 = twinVec[1];
            (twinVec + 3)[h2] = twinVec[0];
            twinVec[1] = temp_r2;
            (twinVec + 3)[2] = twinVec[5];
            s32 h3 = M2C_FIELD(h5, s32 *, 0x12C);
            sub_DllField_00001E40(h3, twinVec_at, temp_r2);
            sub_DllField_00001E08(M2C_FIELD(h5, s32 *, 0x12C), 1);
        } else {
            s32 h0 = (s16)0;
            sub_DllField_00000330((s8)h0, 0, 0);
        }
    }
}
