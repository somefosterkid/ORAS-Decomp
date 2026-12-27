//@flags: fpreg
//! DllPokeList:0x000088B0 sub_DllPokeList_000088B0
#include "types.h"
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


extern "C" s32 sub_DllPokeList_000001A4(void*, u32);
extern "C" s32 sub_DllPokeList_000001C4(u8 *);
extern "C" s32 sub_DllPokeList_00000264(u32 a, u8 b, u32 c);
extern "C" s32 sub_DllPokeList_0000035C(...);




extern s32 data_DllPokeList_00011348;
extern s32 data_DllPokeList_000116E8;

//! DllPokeList:0x000088B0 sub_DllPokeList_000088B0
extern "C" void sub_DllPokeList_000088B0(u8 *arg0) {
    s32 h0;
    u8 k82 = 4;
    s32 sp4;
    s32 temp_fp;
    s32 temp_r0;
    s32 temp_r6;
    s32 var_r1;
    u8 var_r0_2;
    u16 var_r7;
    s8 var_r8;
    u32 temp_r3;
    u32 var_r0;
    u32 var_r5;
    u8 temp_r4;
    u8 *temp_r2;
    u8 *temp_r4_2;
    var_r5 = 0;
    temp_r6 = M2C_FIELD(arg0, s32 *, 4);
    do {
        var_r0 = var_r5;
        if (var_r5 >= 6U) {
            sub_DllPokeList_00000264(0, 0, 0);
            var_r0 = 0;
        }
        temp_r4 = M2C_FIELD(((s32 *)((u8 *)(&data_DllPokeList_00011348) + (var_r0 * 2))), u8 *, 1);
        if ((u32) temp_r4 >= 6U) {
            h0 = 0;
            s32 h1 = 0;
            sub_DllPokeList_00000264(h1, h0, h1);
            var_r7 = h1;
        } else {
            var_r7 = M2C_FIELD((temp_r6 + 0x0 + temp_r4), s8 *, 8);
        }
        var_r0_2 = 0;
        for (;;) {
            if (M2C_FIELD((var_r0_2 + temp_r6), s8 *, 0x50) == temp_r4) {
                var_r8 = var_r0_2;
                break;
            }
            var_r0_2 = (s8) (u8) (var_r0_2 + 1);
            if ((u32) var_r0_2 >= 6U) {
                var_r8 = -1;
                break;
            }
        }
        {
            u8 * rc = M2C_FIELD(arg0, u8 **, 0x3C);
            temp_r4_2 = rc;
        }
        sp4 = sub_DllPokeList_000001A4(temp_r4_2 + 0xC, 0);
        temp_fp = M2C_FIELD(M2C_FIELD(temp_r4_2, u8 **, 8), s32 *, k82);
        temp_r0 = sub_DllPokeList_000001C4(temp_r4_2 + 0xC);
        {
            u8 * rc = M2C_FIELD(temp_r4_2, u8 * *, 4) + 0x28;
            temp_r2 = rc;
        }
        var_r1 = 0x9A;
        u16 h2 = var_r7;
        if (h2 != 0) {
            temp_r3 = var_r8 + 1;
            switch (temp_r3) {
            default:
                break;
            case 0:
                var_r1 = 0x99;
                break;
            case 1:
                if ((M2C_FIELD(temp_r2, u8 *, 1) == 1) && (M2C_FIELD(temp_r2, u8 *, 2) == 1)) {
                    var_r1 = 0xD4;
                } else {
                    var_r1 = 0x9B;
                }
                break;
            case 2:
                var_r1 = 0x9C;
                break;
            case 3:
                var_r1 = 0x9D;
                break;
            case 4:
                var_r1 = 0x9E;
                break;
            case 5:
                var_r1 = 0x9F;
                break;
            case 6:
                var_r1 = 0xA0;
                break;
            }
        }
        sub_DllPokeList_0000035C(temp_r0, sp4, M2C_FIELD(((s32 *)((u8 *)(&data_DllPokeList_000116E8) + (var_r5 * 0x70))), s32 *, 0x54), temp_fp, var_r1);
        var_r5 = (u32) (u8) (var_r5 + 1);
    } while ((s16)var_r5 < 6U);
}
