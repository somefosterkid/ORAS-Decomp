//@flags: fpreg
//! 0x004386BC sub_main_004386BC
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


extern "C" void* sub_main_001235A8(u32 size, void* heap);
extern "C" s32 sub_main_0017A868(s32 *, s32 * *, s32 *);
extern "C" s32 sub_main_0019C990(u8 *);
extern "C" s32 sub_main_003B662C(s32);
extern "C" s32 sub_main_00425A00(s32 *, int, s32, s32, s32);
extern "C" s32 sub_main_00434728(u8 *, u8 *, s32, s32 *, s32);
extern "C" u8 *sub_main_00436340(void);
extern "C" s32 sub_main_00438318(u8 *, int, s32, s32);







extern "C" void sub_main_004386BC(u8 *arg0, s8 arg2, s32 arg12, s32 arg13) {
    s32 sp4;
    s32 spC;
    s32 sp10;
    s32 sp14;
    s32 *sp18;
    s32 *sp1C;
    s32 sp20;
    s32 sp30;
    s32 var_r1_2;
    s32 var_r1;
    s32 var_r2;
    s32 var_r3;
    s32 var_r5;
    u32 temp_r0;
    void *var_r0;

    var_r0 = sub_main_001235A8(0x1C8U, M2C_FIELD(arg0, u8 **, 0x10));
    if (var_r0 != 0) {
        var_r0 = sub_main_00436340();
    }
    M2C_FIELD(arg0, u8 **, 0x18) = (u8 *) (var_r0);
    temp_r0 = (u32) (arg2 << 0x10) >> 0x18;
    switch (arg2) {                                 /* switch 1; irregular */
    case 3:                                         /* switch 1 */
        sub_main_00438318(arg0, 0x6F, arg12, arg13);
        break;
    case 1:                                         /* switch 1 */
        var_r5 = 0x196;
        switch (temp_r0) {                          /* switch 2; irregular */
        case 0:                                     /* switch 2 */
            break;
        case 1:                                     /* switch 2 */
            var_r5 = 0x196 | (0x196 >> 7);
            break;
        case 2:                                     /* switch 2 */
            var_r5 = 0x198;
            break;
        case 3:                                     /* switch 2 */
            var_r5 = 0x199;
            break;
        }
        var_r2 = sub_main_0019C990(arg0 + 0x58);
        var_r3 = var_r2 - 5;
        var_r1 = var_r2 + 5;
        if ((s32)((s64) var_r2) < (s32)0) {
            var_r2 = 0;
        }
        if (var_r3 < 0) {
            var_r3 = 0;
        }
        if (var_r1 < 0) {
            var_r1 = 0;
        }
        sp14 = 0;
        sp18 = (s32 *) (&sp18);
        sp1C = (s32 *) (&sp18);
        sub_main_00425A00(&sp20, 0, var_r2, var_r3, var_r1);
        sub_main_0017A868(&sp14, &sp18, &sp30);
        M2C_FIELD(&sp4, s32 *, 0) = 2;
        M2C_FIELD(&sp4, s32 *, 4) = 1;
        sp10 = 0;
        spC = 1;
        sub_main_00434728(M2C_FIELD(arg0, u8 **, 0x18), M2C_FIELD(arg0, u8 **, 0x10), M2C_FIELD(arg0, s32 *, 0x14), &sp14, var_r5);
        break;
    case 2:                                         /* switch 1 */
        var_r1_2 = 0x191;
        switch (temp_r0) {                          /* switch 3 */
        default:                                    /* switch 3 */
            break;
        case 1:                                     /* switch 3 */
            var_r1_2 = 0x192;
            break;
        case 2:                                     /* switch 3 */
            var_r1_2 = 0x193;
            break;
        case 3:                                     /* switch 3 */
            var_r1_2 = 0x194;
            break;
        case 4:                                     /* switch 3 */
            var_r1_2 = 0x195;
            break;
        }
        sub_main_00438318(arg0, var_r1_2, arg12, arg13);
        break;
    }
    M2C_FIELD(arg0, s32 *, 0x90) = 0;
    M2C_FIELD(arg0, s8 *, 0x3D) = 0;
    M2C_FIELD(arg0, s8 *, 0x3C) = 0;
    M2C_FIELD(arg0, s8 *, 0x3E) = 0;
    M2C_FIELD(arg0, s8 *, 0x3F) = 0;
    M2C_FIELD(arg0, s8 *, 0xB4) = 0;
    M2C_FIELD(arg0, s8 *, 0xB5) = 0;
    M2C_FIELD(arg0, s8 *, 0xB0) = 0;
    M2C_FIELD(arg0, s8 *, 0xB1) = 0;
    M2C_FIELD(arg0, s8 *, 0xB2) = 0;
    M2C_FIELD(arg0, s8 *, 0xB3) = 0;
    M2C_FIELD(arg0, s8 *, 0xB6) = 0;
    M2C_FIELD(arg0, s32 *, 0x80) = 0;
    sub_main_003B662C(M2C_FIELD(arg0, s32 *, 0x98));
    sub_main_003B662C(M2C_FIELD(arg0, s32 *, 0x9C));
    M2C_FIELD(arg0, s32 *, 0xA8) = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = 1;
    M2C_FIELD(arg0, s32 *, 0xAC) = 0;
}
