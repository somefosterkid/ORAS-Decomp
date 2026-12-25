//! 0x002CB060 sub_main_002CB060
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


extern "C" s32 sub_main_0012403C(int);
extern "C" s32 sub_main_00146078(void);
extern "C" s32 sub_main_001F451C(u8 * *, int);
extern "C" s32 sub_main_001F7B44(s32 *, s32, int);
extern "C" s32 sub_main_002C8080(u8 * *, s32 *);
extern "C" s32 sub_main_002C9708(s32, s32 *, s32, s32, int);
extern "C" s32 sub_main_002C9BB0(...);
extern "C" s32 sub_main_002CC244(...);
extern "C" s32 sub_main_002FF220(s32 *);









extern s32 data_005D4970;

extern "C" s32 sub_main_002CB060(u8 *arg0, s32 arg1, s32 arg2) {
    u8 *arg0_c = arg0;
    s32 sp4[3];
    u8 *sp10;
    s32 sp14;
    s32 sp18;
    s32 sp1C;
    s32 sp20;
    s32 sp24;
    s32 sp28;
    s32 sp2C;
    s32 sp30;
    s32 sp34;
    s32 sp38;
    s32 sp3C;
    s32 sp40;
    s32 sp44;
    s32 sp48;
    s32 sp4C;
    s32 sp50;
    s32 sp54[27];
    s32 sp58;
    s32 sp5C;
    s32 sp60;
    s32 sp64;
    s32 sp68;
    s32 sp6C;
    s32 sp70;
    s32 sp74;
    s32 sp78;
    s32 sp7C;
    s32 sp80;
    s32 sp84;
    s32 temp_sb;
    s32 var_r4;

    var_r4 = 0;
    if ((arg1 != 0) && (arg2 != 0)) {
        sp54[0] = 0;
        sp58 = 0;
        sp5C = 0;
        sp60 = 0;
        sp64 = 0;
        sp68 = 0;
        sp6C = 0;
        sp70 = 0;
        sp74 = 0;
        sp78 = 0;
        sp7C = 0;
        if ((s32) (sub_main_002CC244(arg0_c, &sp54[0], 0x29) & 0x80000000) >= 0) {
            sp14 = 0;
            sp18 = 0;
            sp1C = 0;
            sp20 = 0;
            sp24 = 0;
            sp10 = M2C_FIELD(&data_005D4970, u8 **, 0);
            *(&sp10 + M2C_FIELD(M2C_FIELD(&data_005D4970, u8 **, 0), s32 *, -0x30)) = (u8 *) (M2C_FIELD(&data_005D4970, s32 *, 0xC));
            if (!(sub_main_001F7B44(&sp14, M2C_FIELD(arg0_c, s32 *, 0x18), 1) & 0x80000000 & 0x80000000)) {
                sp80 = 0;
                sp84 = 0;
                temp_sb = sub_main_002C8080(&sp10, &sp80);
                if (sp14 & ~1) {
                    if (sp14 & 1) {
                        sub_main_00146078();
                    }
                    sub_main_0012403C(sp14 & ~1);
                    sp14 = 0;
                }
                if (!(temp_sb & 0x80000000 & 0x80000000)) {
                    sp30 = 0;
                    sp34 = 0;
                    sp28 = 0;
                    sp44 = 0;
                    sp48 = 0;
                    sp3C = 0;
                    sp2C = 0;
                    sp38 = 0;
                    sp50 = 0;
                    sp40 = 0;
                    sp4C = 0;
                    M2C_FIELD(sp4, s32 *, 0) = 0;
                    M2C_FIELD(sp4, s32 *, 4) = sp80;
                    M2C_FIELD(sp4, s32 *, 8) = sp84;
                    if (!(sub_main_002C9708(M2C_FIELD(arg0_c, s32 *, 0x18), &sp28, arg1, arg2, 0x2A) & 0x80000000 & 0x80000000) && (sub_main_002C9BB0(&sp28, &sp54[0], sub_main_002FF220(&sp28)) == 0)) {
                        var_r4 = 1;
                    }
                }
            }
            sub_main_001F451C(&sp10, 0);
            return var_r4;
        }
        /* Duplicate return node #6. Try simplifying control flow for better match */
        return 0;
    }
    return 0;
}
