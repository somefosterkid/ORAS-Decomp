//! 0x00318B74 sub_main_00318B74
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


extern "C" s32 sub_main_003176A4(u8 *, u8 **);
extern "C" u8 *sub_main_00318CD8(u8 *, u8 **, s32, s32, s32);
extern "C" s32 sub_main_003B6900(u8 *, int);



//! 0x00318B74 sub_main_00318B74
extern "C" u8 *sub_main_00318B74(s32 arg0, s32 arg1, s32 arg2, u8 **arg3) {
    s32 h8 = arg1;
    h8 = h8;
    s32 h6 = arg0;
    int k86 = 0x40;
    arg2 = arg2;
    u8 **temp_r0_2;
    u8 *temp_r0;
    u8 *var_r0;
    var_r0 = M2C_FIELD(*arg3, u8 *(**)(u8 **, s32, s32), 8)(arg3, 0x58, 4);
    if (var_r0 != 0) {
        u8 ** h10 = arg3;
        arg3 = h10;
        s32 h5 = arg2;
        temp_r0 = sub_main_00318CD8(var_r0, arg3, h6, h8, h5);
        u8 ** h1 = h10;
        u8 * h7 = temp_r0;
        u8 * h3 = h7;
        s32 h2 = (s32) (sub_main_003176A4(h7, h1) & 0x80000000);
        if ((s16)h2 >= 0) {
            u8 * h4 = h7;
            M2C_FIELD(h4, s32 *, 0x28) = sub_main_003B6900(h4, 1);
            M2C_FIELD(h3, s32 *, 0x2C) = sub_main_003B6900(h3, 2);
            M2C_FIELD(h4, s32 *, 0x30) = sub_main_003B6900(h4, 4);
            M2C_FIELD(h4, s32 *, 0x34) = sub_main_003B6900(h4, 8);
            u8 * h13 = h4;
            M2C_FIELD(h13, s32 *, 0x38) = sub_main_003B6900(h13, 0x10);
            M2C_FIELD(h13, s32 *, 0x3C) = sub_main_003B6900(h13, 0x20);
            u8 * h0 = h13;
            M2C_FIELD(h0, s32 *, 0x40) = sub_main_003B6900(h0, 0x80);
            u8 * h12 = h0;
            M2C_FIELD(h12, s32 *, 0x44) = sub_main_003B6900(h12, 0x100);
            M2C_FIELD(h0, s32 *, 0x48) = sub_main_003B6900(h0, 0x200);
            M2C_FIELD(h0, s32 *, 0x4C) = sub_main_003B6900(h0, 0x400);
            M2C_FIELD(h0, s32 *, 0x50) = sub_main_003B6900(h0, 0x800);
            u32 h11 = sub_main_003B6900(h0, 0x1000);
            M2C_FIELD(h0, s32 *, 0x54) = h11;
            var_r0 = h0;
            /* Duplicate return node #3. Try simplifying control flow for better match */
            return var_r0;
        }
        u8 * h9 = h7;
        if (h7 != 0) {
            (*M2C_FIELD(h7, s32 (***)(u8 *), 0))(h7);
            temp_r0_2 = M2C_FIELD(h9, u8 ***, 4);
            M2C_FIELD(*temp_r0_2, s32 (**)(u8 **, u8 *), 0xC)(temp_r0_2, h7);
        }
        return 0;
    }
    return var_r0;
}
