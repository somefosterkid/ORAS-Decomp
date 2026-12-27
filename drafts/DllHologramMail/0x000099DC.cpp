//@flags: fpreg
//! DllHologramMail:0x000099DC sub_DllHologramMail_000099DC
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


extern "C" s32 _ZdlPv(...);
extern "C" s32 sub_DllHologramMail_000001A8(...);
extern "C" s32 sub_DllHologramMail_00000C48(...);
extern "C" s32 sub_DllHologramMail_00000C50(...);
extern "C" s32 sub_DllHologramMail_00000C58(...);





extern s32 data_DllHologramMail_000080E4;

static __forceinline s32 Call1(s32 * const &a0, const s32 &a1) { return sub_DllHologramMail_000001A8(a0, a1); }
extern "C" s32 sub_DllHologramMail_000099DC(u8 *arg0, s32 arg1, s32 arg2, u32 *arg3) {
    u32 *arg3_c = arg3;
    s32 temp_r4;
    s32 temp_r4_c;
    s32 temp_sb;
    s32 var_r0;
    u32 *temp_r8;
    u32 temp_r6;
    u32 var_r4;
    if (((arg2 - 0x8000) - 0xE8) == 0) {
        temp_r4 = Call1(&data_DllHologramMail_000080E4, M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x18), s32 *, 8));
        temp_r4_c = temp_r4;
        if (sub_DllHologramMail_00000C48(arg3_c) == 0) {
            sub_DllHologramMail_00000C50(arg3_c, temp_r4_c);
            if (sub_DllHologramMail_00000C58(M2C_FIELD(arg0, s32 *, 0x20), temp_r4_c) != 0) {
                M2C_FIELD(arg0, u16 *, 0x86) = (u16) (M2C_FIELD(arg0, u16 *, 0x86) + 1);
            }
        }
        if (temp_r4_c != 0) {
            var_r0 = temp_r4_c;
            _ZdlPv(var_r0);
        }
    } else if (((u8)arg2 + (((u32) MULTU_HI(0xFE334317, arg2) >> 0xF) * 0x7FFFF7F18)) == 4) {
        temp_r6 = *arg3_c;
        u8 *arg0_4 = arg0 + 0x4;
        u8 * h1 = arg0_4;
        temp_sb = sub_DllHologramMail_000001A8(&data_DllHologramMail_000080E4, M2C_FIELD(M2C_FIELD(h1, u8 **, 0x14), s32 *, 8));
        var_r4 = 0;
        while (var_r4 < temp_r6) {
            temp_r8 = (u32 *) ((u8 *) arg3_c + 4 + ((var_r4 * 0x101D) << 3));
            if (sub_DllHologramMail_00000C48(arg0) == 0) {
                sub_DllHologramMail_00000C50(temp_r8, temp_sb);
                s32 h0 = temp_sb;
                if (sub_DllHologramMail_00000C58(M2C_FIELD(arg0, s32 *, 0x20), h0) != 0) {
                    M2C_FIELD(arg0, u16 *, 0x86) = (u16) (M2C_FIELD(arg0_4, u16 *, 0x86) + 1);
                }
            }
            var_r4 += 1;
        }
        if (temp_sb != 0) {
            var_r0 = temp_sb;
block_7:
            _ZdlPv(var_r0);
        }
    }
    M2C_FIELD(arg0, s8 *, 0x29) = 0;
    return 1;
}
