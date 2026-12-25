//! 0x003AD43C sub_main_003AD43C
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
#include "armintr.h"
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


extern "C" s32 sub_main_00133218(int, int);
extern "C" s32 sub_main_0016037C(void);
extern "C" u32 sub_main_001FBB30(s32 *, s32 * *, int, int, int, int);
extern "C" s32 sub_main_002C5E60(int);
extern "C" s32 sub_main_002C5FA8(s16);
extern "C" s32 sub_main_002C60C4(void);
extern "C" s32 sub_main_002C60E0(u8);
extern "C" s32 sub_main_002C6124(void);
extern "C" s32 sub_main_002C6140(u8);
extern "C" s32 sub_main_002C615C(s16);
extern "C" s32 sub_main_002C6888(s16);
extern "C" u64 sub_main_003AD324(u8 *, u8 *);













extern "C" void sub_main_003AD43C(u8 *arg0) {
    s32 *sp8;
    s32 spC;
    u8 *sp10;
    s32 sp14;
    s32 temp_r1;
    s32 var_r5;
    u32 temp_r0;
    u8 *temp_r5;
    u8 *temp_r6;
    u8 *temp_r6_2;
    u8 *temp_r7;

    if (M2C_FIELD(arg0, u8 *, 0x34) != 0) {
        sub_main_00133218(0x02FAF080, 0);
        return;
    }
    sp8 = M2C_FIELD(arg0, s32 **, 0x38);
    sp10 = arg0 + 0x2C;
    spC = M2C_FIELD(arg0, s32 *, 0x5C);
    if ((sub_main_001FBB30(&sp14, &sp8, 3, 0, -1, -1) >> 0x1F) != 0) {
        sub_main_0016037C();
    }
    switch (sp14) {                                 /* irregular */
    case 0:
    case 1:
        temp_r7 = arg0 + (sp14 * 0x24);
        temp_r6 = temp_r7 + 0x38;
        if (*M2C_FIELD(arg0, s32 **, 0x30) == 0) {
            sub_main_002C60E0(M2C_FIELD(temp_r6, u8 *, 0x12));
            sub_main_002C5E60(0);
            sub_main_002C6140(M2C_FIELD(temp_r6, u8 *, 0x13));
            sub_main_002C615C(M2C_FIELD(temp_r6, s16 *, 8));
            sub_main_002C5FA8(M2C_FIELD(temp_r6, s16 *, 0xA));
            sub_main_002C6888(M2C_FIELD(temp_r6, s16 *, 0x14));
        }
        temp_r1 = (u32) (sub_main_003AD324(arg0, temp_r7 + 0x38) >> 32);
        if (sp14 == 0) {
            var_r5 = 1;
        } else {
            var_r5 = 0;
        }
        temp_r0 = armintr_svc36(*(&sp8)[var_r5], temp_r1, 0, 0);
        if ((temp_r0 >> 0x1F) != 0) {
            sub_main_0016037C();
        }
        if ((temp_r0 << 0x16) != 0xFF800000) {
            temp_r6_2 = arg0 + (var_r5 * 0x24);
            temp_r5 = temp_r6_2 + 0x38;
            if (*M2C_FIELD(arg0, s32 **, 0x30) == 0) {
                sub_main_002C60E0(M2C_FIELD(temp_r5, u8 *, 0x12));
                sub_main_002C5E60(0);
                sub_main_002C6140(M2C_FIELD(temp_r5, u8 *, 0x13));
                sub_main_002C615C(M2C_FIELD(temp_r5, s16 *, 8));
                sub_main_002C5FA8(M2C_FIELD(temp_r5, s16 *, 0xA));
                sub_main_002C6888(M2C_FIELD(temp_r5, s16 *, 0x14));
            }
            sub_main_003AD324(arg0, temp_r6_2 + 0x38);
        }
        return;
    case 2:
        if (*M2C_FIELD(arg0, s32 **, 0x30) != 0) {

        } else {
            sub_main_002C60C4();
loop_24:
            if (sub_main_002C6124() != 0) {
                sub_main_00133218(0xF4240, 0);
                goto loop_24;
            }
        }
        M2C_FIELD(arg0, u8 *, 0x34) = 1U;
        return;
    }
}
