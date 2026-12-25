//@flags: fpreg
//! DllKawaigariArrange:0x00000980 sub_DllKawaigariArrange_00000980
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


extern "C" s32 sub_DllKawaigariArrange_000001B0(s32, u8 *, u8 *);
extern "C" s32 sub_DllKawaigariArrange_000001B8(void* a, u32 b, u32 c, u32 d);
extern "C" s32 sub_DllKawaigariArrange_000001C0(int, M2C_UNK32 *, s32 *);
extern "C" s32 sub_DllKawaigariArrange_000001C8(int, int);
extern "C" s32 sub_DllKawaigariArrange_000013B0(u8 *);
extern "C" s32 sub_DllKawaigariArrange_00003778(u8 *, s32, s32);
extern "C" s32 sub_DllKawaigariArrange_000049A4(s32 *, int);
extern "C" s32 sub_DllKawaigariArrange_00004A14(u8 *, int, int);
extern "C" s32 sub_DllKawaigariArrange_00004B70(u8 *, s32, int, int);
extern "C" s32 sub_DllKawaigariArrange_00004D9C(u8 *);
extern "C" s32 sub_DllKawaigariArrange_00006460(u8 *, s32, s32);
extern "C" s32 sub_DllKawaigariArrange_000072C0(u8 *, s32);












