//@flags: O2
//! DllBattle:0x00074A14 sub_DllBattle_00074A14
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


extern "C" s32 sub_DllBattle_000003A8(s8 a, u32 b, u32 c);

static inline u8 ihget_lBattle_00074A14_0_c(u8 * p) { return M2C_FIELD(p, u8 *, 0); }
static inline u8 ihget_lBattle_00074A14_1_c(u8 * p) { return M2C_FIELD(p, u8 *, 0x81C); }
static inline u8 ihget_lBattle_00074A14_2_c(u8 * p) { return M2C_FIELD(p, u8 *, 0x11D); }
static inline u32 ihget_lBattle_00074A14_3_c(u8 * p) { return M2C_FIELD(p, u32 *, 0x7D0); }
static inline u8 ihget_lBattle_00074A14_4_c(u8 * p) { return M2C_FIELD(p, u8 *, 0x815); }
static inline u8 ihget_lBattle_00074A14_5_c(u8 * p) { return M2C_FIELD(p, u8 *, 4); }
static inline u8 ihget_lBattle_00074A14_6_c(u8 * p) { return M2C_FIELD(p, u8 *, 0x812); }
//! DllBattle:0x00074A14 sub_DllBattle_00074A14
extern "C" void sub_DllBattle_00074A14(u8 *arg0) {
    s32 var_r2;
    s32 var_r6;
    u8 temp_r1_c;
    u32 temp_ip;
    s32 temp_ip_c;
    u32 var_r0_2;
    u8 temp_r1;
    u8 temp_r1_c2;
    u8 temp_r3_2;
    u8 temp_r5;
    u8 var_r0;
    s16 var_r0_3;
    u8 *temp_r0;
    u8 *temp_r3;
    temp_r0 = M2C_FIELD(arg0, u8 **, 0x10);
    temp_r5 = ihget_lBattle_00074A14_0_c(temp_r0);
    if (!(temp_r5 != 4)) {
        var_r0 = 1;
        goto block_26;
    }
    if (!(!(ihget_lBattle_00074A14_1_c(arg0) & 1))) {
        var_r0 = 6;
        goto block_26;
    }
    if (!(ihget_lBattle_00074A14_2_c(temp_r0) == 6)) {
        var_r0 = 5;
        goto block_26;
    }
    temp_ip = ihget_lBattle_00074A14_3_c(arg0);
    u32 h2 = temp_ip;
    temp_ip_c = h2;
    if (temp_ip_c == 0) goto block_23;
    temp_r1 = ihget_lBattle_00074A14_4_c(arg0);
    s32 h4 = 0;
    temp_r1_c2 = temp_r1;
    temp_r1_c = temp_r1_c2;
    var_r2 = h4;
    u8 *base = arg0 + 0x7D0;
    u32 h3 = 0U;
    var_r6 = 0;
    var_r0_2 = 0;
    if (!(!(temp_ip <= h3))) goto block_15;
    for (;;) {
        u8 * h1 = base;
        temp_r3 = h1 + var_r0_2;
        var_r0_2 += 1;
        temp_r3_2 = ihget_lBattle_00074A14_5_c(temp_r3);
        if (!(temp_r1_c == temp_r3_2)) {
            if (!(((temp_r1_c + 2) & 3) == temp_r3_2)) {
                var_r2 = 1;
                goto block_14;
            }
        }
        var_r6 = 1;
block_14:
        if (temp_ip > var_r0_2) continue;
block_15:
        var_r0 = 3;
        if (!(!(var_r2 & var_r6))) {
            if (!(0 == temp_r5)) {
                u8 h0 = temp_r5;
                if (h0 != 1) {
                    var_r0 = 2;
                }
            }
            goto block_26;
        }
        if (!(var_r6 != 0)) {
            var_r0 = 4;
        }
        goto block_26;
block_23:
        var_r0_3 = ihget_lBattle_00074A14_6_c(arg0);
        if (!(var_r0_3 != 7)) {
            s32 kept = 0;
            sub_DllBattle_000003A8(kept, (s16)kept, kept);
            var_r0_3 = 1;
            M2C_FIELD(arg0, u8 *, 0x812) = 1U;
        }
        var_r0 = var_r0_3;
block_26:
        M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x10), u8 *, 0x11C) = var_r0;
        return;
    }
}
