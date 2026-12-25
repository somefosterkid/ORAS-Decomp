//@flags: fpreg
//! DllPssIconSelect:0x000025D8 sub_DllPssIconSelect_000025D8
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


#include "Vec3.h"
extern "C" s32 sub_DllPssIconSelect_000003B0(...);
extern "C" s32 sub_DllPssIconSelect_000003B8(s32, s32, s32, Vec3 *);
extern "C" s32 sub_DllPssIconSelect_000003C0(s32, s32, s32, int);
extern "C" s32 sub_DllPssIconSelect_000003C8(void* a, u32 b, u32 c, u32 d);
extern "C" s32 sub_DllPssIconSelect_000003D0(...);
extern "C" s32 sub_DllPssIconSelect_000003D8(...);
extern "C" s32 sub_DllPssIconSelect_000004D8(s32, s32, s32, int);







extern s32 data_DllPssIconSelect_00004210;

static __forceinline void Piece1(void * v1_1, s32 v2_1, s32 v3_1) { sub_DllPssIconSelect_000003C8( v1_1 , v2_1 , v3_1 , 1); }
extern "C" void sub_DllPssIconSelect_000025D8(u8 *arg0) {
    s32 *sp0;
    Vec3 sp4;
    s32 *temp_r1_2;
    void *temp_r0_2;
    s32 temp_r1_3;
    s32 temp_r2;
    s32 temp_r4_2;
    s32 temp_r7;
    u32 temp_r1;
    u32 var_r4;
    u8 *temp_r0;
    s32 *temp_r4;
    u8 *temp_r7_2;
    s32 *temp_r7_3;
    u8 *var_r6;
    sp4.z = 0.0f;
    var_r6 = M2C_FIELD(arg0, u8 **, 0xCDC);
    if (var_r6 != (arg0 + 0xC00 + 0xDC)) {
        do {
            temp_r0 = var_r6 - 0x18;
            s16 val = M2C_FIELD(arg0, s16 *, 0x1C);
            temp_r1 = val + 0xB8 + M2C_FIELD(var_r6, s16 *, -0x14);
            if (M2C_FIELD(var_r6, u8 *, -5) != 0) {
                if ((temp_r1 > 0x170U) || ((u32) (M2C_FIELD(temp_r0, s16 *, 6) + 0x90) > 0x120U)) {
                    temp_r0_2 = M2C_FIELD(arg0, void **, 4);
                    if (temp_r0_2 != 0) {
                        temp_r7 = M2C_FIELD((var_r6 - 0x18), s32 *, 0xC);
                        temp_r4 = (s32 *)((u8 *)&data_DllPssIconSelect_00004210 + (temp_r7 * 0x10));
                        sub_DllPssIconSelect_000003C8(temp_r0_2, M2C_FIELD(arg0, s32 *, 0x18), M2C_FIELD(temp_r4, s32 *, 0), 0);
                        sub_DllPssIconSelect_000003C8(M2C_FIELD(arg0, void **, 4), M2C_FIELD(arg0, s32 *, 0x18), M2C_FIELD(temp_r4, s32 *, 8), 0);
                        sub_DllPssIconSelect_000003C8(M2C_FIELD(arg0, void **, 4), M2C_FIELD(arg0, s32 *, 0x18), M2C_FIELD(temp_r4, s32 *, 4), 0);
                        M2C_FIELD((arg0 + temp_r7), s8 *, 0xCA9) = 0;
                    }
                    M2C_FIELD(var_r6, u8 *, -5) = 0U;
                    M2C_FIELD(var_r6, s32 *, -0xC) = 0;
                }
            } else if (temp_r1 <= 0x170U) {
                if ((u32) (M2C_FIELD(temp_r0, s16 *, 6) + 0x90) <= 0x120U) {
                    temp_r7_2 = var_r6 - 0x18;
                    var_r4 = 0;
loop_14:
                    if (M2C_FIELD((arg0 + var_r4), u8 *, 0xCA9) == 0) {
                        M2C_FIELD((arg0 + var_r4), s8 *, 0xCA9) = 1;
                        M2C_FIELD(temp_r7_2, s8 *, 0x13) = 1;
                        M2C_FIELD(temp_r7_2, u32 *, 0xC) = var_r4;
                        if (M2C_FIELD(arg0, void **, 4) != 0) {
                            temp_r1_2 = (s32 *)((u8 *)&data_DllPssIconSelect_00004210 + (var_r4 * 0x10));
                            s32 * temp_r1_2_in = temp_r1_2;
                            temp_r1_3 = M2C_FIELD(temp_r7_2, s32 *, 0);
                            sub_DllPssIconSelect_000003C8(M2C_FIELD(arg0, void **, 4), M2C_FIELD(arg0, s32 *, 0x18), M2C_FIELD(temp_r1_2_in, s32 *, 0), 0);
                            sub_DllPssIconSelect_000003C8(M2C_FIELD(arg0, void **, 4), M2C_FIELD(arg0, s32 *, 0x18), M2C_FIELD(temp_r1_2_in, s32 *, 8), 1);
                            sub_DllPssIconSelect_000003C8(M2C_FIELD(arg0, void **, 4), M2C_FIELD(arg0, s32 *, 0x18), M2C_FIELD(temp_r1_2_in, s32 *, 4), 1);
                            if (temp_r1_3 & 0x8000) {
                                s32 arg0_159 = M2C_FIELD(arg0, s32 *, 8);
                                s32 arg1_159 = M2C_FIELD(arg0, s32 *, 0x18);
                                s32 arg2_159 = *temp_r1_2_in;
                                sub_DllPssIconSelect_000004D8(arg0_159, arg1_159, arg2_159, (u32) (temp_r1_3 << 0x11) >> 0x11);
                            } else {
                                sp0 = (s32 *)1;
                                sub_DllPssIconSelect_000003D0(M2C_FIELD((arg0 + (var_r4 * 4)), s32 *, 0xCB4), temp_r1_3, M2C_FIELD(arg0, s32 *, 0x10), 0);
                            }
                            temp_r2 = var_r4 + 0x3F;
                            s32 temp_r2_in = temp_r2;
                            sub_DllPssIconSelect_000003C0(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 0x18), temp_r2_in, 0);
                            sp0 = (s32 *)1;
                            sub_DllPssIconSelect_000003D8(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 0x18), temp_r2, 1, 1);
                            M2C_FIELD(temp_r7_2, s8 *, 0x14) = 1;
                        }
                    } else {
                        var_r4 += 1;
                        if (var_r4 < 8U) {
                            goto loop_14;
                        }
                    }
                }
            }
            if (M2C_FIELD(var_r6, u8 *, -5) != 0) {
                temp_r4_2 = M2C_FIELD(var_r6, s32 *, -0xC);
                temp_r7_3 = (s32 *)((u8 *)&data_DllPssIconSelect_00004210 + (temp_r4_2 * 0x10));
                sp4.x = (f32) M2C_FIELD(arg0, s16 *, 0x1C) + (f32) M2C_FIELD(var_r6, s16 *, -0x14);
                sp4.y = (f32) M2C_FIELD(var_r6, s16 *, -0x12);
                if (sub_DllPssIconSelect_000003B0(M2C_FIELD((arg0 + (temp_r4_2 * 4)), s32 *, 0xCB4)) != 0) {
                    sub_DllPssIconSelect_000003B8(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 0x18), M2C_FIELD(temp_r7_3, s32 *, 4), &sp4);
                } else {
                    if (M2C_FIELD(var_r6, u8 *, -4) != 0) {
                        M2C_FIELD(var_r6, u8 *, -4) = 0U;
                        sub_DllPssIconSelect_000003C0(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 0x18), temp_r4_2 + 0x3F, 0);
                        Piece1(M2C_FIELD(arg0, void **, 4), M2C_FIELD(arg0, s32 *, 0x18), M2C_FIELD(temp_r7_3, s32 *, 0));
                        sub_DllPssIconSelect_000003C8(M2C_FIELD(arg0, void **, 4), M2C_FIELD(arg0, s32 *, 0x18), M2C_FIELD(temp_r7_3, s32 *, 4), 0);
                    }
                    sub_DllPssIconSelect_000003B8(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 0x18), M2C_FIELD(temp_r7_3, s32 *, 0), &sp4);
                }
            }
            var_r6 = M2C_FIELD(var_r6, u8 **, 0);
        } while (var_r6 != (arg0 + 0xC00 + 0xD8 + 4));
    }
}