extern "C" s32 sub_DllKawaigariArrange_00000980(u8 *arg0, s32 arg1, s32 arg2) {
    M2C_UNK32 sp0[2];
    s32 sp8[2];
    s32 var_r1_2;
    s32 var_r2_2;
    s32 temp_r7;
    s32 temp_r7_2;
    s32 var_r1;
    s32 var_r1_3;
    s32 var_r2;
    s32 var_r2_3;
    u32 var_r4;
    u32 var_r4_2;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    u8 *temp_r0_5;
    u8 *temp_r0_6;
    u8 *temp_r0_7;
    u8 *temp_r0_8;
    u8 *temp_r0_9;
    u8 *temp_r4;
    u8 *temp_r4_2;
    u8 *temp_r4_3;
    u8 *temp_r6;
    u8 *temp_r8;
    switch (M2C_FIELD(arg0, u32 *, 0x28)) {
    case 0:
        sub_DllKawaigariArrange_000013B0(arg0);
        M2C_FIELD(arg0, u32 *, 0x28) = (u32) (M2C_FIELD(arg0, u32 *, 0x28) + 1);
        break;
    case 1:
        if (sub_DllKawaigariArrange_00003778(arg0, arg1, arg2) == 0) {
            break;
        }
        sub_DllKawaigariArrange_000001B0(M2C_FIELD(arg0, s32 *, 0x14), arg0 + 0x1C, arg0 + 0x1E);
        temp_r4 = M2C_FIELD(arg0, u8 **, 0x34);
        sub_DllKawaigariArrange_000072C0(M2C_FIELD(temp_r4, u8 **, 0xC), M2C_FIELD(arg0, s32 *, 0x10));
        sub_DllKawaigariArrange_00004D9C(arg0);
        M2C_FIELD(temp_r4, s32 *, 0x18) = 0;
        temp_r0_2 = M2C_FIELD(arg0, u8 **, 0x34);
        M2C_FIELD(temp_r0_2, s8 *, 0x24) = 0;
        M2C_FIELD(temp_r0_2, s8 *, 0x25) = 0;
        M2C_FIELD(temp_r0_2, s16 *, 0x26) = 0;
        temp_r0_3 = M2C_FIELD(temp_r4, u8 **, 0xC);
        var_r2 = M2C_FIELD(temp_r0_3, s16 *, 0x40) - 1;
        if (var_r2 < 0) {
            var_r2 += M2C_FIELD(temp_r0_3, s16 *, 0x42);
        } else if (!((s32) M2C_FIELD(temp_r0_3, s16 *, 0x42) > var_r2)) {
            var_r2 -= M2C_FIELD(temp_r0_3, s16 *, 0x42);
        }
        sp0[0] = 0;
        sub_DllKawaigariArrange_00004B70(temp_r0_3, M2C_FIELD(arg0, s32 *, 0x10), var_r2, 0);
        M2C_FIELD(arg0, u32 *, 0x28) = (u32) (M2C_FIELD(arg0, u32 *, 0x28) + 1);
        break;
    case 2:
        temp_r4_2 = M2C_FIELD(arg0, u8 **, 0x34);
        temp_r0_4 = M2C_FIELD(temp_r4_2, u8 **, 0xC);
        var_r1 = M2C_FIELD(temp_r0_4, s16 *, 0x40) - 1;
        if (var_r1 < 0) {
            var_r1 += M2C_FIELD(temp_r0_4, s16 *, 0x42);
        } else if (!((s32) M2C_FIELD(temp_r0_4, s16 *, 0x42) > var_r1)) {
            var_r1 -= M2C_FIELD(temp_r0_4, s16 *, 0x42);
        }
        if (sub_DllKawaigariArrange_00004A14(temp_r0_4, var_r1, 0) == 0) {
            break;
        }
        temp_r0_5 = M2C_FIELD(temp_r4_2, u8 **, 0xC);
        var_r2_2 = M2C_FIELD(temp_r0_5, s16 *, 0x40);
        if (var_r2_2 < 0) {
            var_r2_2 += ((s32) M2C_FIELD(temp_r0_5, s16 *, 0x42));
        } else if (!(((s32) M2C_FIELD(temp_r0_5, s16 *, 0x42)) > var_r2_2)) {
            var_r2_2 -= ((s32) M2C_FIELD(temp_r0_5, s16 *, 0x42));
        }
        sp0[0] = 0;
        sub_DllKawaigariArrange_00004B70(temp_r0_5, M2C_FIELD(arg0, s32 *, 0x10), var_r2_2, 1);
        M2C_FIELD(arg0, u32 *, 0x28) = (u32) (M2C_FIELD(arg0, u32 *, 0x28) + 1);
        break;
    case 3:
        temp_r4_3 = M2C_FIELD(arg0, u8 **, 0x34);
        temp_r0_6 = M2C_FIELD(temp_r4_3, u8 **, 0xC);
        var_r1_2 = M2C_FIELD(temp_r0_6, s16 *, 0x40);
        if (var_r1_2 < 0) {
            var_r1_2 += ((s32) M2C_FIELD(temp_r0_6, s16 *, 0x42));
        } else if (!(((s32) M2C_FIELD(temp_r0_6, s16 *, 0x42)) > var_r1_2)) {
            var_r1_2 -= ((s32) M2C_FIELD(temp_r0_6, s16 *, 0x42));
        }
        if (sub_DllKawaigariArrange_00004A14(temp_r0_6, var_r1_2, 1) == 0) {
            break;
        }
        temp_r0_7 = M2C_FIELD(temp_r4_3, u8 **, 0xC);
        var_r2_3 = M2C_FIELD(temp_r0_7, s16 *, 0x40) + 1;
        if (var_r2_3 < 0) {
            var_r2_3 += M2C_FIELD(temp_r0_7, s16 *, 0x42);
        } else if (!((s32) M2C_FIELD(temp_r0_7, s16 *, 0x42) > var_r2_3)) {
            var_r2_3 -= M2C_FIELD(temp_r0_7, s16 *, 0x42);
        }
        sp0[0] = 0;
        sub_DllKawaigariArrange_00004B70(temp_r0_7, M2C_FIELD(arg0, s32 *, 0x10), var_r2_3, 2);
        M2C_FIELD(arg0, u32 *, 0x28) = (u32) (M2C_FIELD(arg0, u32 *, 0x28) + 1);
        break;
    case 4:
        temp_r8 = M2C_FIELD(arg0, u8 **, 0x34);
        temp_r0_8 = M2C_FIELD(temp_r8, u8 **, 0xC);
        var_r1_3 = M2C_FIELD(temp_r0_8, s16 *, 0x40) + 1;
        if (var_r1_3 < 0) {
            var_r1_3 += M2C_FIELD(temp_r0_8, s16 *, 0x42);
        } else if (!((s32) M2C_FIELD(temp_r0_8, s16 *, 0x42) > var_r1_3)) {
            var_r1_3 -= M2C_FIELD(temp_r0_8, s16 *, 0x42);
        }
        if (!(sub_DllKawaigariArrange_00004A14(temp_r0_8, var_r1_3, 2) == 0)) {
            temp_r6 = M2C_FIELD(temp_r8, u8 **, 0xC);
            if (!((u32) M2C_FIELD(temp_r6, s16 *, 0x42) > 1U)) {
                temp_r7 = sub_DllKawaigariArrange_000049A4(M2C_FIELD(temp_r6, s32 **, 0x2C), 0);
                var_r4 = 0;
                do {
                    sub_DllKawaigariArrange_000001B8(M2C_FIELD(temp_r6, void **, 4), 0, M2C_FIELD((temp_r7 + (var_r4 * 8)), s32 *, 0), 0);
                    var_r4 += 1;
                } while (var_r4 < 0xFU);
                temp_r7_2 = sub_DllKawaigariArrange_000049A4(M2C_FIELD(temp_r6, s32 **, 0x2C), 2);
                var_r4_2 = 0;
                do {
                    sub_DllKawaigariArrange_000001B8(M2C_FIELD(temp_r6, void **, 4), 0, M2C_FIELD((temp_r7_2 + (var_r4_2 * 8)), s32 *, 0), 0);
                    var_r4_2 += 1;
                } while (var_r4_2 < 0xFU);
            }
            temp_r0_9 = M2C_FIELD(temp_r8, u8 **, 0xC);
            M2C_FIELD(temp_r8, s8 *, 0x3F) = (s8) *M2C_FIELD(temp_r0_9, s32 **, 0x2C);
            sub_DllKawaigariArrange_00006460(temp_r0_9, M2C_FIELD(arg0, s32 *, 0x14), M2C_FIELD(temp_r8, s32 *, 0x14));
            M2C_FIELD(arg0, u32 *, 0x28) = 0U;
            M2C_FIELD(sp0, f32 *, 0) = 0.0f;
            M2C_FIELD(sp0, f32 *, 0x4) = 0.0f;
            M2C_FIELD(sp8, f32 *, 0) = 0.0f;
            M2C_FIELD(sp8, f32 *, 4) = 1.0f;
            const s32 &k3 = 3;
            sub_DllKawaigariArrange_000001C0(2, &sp0[0], &sp8[0]);
            sub_DllKawaigariArrange_000001C8(2, 8);
            M2C_FIELD(arg0, s32 *, 0x30) = k3;
            return 2;
        }
        break;
    }
    return 0;
}
