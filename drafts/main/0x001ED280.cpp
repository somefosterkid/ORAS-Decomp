//@flags: fpreg
//! 0x001ED280 sub_main_001ED280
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


extern "C" u8 *sub_main_001EA688(...);
extern "C" s32 sub_00126174(...);
extern "C" u8 *sub_main_0010E090(...);
extern "C" s32 sub_main_00117FF0(...);
extern "C" s32 sub_main_0012BAFC(...);
extern "C" s32 sub_main_00139DA4(...);
extern "C" s32 sub_main_001EA3C8(...);
extern "C" u8 sub_main_001EAB1C(...);
extern "C" s32 sub_main_001EC9A0(...);
extern "C" s32 sub_main_00300CDC(...);
extern "C" u32 sub_main_0036BD6C(...);











//! 0x001ED280 sub_main_001ED280
static __forceinline void Piece1(s32 sp4, s32 v1_1) { sub_main_00300CDC( v1_1 , sp4, 0x2E60); }
extern "C" s32 sub_main_001ED280(u8 *arg0, s32 arg1, u8 *arg2, s32 arg3, s32 arg4) {
    s32 arg1_c = arg1;
    s32 sp4;
    s32 temp_r0;
    s32 temp_r0_3;
    s32 var_r0;
    s32 var_r3;
    s32 var_r5;
    s32 var_sb;
    u8 *temp_r0_2;
    u8 *temp_r6;
    var_r3 = arg3;
    var_r0 = arg1_c;
    u8 * h12 = arg0;
    if (arg4 != 0) {
        M2C_FIELD(h12, s8 *, 0x19) = 1;
        if (var_r3 == 0) {
            var_r3 = 1;
        }
        M2C_FIELD(h12, s32 *, 0x1C) = var_r3;
        M2C_FIELD((h12 + 0x1C), s32 *, 4) = 0;
        M2C_FIELD(h12, u8 *, 0x1A) = 1U;
    }
    if ((arg4 | M2C_FIELD(h12, s8 *, 0x19)) == 0) {
        s32 h3;
        s32 h11 = 0;
        s32 h8 = 0;
        h3 = 0;
        sub_00126174(h3, h8, h11);
        return 0;
    }
    u8 * h10 = h12;
    if (var_r0 == 0) {
        s32 h0 = M2C_FIELD(h10, s32 *, 0);
        var_r0 = h0;
    }
    var_sb = 1;
    temp_r0 = sub_main_0012BAFC(var_r0, 0x2E60);
    sp4 = temp_r0;
    sub_main_00300CDC(temp_r0, M2C_FIELD(h12, s32 *, 8), 0x2E60);
    var_r5 = M2C_FIELD((h12 + 0x1C), s32 *, 4);
    s32 h2 = M2C_FIELD(h12, s32 *, 0x1C);
    if (!((s32) (h2 + var_r5) <= var_r5)) {
        do {
            {
                u8 * rc = sub_main_0010E090(M2C_FIELD(h12, s32 *, 4));
                temp_r0_2 = rc;
            }
            s32 h1 = sub_main_001EA3C8(temp_r0_2, 0, var_r5);
            bool h9 = h1 != 0;
            s32 h4 = var_r5;
            if (h9) {
                u8 * h5 = h12;
                temp_r0_3 = sub_main_001EC9A0(h5, sub_main_001EAB1C(temp_r0_2, 0, var_r5, M2C_FIELD(h5, s32 *, 8), 0x2E60), 0);
                u8 * h7 = h12;
                if (temp_r0_3 == 0) {
                    M2C_FIELD(h12, s32 *, 0x10) = h4;
                    M2C_FIELD(h12, s8 *, 0xC) = 1;
                } else if (temp_r0_3 == 6) {
                    s32 kept = 0U;
                    M2C_FIELD(h12, u8 *, 0x1A) = kept;
                    temp_r6 = sub_main_0010E090(M2C_FIELD(h12, s32 *, 4));
                    M2C_FIELD(h12, s32 *, 0x14) = -1;
                    sub_main_001EA688(temp_r6, temp_r6 + 0x10, kept, var_r5);
                    M2C_FIELD(temp_r6, u8 *, 0xE) = sub_main_0036BD6C(M2C_FIELD(temp_r6, u8 **, 0), temp_r6 + 0x10);
                    if (sub_main_00117FF0() != 0) {
                    }
                    sub_main_001EC9A0(h7, M2C_FIELD(temp_r6, u8 *, 0xE), 0);
                }
            }
            if ((s32) (var_r5 + 1) >= 0x64) {
                var_sb = 0;
                s32 h6 = 0;
                M2C_FIELD(h12, s8 *, 0x19) = h6;
                break;
            }
            var_r5 += 1;
        } while (var_r5 < (s32) (M2C_FIELD(h12, s32 *, 0x1C) + M2C_FIELD(h12, s32 *, 0x20)));
    }
    M2C_FIELD(h12, s32 *, 0x20) = var_r5;
    Piece1(sp4, M2C_FIELD(h12, s32 *, 8));
    M2C_FIELD(h12, s32 *, 0x10) = -1;
    sub_main_00139DA4(sp4);
    if (arg2 != 0) {
        *arg2 = M2C_FIELD(h12, u8 *, 0x1A);
    }
    return var_sb;
}
