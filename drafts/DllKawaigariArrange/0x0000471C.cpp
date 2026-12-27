//@flags: fpreg
//! DllKawaigariArrange:0x0000471C sub_DllKawaigariArrange_0000471C
#include "types.h"
#include "Vec3.h"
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

#define GLUE_F64(a, b) (0.0)
#define MULT_HI(a, b) (0)
#define MULTU_HI(a, b) (0)
#define DMULT_HI(a, b) (0)
#define DMULTU_HI(a, b) (0)
#define CLZ(x) (0)
#define REVERSE_BITS(x) (0)
#define ROTATE_RIGHT(x, shift) (0)
#define ARM_RRX(x, carry) (0)
#define BSWAP32(x) (0)
#define BSWAP16(x) (0)
#define BSWAP16X2(x) (0)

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

extern "C" s32 sub_DllKawaigariArrange_000004C0(void *, u32, u32);
extern "C" void sub_DllKawaigariArrange_00000430(Vec3 *out, s32 a, s32 b, s32 c);
extern "C" void sub_DllKawaigariArrange_00000498(void *array, void *(*ctor)(void *), u32 size, u32 count);
extern "C" void *sub_DllKawaigariArrange_00007A9C(void *elem);
extern "C" u8 *sub_DllKawaigariArrange_00000370(s32 a, u8 b);

extern s32 data_DllKawaigariArrange_00008424[];

static __forceinline s16 Step1(u8 *arg0, u8 *arg2, u32 i, s16 kept) {
    for (i = 0; i < 0x1E; i++) {
        if ((M2C_FIELD(arg0, u8 **, 0x2C))[i + 8] != 0x1E) {
            arg2[kept] = (u8) i;
            kept += 1;
        }
    }
    return kept;
}
extern "C" void sub_DllKawaigariArrange_0000471C(u8 *arg0, s32 arg1, u8 *arg2)
{
    u8 * h5 = arg2;
    u8 * h2 = h5;
    Vec3 table[3];
    sub_DllKawaigariArrange_000004C0(h5, 0x1E, 0x1E);
    int kHeld0 = 0;
    u16 sb = kHeld0;
    u32 i;
    s16 kept = kHeld0;
    kept = Step1(arg0, h2, i, kept);
    sub_DllKawaigariArrange_00000498(table, sub_DllKawaigariArrange_00007A9C, sizeof(Vec3), 3);
    u32 k = kHeld0;
    while (k < 3) {
        Vec3 tmp;
        s32 h7 = M2C_FIELD(arg0, s32 *, 4);
        sub_DllKawaigariArrange_00000430(&tmp, h7, kHeld0, data_DllKawaigariArrange_00008424[k]);
        table[k] = tmp;
        k++;
    }
    for (s32 n = kHeld0; n < (s32) kept; n++) {
        u8 h1 = (M2C_FIELD(h5, u8 **, 0x2C))[h5[n] + 8];
        u8 *p = sub_DllKawaigariArrange_00000370(arg1, h1);
        for (s32 k = kHeld0; k < 3; k++) {
            u32 h3 = k;
            if (M2C_FIELD(p, f32 *, 4) == table[h3].x && M2C_FIELD(p, f32 *, 8) == table[h3].y) {
                for (s32 m = n; m > kHeld0; m--) {
                    h5[m] = h5[m - 1];
                }
                h5[0] = (h5[n]);
                sb += 1;
                break;
            }
            if (sb >= 3) {
                break;
            }
        }
    }
    for (; sb < kept; sb++) {
        u8 h0 = (M2C_FIELD(arg0, u8 **, 0x2C))[arg0[sb] + 8];
        u8 h6 = h0;
        u8 *bestp = sub_DllKawaigariArrange_00000370(arg1, h6);
        s32 best = sb;
        for (s32 j = sb + 1; j < (s32) kept; j++) {
            u8 h4 = (M2C_FIELD(arg0, u8 **, 0x2C))[h5[j] + 8];
            u8 *q = sub_DllKawaigariArrange_00000370(arg1, h4);
            if (M2C_FIELD(bestp, f32 *, 8) < M2C_FIELD(q, f32 *, 8)) {
                best = j;
                bestp = q;
            } else if (M2C_FIELD(q, f32 *, 8) == M2C_FIELD(bestp, f32 *, 8)) {
                if (M2C_FIELD(bestp, f32 *, 4) > M2C_FIELD(q, f32 *, 4)) {
                    best = j;
                    bestp = q;
                }
            }
        }
        if (best != sb) {
            u8 v = h5[best];
            s32 m = best;
            while (m > sb) {
                h5[m] = h5[m - 1];
                m--;
            }
            h5[sb] = v;
        }
    }
}
