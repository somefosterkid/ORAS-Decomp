//@flags: fpreg
//! 0x001078D0 sub_main_001078D0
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


extern "C" s32 _ZdaPv(...);
extern "C" s32 _ZdlPv(...);
extern "C" s32 sub_main_0010A350(void* p, s32 id);
extern "C" s32 sub_main_0010AA3C(int);
extern "C" s32 sub_main_0010CEFC(void);
extern "C" s32 sub_main_0010D018(u8 *, int);
extern "C" s32 sub_main_0010D0B8(u8 *);
extern "C" s32 sub_main_0010D1D4(u8 *);
extern "C" s32 sub_main_0010D2F0(void);
extern "C" void *sub_main_0010E060(void* owner);
extern "C" s32 sub_main_0010E0A0(s32, s32);
extern "C" s32 sub_main_00111F68(s32);
extern "C" s32 sub_main_00115904(...);
extern "C" s32 sub_main_0011BF44(...);
extern "C" s32 sub_main_0011BFFC(s32);
extern "C" s32 sub_main_0011E1DC(u8 *, int);
extern "C" s32 sub_main_0014E380(void);

















extern s32 data_0058E010;
extern s32 data_00592810;
extern s32 data_005F4F88;
extern s32 data_00630F2C;

extern "C" void sub_main_001078D0(s32 arg0) {
    s32 sp0;
    s32 sp4;
    s32 sp8;
    s32 spC;
    s32 sp10;
    s32 sp14;
    s32 var_r4_3;
    u32 var_r0;
    u32 var_r4;
    u32 var_r4_2;
    u32 var_r4_4;
    u8 temp_r0_2;
    u8 **temp_r0_3;
    s32 *temp_r0;
    u8 *temp_r1;
    u8 *temp_r2;
    u8 *temp_r4;
    u8 *temp_r4_2;
    u8 *temp_r4_3;
    u8 *temp_r5;
    u8 *temp_r5_2;

    if (M2C_FIELD(&data_005F4F88, u8 *, 0) != 0) {
        sub_main_0010CEFC();
        if (M2C_FIELD(&data_005F4F88, u8 *, 1) != 0) {
            temp_r5 = M2C_FIELD(&data_005F4F88, u8 **, 0x10);
            temp_r0 = &data_00592810 + 0xD8;
            M2C_FIELD(&sp14, s32 *, 0) = (s32) M2C_FIELD(&data_00592810, s32 *, 0xEC);
            M2C_FIELD(&sp14, s32 *, 4) = (s32) M2C_FIELD((&data_00592810 + 0xEC), s32 *, 4);
            var_r4 = 0;
            sp0 = M2C_FIELD(&data_00592810, s32 *, 0xD8);
            sp4 = M2C_FIELD(temp_r0, s32 *, 4);
            sp8 = M2C_FIELD(temp_r0, s32 *, 8);
            spC = M2C_FIELD(temp_r0, s32 *, 0xC);
            sp10 = M2C_FIELD(temp_r0, s32 *, 0x10);
            do {
                sub_main_0011BF44(M2C_FIELD(temp_r5, s32 *, 4), sub_main_00115904((&sp0)[var_r4]), 0);
                var_r4 += 1;
            } while (var_r4 < 7U);
            if (M2C_FIELD(&data_005F4F88, u8 *, 1) != 0) {
                temp_r1 = M2C_FIELD(M2C_FIELD(&data_005F4F88, u8 **, 0x10), u8 **, 0x18);
                var_r0 = 0;
                do {
                    temp_r2 = temp_r1 + (var_r0 * 8);
                    var_r0 += 1;
                    M2C_FIELD(temp_r2, s32 *, 0xC) = -1;
                    M2C_FIELD(temp_r2, f32 *, 0x10) = 1.0f;
                } while (var_r0 < 2U);
                M2C_FIELD(temp_r1, s32 *, 4) = 0;
                M2C_FIELD(temp_r1, s32 *, 8) = 0;
                temp_r4 = M2C_FIELD(&data_005F4F88, u8 **, 0x10);
                sub_main_0011BF44(M2C_FIELD(temp_r4, s32 *, 4), sub_main_00115904(0x90004), 0xA);
            }
        }
        sub_main_0011BFFC(M2C_FIELD(M2C_FIELD(&data_005F4F88, u8 **, 0x10), s32 *, 4));
        sub_main_0010AA3C(3);
loop_9:
        sub_main_00111F68(arg0);
        var_r4_2 = 0;
        if ((u32) M2C_FIELD(&data_005F4F88, u32 *, 0xC) > 0U) {
loop_10:
            temp_r5_2 = (u8 *) (*(&data_00630F2C + (var_r4_2 * 4)));
            temp_r0_2 = M2C_FIELD(temp_r5_2, u8 *, 0x18);
            switch (temp_r0_2) {                    /* irregular */
            case 4:
            case 5:
                sub_main_0010D018(temp_r5_2, 0);
            default:
block_21:
                sub_main_0011E1DC(temp_r5_2, 0);
                M2C_FIELD(temp_r5_2, u8 *, 0x18) = 1U;
                M2C_FIELD(temp_r5_2, s8 *, 0x6D) = 0;
            case 0:
                var_r4_2 += 1;
                if (var_r4_2 < (u32) M2C_FIELD(&data_005F4F88, u32 *, 0xC)) {
                    goto loop_10;
                }
                break;
            case 2:
                if ((sub_main_0010E0A0(M2C_FIELD(temp_r5_2, s32 *, 0xC), M2C_FIELD(temp_r5_2, s32 *, 0x54)) != 0) && (sub_main_0010E0A0(M2C_FIELD(temp_r5_2, s32 *, 0xC), M2C_FIELD(temp_r5_2, s32 *, 0x60)) != 0)) {
                    goto block_21;
                }
                sub_main_0011BFFC(M2C_FIELD(M2C_FIELD(&data_005F4F88, u8 **, 0x10), s32 *, 4));
                sub_main_0010AA3C(3);
                goto loop_9;
            }
        }
        temp_r4_2 = M2C_FIELD(&data_005F4F88, u8 **, 0x10);
        sub_main_0011BF44(M2C_FIELD(temp_r4_2, s32 *, 4), sub_main_00115904(data_0058E010), 0);
loop_24:
        if (sub_main_0010D1D4(M2C_FIELD(&data_005F4F88, u8 **, 0x10)) == 0) {
            sub_main_0011BFFC(M2C_FIELD(M2C_FIELD(&data_005F4F88, u8 **, 0x10), s32 *, 4));
            sub_main_0010AA3C(3);
            goto loop_24;
        }
        var_r4_3 = 0;
        do {
            sub_main_0011BFFC(M2C_FIELD(M2C_FIELD(&data_005F4F88, u8 **, 0x10), s32 *, 4));
            sub_main_0010AA3C(3);
            var_r4_3 += 1;
        } while (var_r4_3 < 0xF);
        if (M2C_FIELD(&data_005F4F88, u8 *, 0) != 0) {
            M2C_FIELD(&data_005F4F88, u8 *, 0) = 0U;
            sub_main_0010D0B8(M2C_FIELD(&data_005F4F88, u8 **, 0x10));
            sub_main_0014E380();
            sub_main_0010A350(sub_main_0010E060(0), 0x64);
            var_r4_4 = 0;
            do {
                temp_r0_3 = (u8 **) (*(&data_00630F2C + (var_r4_4 * 4)));
                if (temp_r0_3 != 0) {
                    M2C_FIELD(*temp_r0_3, s32 (**)(...), 4)(temp_r0_3);
                }
                var_r4_4 += 1;
            } while (var_r4_4 < 0xCU);
            M2C_FIELD(&data_005F4F88, u8 *, 1) = 0U;
            if (M2C_FIELD(&data_005F4F88, u8 **, 4) != 0) {
                temp_r4_3 = M2C_FIELD(&data_005F4F88, u8 **, 4);
                _ZdaPv(M2C_FIELD(M2C_FIELD(&data_005F4F88, u8 **, 4), s32 *, 0xC));
                _ZdlPv(temp_r4_3);
                M2C_FIELD(&data_005F4F88, u8 **, 4) = 0;
            }
            sub_main_0010D2F0();
        }
    }
}
