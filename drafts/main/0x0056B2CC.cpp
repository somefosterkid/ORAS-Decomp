//@flags: fpreg
//! 0x0056B2CC sub_main_0056B2CC
#include "types.h"
#include "Vec2f.h"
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


extern "C" s32 sub_main_0056B3D8(u8 *);
extern "C" s32 sub_main_0056B474(u8 *, int);


extern "C" void sub_main_0056B2CC(u8 *arg0, u32 arg1, s32 arg2, s32 arg3) {
    s32 temp_r0_2_in;
    s32 temp_asr;
    s32 temp_r0_2;
    s32 temp_r1;
    s32 temp_r3;
    s32 temp_r5;
    u32 temp_r2_c;
    u32 var_r0;
    u8 *temp_r0_3;
    u8 *temp_r1_3;
    u8 *temp_r3_2;
    temp_r1 = M2C_FIELD(arg0, s32 *, 0x14);
    temp_asr = ((s32) (temp_r1 - M2C_FIELD(arg0, s32 *, 0x10))) >> 3;
    if (!(arg1 <= (u32) (((s32) (temp_r1 - M2C_FIELD(arg0, s32 *, 0x10))) >> 3))) {
        if (!((u32) M2C_FIELD(arg0, u32 *, 8) >= arg1)) {
            sub_main_0056B474(arg0, arg1);
        }
        for (;;) {
            { s32 rc = M2C_FIELD(arg0, s32 *, 0x14) - M2C_FIELD(arg0, s32 *, 0x10); temp_r0_2 = rc; }
            s32 h2 = arg2;
            if (!(arg1 <= (u32) (temp_r0_2 >> 3))) {
                temp_r0_2_in = temp_r0_2;
                u32 h0 = M2C_FIELD(arg0, u32 *, 8);
                temp_r5 = temp_r0_2 >> 3;
                if (!((u32) ((temp_r0_2_in >> 3) + 1) <= (u32) h0)) {
                    u32 h3 = temp_r0_2_in >> 3;
                    sub_main_0056B474(arg0, (h3) + 1);
                }
                s32 rhs = M2C_FIELD(arg0, s32 *, 0x10);
                temp_r2_c = ((u32) (((s32) (M2C_FIELD(arg0, s32 *, 0x14) - rhs) >> 3) - temp_r5));
                var_r0 = 0;
                s32 val = (s32)temp_r2_c;
                if (!(val <= (s32)0U)) {
                    u8 * arg0_in_2 = arg0;
                    for (;;) {
                        { s32 rc = ((s32) (M2C_FIELD(arg0_in_2, s32 *, 0x14) - M2C_FIELD(arg0_in_2, s32 *, 0x10)) >> 3) - var_r0; temp_r3 = rc; }
                        var_r0 += 1;
                        s32 h5 = 8;
                        u32 h6 = M2C_FIELD(arg0_in_2, s32 *, 0x10);
                        temp_r3_2 = (u8 *) (h6 + (temp_r3 * 8));
                        temp_r1_3 = (u8 *) (M2C_FIELD(arg0_in_2, s32 *, 0x10) + ((temp_r3 * h5) - 8));
                        M2C_FIELD(temp_r3_2, Vec2f *, 0x0) = M2C_FIELD(temp_r1_3, Vec2f *, 0x0);
                        if (temp_r2_c <= var_r0) {
                            break;
                        }
                    }
                }
                {
                    s32 *at_1 = &M2C_FIELD(arg0, s32 *, 0x14);
                    s32 h7 = (s32) (M2C_FIELD(arg0, s32 *, 0x14) + 8);
                    *at_1 = h7;
                }
                u8 * h1 = M2C_FIELD(arg0, u8 * *, 0x10);
                temp_r0_3 = h1 + (temp_r5 * 8);
                M2C_FIELD(temp_r0_3, s32 *, 0) = h2;
                M2C_FIELD(temp_r0_3, s32 *, 4) = arg3;
            } else {
                break;
            }
        }
        sub_main_0056B3D8(arg0);
    } else {
        if (arg1 >= (u32) (((s32) (temp_r1 - M2C_FIELD(arg0, s32 *, 0x10))) >> 3)) {
            return;
        }
        M2C_FIELD(arg0, s32 *, 0x14) = (s32) (temp_r1 - (((((s32) (temp_r1 - M2C_FIELD(arg0, s32 *, 0x10))) >> 3) - arg1) << 3));
        sub_main_0056B3D8(arg0);
    }
}
