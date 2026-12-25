//@flags: fpreg
//! DllKawaigariArrange:0x00003778 sub_DllKawaigariArrange_00003778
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


extern "C" s32 sub_DllKawaigariArrange_00000260(u32 size, void* heap);
extern "C" s32 sub_DllKawaigariArrange_00000448(...);
extern "C" s32 sub_DllKawaigariArrange_00000450(s32, s32, s32, int, int, int);
extern "C" s32 sub_DllKawaigariArrange_00000458(int, s32, int);
extern "C" u8 **sub_DllKawaigariArrange_00000460(s32, s32, int, int);
extern "C" s32 sub_DllKawaigariArrange_00000468(s32, s32, u32, u8 **, u32, int);
extern "C" s32 sub_DllKawaigariArrange_00005C10(u8 *, int, u8 *);
extern "C" s8 sub_DllKawaigariArrange_00005D78(u8 *, s32);








//! DllKawaigariArrange:0x00003778 sub_DllKawaigariArrange_00003778
extern "C" s32 sub_DllKawaigariArrange_00003778(u8 *arg0) {
    M2C_UNK32 temp_s16;
    s32 temp_r0;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;
    s32 var_r0_4;
    s32 var_r0_5;
    s32 var_r4;
    u32 var_r4_2;
    u8 **var_r7;
    u8 *temp_r1;
    u8 *temp_r6_2;
    u8 *temp_r6;
    u8 *temp_r7;

    temp_r7 = M2C_FIELD((arg0 + 0xC), u8 **, 0x28);
    u8* a_1 = arg0;
    var_r0 = sub_DllKawaigariArrange_00005C10(M2C_FIELD(temp_r7, u8 **, 0xC), M2C_FIELD(a_1, M2C_UNK32 *, 0xC), arg0 + 0x38);
    if (var_r0 != 0) {
        temp_r6 = M2C_FIELD(temp_r7, u8 **, 0xC);
        temp_s16 = M2C_FIELD(arg0, M2C_UNK32 *, 0xC);
        var_r0_2 = sub_DllKawaigariArrange_00000260(0x18, M2C_FIELD(arg0, void **, 0x3C));
        if (var_r0_2 != 0) {
            var_r0_2 = sub_DllKawaigariArrange_00000448(var_r0_2, M2C_FIELD(arg0, s32 *, 0x3C), M2C_FIELD((arg0 + 0x3C), s32 *, 4), 2, 0x40028, temp_s16, 0);
        }
        M2C_FIELD(temp_r6, s32 *, 0xC) = var_r0_2;
        var_r0_3 = sub_DllKawaigariArrange_00000260(0x18, M2C_FIELD(arg0, void **, 0x3C));
        if (var_r0_3 != 0) {
            var_r0_3 = sub_DllKawaigariArrange_00000448(var_r0_3, M2C_FIELD(arg0, s32 *, 0x3C), M2C_FIELD((arg0 + 0x3C), s32 *, 4), 0x1E, 0x40028, temp_s16, 0);
        }
        var_r4 = 0;
        M2C_FIELD(temp_r6, s32 *, 0x10) = var_r0_3;
        do {
            var_r0_4 = sub_DllKawaigariArrange_00000260(0x18, M2C_FIELD(arg0, void **, 0x3C));
            if (var_r0_4 != 0) {
                var_r0_4 = sub_DllKawaigariArrange_00000448(var_r0_4, M2C_FIELD(arg0, s32 *, 0x3C), M2C_FIELD((temp_r7 + (var_r4 * 4)), s32 *, 0), 0xF, 0, temp_s16, 0);
            }
            temp_r1 = temp_r6 + (var_r4 * 4);
            var_r4 += 1;
            M2C_FIELD(temp_r1, s32 *, 0x14) = var_r0_4;
        } while (var_r4 < 3);
        M2C_FIELD(temp_r7, s8 *, 0x3E) = sub_DllKawaigariArrange_00005D78(M2C_FIELD(temp_r7, u8 **, 0xC), M2C_FIELD(arg0, s32 *, 0x10));
        temp_r6_2 = M2C_FIELD(temp_r7, u8 **, 0xC);
        var_r0_5 = sub_DllKawaigariArrange_00000260(0xC, M2C_FIELD(arg0, void **, 0x3C));
        if (var_r0_5 != 0) {
            var_r0_5 = sub_DllKawaigariArrange_00000450(var_r0_5, M2C_FIELD(arg0, s32 *, 0x3C), M2C_FIELD((arg0 + 0x3C), s32 *, 4), 0x2028, 0x1A, 0);
        }
        M2C_FIELD(temp_r6_2, s32 *, 0x124) = var_r0_5;
        temp_r0 = sub_DllKawaigariArrange_00000458(0x78, M2C_FIELD(arg0, s32 *, 0x3C), 1);
        if (temp_r0 == 0) {
            var_r7 = 0;
        } else {
            var_r7 = sub_DllKawaigariArrange_00000460(temp_r0, M2C_FIELD(arg0, s32 *, 0x3C), 0x92, 5);
        }
        var_r4_2 = 0;
        do {
            sub_DllKawaigariArrange_00000468(M2C_FIELD(temp_r6_2, s32 *, 0x124), M2C_FIELD(arg0, s32 *, 0x40), var_r4_2, var_r7, var_r4_2, 1);
            var_r4_2 += 1;
        } while (var_r4_2 < 0x1AU);
        if (var_r7 != 0) {
            M2C_FIELD(*var_r7, s32 (**)(u8 **), 4)(var_r7);
        }
        var_r0 = 1;
    }
    return var_r0;
}
