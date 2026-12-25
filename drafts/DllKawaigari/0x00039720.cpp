//! DllKawaigari:0x00039720 sub_DllKawaigari_00039720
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


extern "C" s32 *sub_DllKawaigari_00000328(...);
extern "C" s32 sub_DllKawaigari_00000338(u8 *, s32 *, f32);
extern "C" s32 sub_DllKawaigari_00000340(s32, f32, f32, f32);
extern "C" s32 sub_DllKawaigari_00000348(s32, f32, f32, f32);
extern "C" s32 sub_DllKawaigari_00000458(...);
extern "C" s32 sub_DllKawaigari_00000460(...);
extern "C" s32 sub_DllKawaigari_0001F424(u8 *, s32 *);
extern "C" s32 sub_DllKawaigari_0001F510(s32 *, u8 *, int);








extern s32 data_DllKawaigari_0010CD9C;

extern "C" s32 sub_DllKawaigari_00039720(u8 *arg0) {
    u8 *arg0_c;
    s32 sp0;
    s32 *temp_r0_2;
    s32 temp_r6_2;
    s32 var_r4;
    u16 temp_r0;
    u8 *temp_r1;
    u8 *temp_r3;
    u8 *temp_r6;
    u8 *temp_r8;
    f32 *count;
    u8 *temp_r0_3_s10;
    f32 *at_6;
    s32 v_4;
    arg0_c = arg0;
    temp_r8 = M2C_FIELD(arg0_c, u8 **, 4);
    temp_r0 = M2C_FIELD(temp_r8, u16 *, 0x4A);
    if (!(temp_r0 == 0x1A)) {
        if (temp_r0 == 0x19) {
            goto block_4;
        }
    } else {
        count = &M2C_FIELD(temp_r8, f32 *, 0x160);
        (*count) = (f32) ((*count) * 0.8f);
        sub_DllKawaigari_0001F510(&sp0, arg0_c, 1);
        goto block_17;
block_4:
        temp_r0_2 = sub_DllKawaigari_00000328(M2C_FIELD(M2C_FIELD(&data_DllKawaigari_0010CD9C, u8 **, 0x48), s32 *, 0x20), "p_BiteCount");
        if (!(temp_r0_2 == 0)) {
            if ((s32) *temp_r0_2 >= 4) {
                goto block_16;
            }
        }
        if (!(M2C_FIELD(&data_DllKawaigari_0010CD9C, s32 *, 0x38) & 1)) {
            if (sub_DllKawaigari_00000458(&data_DllKawaigari_0010CD9C) == 0) {
                goto block_9;
            }
            M2C_FIELD(&data_DllKawaigari_0010CD9C, s32 *, 0x3C) = 3;
            sub_DllKawaigari_00000460(&data_DllKawaigari_0010CD9C);
        }
block_9:
        var_r4 = 0;
        if ((s32) M2C_FIELD(&data_DllKawaigari_0010CD9C, s32 *, 0x3C) <= 0) {
            goto block_16;
        }
loop_12:
        temp_r1 = (arg0_c + (var_r4 * 0xC)) + 0x10;
        temp_r6 = (arg0_c + (var_r4 * 0xC)) + 0x7C;
        temp_r3 = (arg0_c + (var_r4 * 0xC)) + 0x10;
        M2C_FIELD((arg0_c + (var_r4 * 0xC)), f32 *, 0x10) = (f32) (M2C_FIELD((arg0_c + (var_r4 * 0xC)), f32 *, 0x10) + M2C_FIELD((arg0_c + (var_r4 * 0xC)), f32 *, 0x34));
        M2C_FIELD((arg0_c + (var_r4 * 0xC)), f32 *, 0x14) = (f32) (M2C_FIELD((arg0_c + (var_r4 * 0xC)), f32 *, 0x14) + M2C_FIELD((arg0_c + (var_r4 * 0xC)), f32 *, 0x38));
        temp_r0_3_s10 = (arg0_c + (var_r4 * 0xC)) + 0x10;
        M2C_FIELD(temp_r1, f32 *, 8) = (f32) (M2C_FIELD(temp_r0_3_s10, f32 *, 0x8) + M2C_FIELD((arg0_c + (var_r4 * 0xC)), f32 *, 0x3C));
        M2C_FIELD((arg0_c + (var_r4 * 0xC)), f32 *, 0x38) = (f32) (M2C_FIELD((arg0_c + (var_r4 * 0xC)), f32 *, 0x38) - 0.5448139f);
        {
            at_6 = &M2C_FIELD(((u8 *) ((arg0_c + (var_r4 * 0xC)) + 0x58)), f32 *, 0x0);
            *at_6 = (f32) (M2C_FIELD(((u8 *) ((arg0_c + (var_r4 * 0xC)) + 0x58)), f32 *, 0x0) + M2C_FIELD((arg0_c + (var_r4 * 0xC)), f32 *, 0x7C));
        }
        M2C_FIELD(temp_r3, f32 *, 4) = (f32) (M2C_FIELD(temp_r3, f32 *, 4) + M2C_FIELD(temp_r6, f32 *, 4));
        M2C_FIELD(temp_r3, f32 *, 8) = (f32) (M2C_FIELD(temp_r3, f32 *, 8) + M2C_FIELD(temp_r6, f32 *, 8));
        v_4 = M2C_FIELD(&data_DllKawaigari_0010CD9C, s32 *, 4);
        temp_r6_2 = M2C_FIELD((v_4 + (var_r4 * 4)), s32 *, 0x40);
        if (!(temp_r6_2 == 0)) {
            sub_DllKawaigari_00000340(temp_r6_2, M2C_FIELD((arg0_c + (var_r4 * 0xC)), f32 *, 0x10), M2C_FIELD(temp_r1, f32 *, 4), M2C_FIELD(temp_r1, f32 *, 8));
            if (temp_r3 == 0) {
                goto block_15;
            }
            sub_DllKawaigari_00000348(temp_r6_2, M2C_FIELD(((u8 *) ((arg0_c + (var_r4 * 0xC)) + 0x58)), f32 *, 0x0), M2C_FIELD(temp_r3, f32 *, 4), M2C_FIELD(temp_r3, f32 *, 8));
        }
block_15:
        var_r4 += 1;
        s32 rhs = (s32) M2C_FIELD(&data_DllKawaigari_0010CD9C, s32 *, 0x3C);
        if (var_r4 < rhs) {
            goto loop_12;
        }
    }
block_16:
    sub_DllKawaigari_0001F510(&sp0, arg0_c, 0);
    sub_DllKawaigari_00000338(M2C_FIELD(arg0_c, u8 **, 4), &sp0, 0.125f);
    sub_DllKawaigari_0001F424(arg0_c, &sp0);
block_17:
    if (!(!(M2C_FIELD(temp_r8, f32 *, 0x1C) > M2C_FIELD(temp_r8, f32 *, 0x14)))) {
        return 1;
    }
    return 0;
}
