//@flags: O2
//! 0x00380A2C sub_main_00380A2C
#include "types.h"
#include "MathTypes.h"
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



extern s32 data_005A4924;
extern s32 data_005A5644;

extern "C" s32 sub_main_00380A2C(u8 *arg0, u8 *arg1) {
    u8 *temp_r1_s;
    s32 ahead;
    u8 *arg0_38;
    u8 *ptr0;
    s32 temp_r5;
    s32 var_r2;
    s32 var_sl;
    u8 *temp_ip;
    u8 *temp_r1;
    u8 *temp_r1_2;
    u8 *temp_r2;
    u8 *temp_r2_2;
    u8 *temp_r2_3;
    u8 *temp_r3;
    s32 *temp_r6;
    var_sl = 1;
    if (M2C_FIELD(arg1, u8 *, 9) == 0) {
        var_sl = 0;
    } else {
        M2C_FIELD(arg0, Vec3 *, 0x4) = M2C_FIELD(arg1, Vec3 *, 0x0);
        var_r2 = 0;
        do {
            temp_r3 = arg0 + (var_r2 * 0x10);
            temp_r1 = M2C_FIELD(temp_r3, u8 **, 0x10);
            temp_r1_s = temp_r1;
            temp_r5 = var_r2 * 3;
            var_r2 += 1;
            temp_r6 = (s32 *)((u8 *)(&data_005A4924) + (temp_r5 * 4));
            M2C_FIELD(temp_r1, s32 *, 0) = ROTATE_RIGHT(M2C_FIELD(arg0, s32 *, 8), 0x10);
            M2C_FIELD(temp_r1, s32 *, 4) = (s32) (*((s32 *)((u8 *)(&data_005A4924) + (temp_r5 * 4))) | 0xF0000);
            M2C_FIELD(temp_r1, u32 *, 8) = (u32) ((u32) M2C_FIELD(arg0, u32 *, 4) >> 3);
            M2C_FIELD(temp_r1_s, s32 *, 0xC) = (s32) (M2C_FIELD(temp_r6, s32 *, 4) | 0xF0000);
            M2C_FIELD(temp_r1_s, s32 *, 0x10) = (s32) M2C_FIELD(arg0, u8 *, 0xC);
            temp_r1_2 = temp_r1_s + 0x14;
            M2C_FIELD(temp_r1_s, s32 *, 0x14) = (s32) (M2C_FIELD(temp_r6, s32 *, 8) | 0xF0000);
            M2C_FIELD(temp_r1_2, s32 *, 4) = 1;
            M2C_FIELD(temp_r1_2, s32 *, 8) = 0xF023D;
            M2C_FIELD(temp_r3, s32 *, 0x14) = 8;
            M2C_FIELD((temp_r3 + 0x10), s32 *, 8) = (s32) M2C_FIELD(temp_r3, s32 *, 0x10);
            M2C_FIELD(((temp_r3 + 0x10) + 8), s32 *, 4) = 8;
        } while (var_r2 < 3);
    }
    temp_r2_3 = arg0 + 0x38;
    temp_r2 = M2C_FIELD(arg0, u8 **, 0x40);
    *(s64 *)((u8 *)(temp_r2) + 0x0) = *(s64 *)((u8 *)(arg0) + 0x18);
    temp_r2_2 = M2C_FIELD(arg0, u8 **, 0x40);
    *(s64 *)((u8 *)(temp_r2_2) + 0x8) = *(s64 *)((u8 *)(arg0) + 0x28);
    temp_ip = M2C_FIELD(temp_r2_3, u8 **, 8);
    ahead = M2C_FIELD(temp_r2_3, s32 *, 4);
    arg0_38 = arg0 + 0x38;
    M2C_FIELD(temp_ip, s32 *, 0x10) = (s32) M2C_FIELD(arg0_38, s32 *, 0x0);
    M2C_FIELD(temp_ip, s32 *, 0x14) = (s32) ahead;
    M2C_FIELD(M2C_FIELD(arg0_38, u8 **, 0x8), u8 *, 0x18) = M2C_FIELD(arg0, u8 *, 0xC);
    ptr0 = M2C_FIELD(arg0_38, u8 **, 0x8);
    M2C_FIELD(ptr0, u8 *, 0x19) = (u8) M2C_FIELD(arg0, u8 *, 0xD);
    M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x40), s32 **, 0x1C) = &data_005A5644;
    return var_sl;
}
