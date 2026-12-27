//@flags: fpreg
//! 0x0037A988 sub_main_0037A988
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



/* Warning: Gap in callee-saved word stack region.
 * Saved: [0x0, 0x4, 0x14, 0x18, 0x1c, 0x20, 0x24, 0x28, 0x2c, 0x30, 0x34], gap at: 0x8. */
extern "C" void sub_main_0037A988(u8 *arg0, u8 **arg1, s32 arg2) {
    u32 h7;
    u8 **arg1_in;
    u8 *arg0_1;
    f32 *temp_r1_2;
    f32 temp_s16;
    s32 temp_r0;
    s32 temp_r1_3;
    s32 var_r0_2;
    s32 var_r5;
    s32 var_r7;
    u8 temp_r0_5;
    u8 temp_r1;
    u8 var_r0;
    u8 **temp_r0_2;
    u8 *temp_lr;
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    u8 *temp_r2;
    u8 *temp_r3;
    u8 *temp_r5;
    u8 *temp_r6;
    u8 * h1 = arg0;
    if (arg1 != 0) {
        if (!((s32) M2C_FIELD(arg0, s32 *, 0x20) <= 0)) {
            if (M2C_FIELD(arg0, u8 *, 0x1E) != M2C_FIELD(*arg1, s32 (**)(u8 **), 0xC)(arg1)) {
                return;
            }
            if (arg2 != 0) {
                temp_r0 = M2C_FIELD(arg0, s32 *, 0x20);
                if (temp_r0 != 1) {
                    temp_r1 = M2C_FIELD(arg0, u8 *, 0x1D);
                    if (temp_r1 != 0) {
                        if (temp_r1 == 1 || temp_r1 == 2 || temp_r1 == 3) {
                            var_r7 = M2C_FIELD(arg0, s32 *, 0x24) + 1;
                            temp_r0 = temp_r0;
                            if (!(temp_r0 >= var_r7)) {
                                var_r7 = temp_r0;
                            }
                            var_r5 = var_r7 - 1;
                            if (var_r5 > 0) {
                                do {
                                    s32 h2 = (s8)((var_r5 * 0xC) - 0xC);
                                    s32 h5 = (var_r5 * 0xC) + 8;
                                    s32 h8 = var_r5 - 1;
                                    u8 * h6 = M2C_FIELD((arg0 + 0x28), u8 **, 4);
                                    s32 h4 = M2C_FIELD(h6, s32 *, 0x24);
                                    temp_lr = (M2C_FIELD(arg0, u8 **, 0x28)) + (var_r5 * 0xC);
                                    h7 = h8;
                                    temp_s16 = M2C_FIELD((h4 + ((h7) * 4)), f32 *, 0);
                                    M2C_FIELD(temp_lr, Vec3 *, 0) = M2C_FIELD(((u8 *) ((M2C_FIELD(arg0, u8 **, 0x28)) + (h2))), Vec3 *, 0);
                                    temp_r6 = M2C_FIELD((arg0 + 0x28), u8 **, 4);
                                    temp_r0_2 = M2C_FIELD((M2C_FIELD(arg0, u8 **, 0x28) + (h5)), u8 ***, 0);
                                    M2C_FIELD((M2C_FIELD(temp_r6, s32 *, 0x14) + (var_r5 * 4)), s32 *, 0) = M2C_FIELD(*temp_r0_2, s32 (**)(u8 **), 0x4C)(temp_r0_2);
                                    temp_r0_3 = M2C_FIELD(arg0, u8 **, 0x2C);
                                    M2C_FIELD(((f32 *)((u8 *)(M2C_FIELD(temp_r0_3, f32 **, 0x24)) + (var_r5 * 4))), f32 *, 0) = temp_s16;
                                    temp_r1_2 = (f32 *)((u8 *)(M2C_FIELD(temp_r0_3, f32 **, 0x34)) + (var_r5 * 4));
                                    var_r5 -= 1;
                                    *temp_r1_2 = temp_s16;
                                    M2C_FIELD(temp_r0_3, s8 *, 0x41) = 1;
                                } while (var_r5 > 0);
                            }
                            arg1_in = arg1;
                            M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x28), s32 *, 0) = 0;
                            var_r5 = arg2;
                            M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x28), s32 *, 4) = var_r5;
                            M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x28), u8 ***, 8) = arg1_in;
                            temp_r5 = M2C_FIELD(arg0, u8 **, 0x2C);
                            *M2C_FIELD(temp_r5, s32 **, 0x14) = M2C_FIELD(*arg1_in, s32 (**)(u8 **), 0x4C)(arg1_in);
                            temp_r0_4 = M2C_FIELD(arg0, u8 **, 0x2C);
                            f32 * h9 = M2C_FIELD(temp_r0_4, f32 **, 0x24);
                            *h9 = 0.0f;
                            *M2C_FIELD(temp_r0_4, f32 **, 0x34) = 0.0f;
                            M2C_FIELD(temp_r0_4, s8 *, 0x41) = 1;
                            M2C_FIELD(arg0, s32 *, 0x24) = var_r7;
                            if (!(M2C_FIELD(arg0, u8 *, 0x1E) != 1)) {
                                var_r0 = 3;
                            } else {
                                var_r0 = 2;
                            }
                            M2C_FIELD(arg0, u8 *, 0x1D) = var_r0;
                            return;
                        }
                        return;
                    }
                }
            }
            temp_r0_5 = M2C_FIELD(arg0, u8 *, 0x1D);
            if (temp_r0_5 != 0 && (temp_r0_5 == 2 || temp_r0_5 == 3)) {
                var_r0_2 = 0;
                s32 val = 0;
                if (!((s32) M2C_FIELD(arg0, s32 *, 0x24) <= val)) {
                    do {
                        temp_r1_3 = var_r0_2;
                        u8 * h3 = arg0 + 0x1;
                        f32 h0 = 1.0f;
                        arg0_1 = h3;
                        M2C_FIELD((M2C_FIELD(M2C_FIELD(arg0_1, u8 **, 0x2B), s32 *, 0x14) + (temp_r1_3 * 4)), s32 *, 0) = 0;
                        temp_r2 = M2C_FIELD(arg0_1, u8 **, 0x2B);
                        var_r0_2 += 1;
                        M2C_FIELD(((f32 *)((u8 *)(M2C_FIELD(temp_r2, f32 **, 0x24)) + (temp_r1_3 * 4))), f32 *, 0) = h0;
                        M2C_FIELD(((f32 *)((u8 *)(M2C_FIELD(temp_r2, f32 **, 0x34)) + (temp_r1_3 * 4))), f32 *, 0) = h0;
                        M2C_FIELD(temp_r2, s8 *, 0x41) = 1;
                    } while ((s32) M2C_FIELD(arg0_1, s32 *, 0x23) > var_r0_2);
                }
            }
            M2C_FIELD(arg0, u8 *, 0x1D) = 1U;
            M2C_FIELD(arg0, s32 *, 0x24) = 1;
            M2C_FIELD(M2C_FIELD(h1, u8 **, 0x28), s32 *, 0) = 0;
            M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x28), s32 *, 4) = 0;
            u8 ** h10 = arg1;
            M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x28), u8 ***, 8) = h10;
        } else {
            return;
        }
    } else {
        M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), s32 (**)(u8 *), 0x54)(arg0);
    }
}
