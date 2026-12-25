//@flags: O2
//! DllBattle:0x00075150 sub_DllBattle_00075150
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


extern "C" s32 sub_DllBattle_000003A8(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllBattle_00001A28(...);
extern "C" s32 sub_DllBattle_000ADAEC(u8 *);



extern s32 data_DllBattle_00007B6C;

static s32 sub_DllBattle_00075150_body(s32 arg0, s32 k0) {
    s32 *temp_sb;
    s32 *temp_sb_2;
    s32 var_r3;
    s32 var_r8;
    u32 var_r4;
    u8 temp_r0_2;
    u8 temp_r3;
    u8 *temp_r0;
    u8 *temp_r5;
    u8 *temp_r7;

    var_r4 = 0;
    var_r8 = k0;
    temp_sb = &data_DllBattle_00007B6C + 0x7800;
    temp_sb_2 = temp_sb + 0xF8;
    do {
        temp_r0 = (u8 *) (arg0 + (var_r4 * 0xC));
        if (M2C_FIELD(temp_r0, u8 *, 0x27) != 0xFF) {
            temp_r5 = M2C_FIELD(temp_r0, u8 **, 0x1C);
            temp_r7 = temp_r5 + 0x1700;
            temp_r0_2 = M2C_FIELD(temp_r7, u8 *, 0x82);
            switch (temp_r0_2) {                    /* irregular */
            case 4:
                break;
            default:
                sub_DllBattle_000003A8(0, 0, 0);
block_6:
                var_r8 = 0;
                break;
            case 1:
                if (M2C_FIELD(temp_r5, u8 *, 0x1783) & 0xF0) {
                    temp_r3 = M2C_FIELD(temp_r5, u8 *, 0x1781);
                    if (data_DllBattle_00007B6C != 0) {
                        if ((M2C_FIELD(temp_sb_2, u8 *, 2) != 0) && (M2C_FIELD(temp_sb, u8 *, 0xF8) == temp_r3)) {
                            var_r3 = 0;
                        } else if ((M2C_FIELD(temp_sb_2, u8 *, 5) != 0) && (M2C_FIELD(temp_sb_2, u8 *, 3) == temp_r3)) {
                            var_r3 = 1;
                        } else if ((M2C_FIELD(temp_sb_2, u8 *, 8) != 0) && (M2C_FIELD(temp_sb_2, u8 *, 6) == temp_r3)) {
                            var_r3 = 2;
                        } else if ((M2C_FIELD(temp_sb_2, u8 *, 0xB) != 0) && (M2C_FIELD(temp_sb_2, u8 *, 9) == temp_r3)) {
                            var_r3 = 3;
                        } else {
                            var_r3 = 0x28;
                        }
                        if (sub_DllBattle_00001A28(data_DllBattle_00007B6C, temp_r5 + 8, M2C_FIELD(temp_r5, u16 *, 0xA) + 4, 7, (s32) (1 << var_r3)) != 0) {
                            goto block_25;
                        }
                        goto block_6;
                    }
                }
block_25:
                M2C_FIELD(temp_r7, u8 *, 0x82) = 3U;
            case 3:
                if (sub_DllBattle_000ADAEC(temp_r5) != 0) {
                    M2C_FIELD(temp_r7, u8 *, 0x82) = 4U;
                } else {
                    goto block_6;
                }
                break;
            }
        }
        var_r4 += 1;
    } while (var_r4 < 4U);
    return var_r8;
}

extern "C" s32 sub_DllBattle_00075150(s32 arg0) {
    return sub_DllBattle_00075150_body(arg0, 1);
}
