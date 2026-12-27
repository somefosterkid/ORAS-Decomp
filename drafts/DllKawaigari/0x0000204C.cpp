//@flags: O2
//! DllKawaigari:0x0000204C sub_DllKawaigari_0000204C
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


extern "C" s32 sub_DllKawaigari_000001A0(void* p, u32 n);

//! DllKawaigari:0x0000204C sub_DllKawaigari_0000204C
extern "C" s32 sub_DllKawaigari_0000204C(u8 *arg0) {
    u8 * h1 = arg0;
    u8 var_r2_t93;
    s32 sp0;
    s16 *var_ip;
    s16 *var_r0;
    s16 temp_r4;
    s32 temp_fp;
    s32 temp_r2;
    s32 temp_r6;
    s32 temp_sb;
    s32 temp_sb_c;
    s32 var_lr;
    s32 var_r8;
    u8 *var_r1;
    u8 *var_r3;
    u8 *var_r7;
    u8 temp_lr;
    u8 temp_r4_2;
    u8 var_r2;
    temp_r2 = M2C_FIELD(arg0, s32 *, 0x14);
    sp0 = temp_r2;
    s32 h11 = M2C_FIELD(arg0, s32 *, 0x1C) - temp_r2;
    var_r8 = M2C_FIELD(arg0, s32 *, 0x18) - 2;
    var_r7 = M2C_FIELD(arg0, u8 **, 0);
    var_r0 = M2C_FIELD(arg0, s16 **, 4);
    temp_sb = (h11) + 1;
    temp_sb_c = temp_sb;
    s32 h9 = temp_sb_c;
    if (var_r8 > -1) {
        temp_r6 = temp_r2 - 2;
        temp_fp = temp_r2 - 1;
        do {
            s32 h0 = temp_fp;
            if (h0 > 0) {
                s32 h5 = temp_r6;
                var_r2 = M2C_FIELD(var_r7, u8 *, 0);
                s32 h4 = h5 & 1;
                var_r1 = var_r7;
                var_ip = (s16 *)((u8 *)(var_r0) - 2);
                u8 * h10 = var_r7 - 1;
                var_r3 = M2C_FIELD(h1, s32 *, 0x1C) + (h10);
                if (!(h4)) {
                    temp_lr = M2C_FIELD(var_r7, u8 *, 1);
                    var_r3 += 1;
                    var_r1 = var_r7 + 1;
                    u8 * h8 = var_r3;
                    u8 * h3 = h8;
                    temp_r4 = (*h3 + temp_lr) - (var_r2 * 2);
                    var_r2 = temp_lr;
                    var_ip = (s16 *)((u8 *)(var_ip) + 2);
                    *var_ip = temp_r4;
                }
                var_lr = h0 >> 1;
                if (var_lr != 0) {
                    do {
                        u8 h2 = M2C_FIELD(var_r1, u8 *, 1);
                        var_r2_t93 = var_r2;
                        temp_r4_2 = h2;
                        u8 h7 = M2C_FIELD(var_r3, u8 *, 1);
                        var_lr -= 1;
                        M2C_FIELD(var_ip, s16 *, 2) = (s16) ((h7 + temp_r4_2) - (var_r2_t93 * 2));
                        var_r1 += 2;
                        var_r2 = *var_r1;
                        var_r3 += 2;
                        u8 * h6 = (u8 *)(var_ip) + 4;
                        var_ip = (s16 *)(h6);
                        *var_ip = (*var_r3 + var_r2) - (temp_r4_2 * 2);
                    } while (var_lr != 0);
                }
                var_r7 = var_r7 + h5 + 1;
                var_r0 = var_r0 + (h5 * 1) + 1;
            }
            var_r8 -= 1;
            *var_r0 = 0;
            var_r7 += temp_sb_c;
            var_r0 += h9 * 1;
        } while (var_r8 > -1);
    }
    sub_DllKawaigari_000001A0(var_r0, sp0 * 2);
    return 0;
}
