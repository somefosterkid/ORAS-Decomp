//@flags: fpregO2
//! 0x0042DE98 sub_main_0042DE98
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


extern "C" s32 sub_main_001027F0(s32 *, s32, s32, s32, s32);
extern "C" s32 *sub_main_00123574(int, s32);
extern "C" s32 sub_main_00139C5C(u8 *, u8);
extern "C" u8 *sub_main_0013FA78(int, s32, int);
extern "C" u8 *sub_main_0014E424(u8 *, s32, int, int);
extern "C" s32 sub_main_002C6BE8(...);
extern "C" s32 sub_main_002C7D1C(...);
extern "C" s32 sub_main_002C8A3C(...);
extern "C" s32 sub_main_002FF288(...);









extern s32 data_005DFE8C;
extern s32 data_00617970;
extern s32 data_0062F7F4;

//! 0x0042DE98 sub_main_0042DE98
extern "C" s32 sub_main_0042DE98(u8 *arg0, u8 arg1, u8 *arg2) {
    s32 arg1_c = arg1;
    s32 *temp_r0_3;
    s32 temp_r1;
    s32 temp_sb;
    s32 temp_sl;
    s32 var_r7;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r6;
    u8 *var_r0;

    temp_r1 = M2C_FIELD(arg0, s32 *, 4);
    var_r7 = 0xE7E3FFFF;
    if ((temp_r1 != 0) && (M2C_FIELD(arg0, u8 **, 0x28) == 0)) {
        var_r0 = sub_main_0013FA78(0x844, temp_r1, 1);
        if (var_r0 != 0) {
            temp_sl = M2C_FIELD(arg0, s32 *, 4);
            int k72 = 0x2000;
            temp_r0 = sub_main_0014E424(var_r0, temp_sl, k72, 1);
            M2C_FIELD(temp_r0, s32 **, 0) = &data_005DFE8C;
            M2C_FIELD(temp_r0, s32 *, 0x28) = 0;
            M2C_FIELD(temp_r0, s8 *, 0x2C) = 0;
            M2C_FIELD(temp_r0, s32 *, 0x30) = (s32) M2C_FIELD(arg2, s32 *, 4);
            M2C_FIELD(temp_r0, s32 *, 0x34) = (s32) M2C_FIELD(arg2, s32 *, 8);
            temp_r0_2 = temp_r0 + 0x34;
            M2C_FIELD(temp_r0_2, s32 *, 4) = 0xE7E3FFFF;
            temp_r6 = (u8 *) ((sub_main_002C8A3C(sub_main_002C7D1C(sub_main_002C6BE8(temp_r0_2 + 4 + 4) + 0x14) + 0x400 + 0x3D8) - 0x800) - 0x28);
            temp_sb = data_0062F7F4 + 0x460;
            temp_r0_3 = sub_main_00123574(0x200, temp_sl);
            M2C_FIELD(temp_r6, s32 **, 0x28) = temp_r0_3;
            *temp_r0_3 = 0;
            s32* p_data_006179703 = &data_00617970;
            sub_main_001027F0(M2C_FIELD(temp_r6, s32 **, 0x28), M2C_FIELD(&(*p_data_006179703), s32 *, 0x40), temp_sb, M2C_FIELD(arg2, s32 *, 0), M2C_FIELD(arg2, s32 *, 0xC));
            sub_main_002FF288(temp_r6 + 0x800 + 0x3C, M2C_FIELD(arg2, s32 *, 0));
            var_r0 = temp_r6;
        }
        M2C_FIELD(arg0, u8 **, 0x28) = var_r0;
        if (var_r0 != 0) {
            M2C_FIELD(arg0, u8 *, 0x455) = arg1_c;
            sub_main_00139C5C(var_r0, arg1_c);
            var_r7 = 0;
        }
    }
    return var_r7;
}
