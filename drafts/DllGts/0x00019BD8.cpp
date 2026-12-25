//! DllGts:0x00019BD8 sub_DllGts_00019BD8
#include "types.h"
struct Unk_StreamBuf;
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


extern "C" s32 sub_DllGts_000001B4(...);
extern "C" s32 sub_DllGts_000001DC(...);
extern "C" u8 *sub_DllGts_00000394(u32 size);
extern "C" s32 sub_DllGts_0000054C(s32 *);
extern "C" u8 **sub_DllGts_0000055C(int, int);
extern "C" s32 sub_DllGts_00000564(u8 **, int);
extern "C" s32 sub_DllGts_0000056C(u8 **, u8 *, int, int);
extern "C" s32 sub_DllGts_0000061C(...);
extern "C" s32 sub_DllGts_00000634(...);
extern "C" s32 **sub_DllGts_000009FC(s32 *);
extern "C" s32 sub_DllGts_00000A04(void);
extern "C" s32 sub_DllGts_00000A0C(...);
extern "C" s32 sub_DllGts_00000A14(Unk_StreamBuf *b, u32 data, u32 len, u32 flag);
extern "C" s32 sub_DllGts_00000A1C(s32 *, s32 *);
extern "C" s32 sub_DllGts_00000A2C(void*);
extern "C" s32 sub_DllGts_00000ADC(...);
extern "C" s32 sub_DllGts_00000E1C(...);
extern "C" s32 sub_DllGts_00000E24(s32 *, s32 * *);
extern "C" s32 sub_DllGts_0000C148(...);
extern "C" s32 sub_DllGts_0000FBA4(u8 *);




















extern s32 data_005DA7C0;
extern s32 data_DllGts_0001D024;
extern s32 data_DllGts_000200B0;
extern s32 data_DllGts_000200D0;
extern s32 data_DllGts_00020150;
extern s32 data_DllGts_000201F0;
extern s32 data_DllGts_00020310;

extern "C" s32 sub_DllGts_00019BD8(u8 *arg0, u8 *arg1, u8 *arg2, u8 *arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg8, s32 arg9) {
    s32 *sp0;
    s32 *sp8;
    s32 sp10;
    s32 sp14;
    s32 sp18;
    s32 *sp20;
    s32 sp28;
    s32 *sp38;
    s32 sp40;
    s16 sp50;
    s32 sp54;
    s32 sp74;
    s32 sp94;
    s8 spB4;
    s32 *spC0;
    s32 spC8;
    s32 spCC;
    s32 spD0;
    s32 spD4;
    s32 spD8;
    s32 **spF0;                                 /* compiler-managed */
    s32 **spF4;
    s32 **spF8;
    s32 spFC;
    s32 sp100;
    s32 sp104;
    s32 sp118;
    s32 *sp138;
    s32 *sp140;
    s32 sp148;
    s32 sp150;
    s32 *sp158;
    s32 sp160;
    s32 sp164;
    s32 sp16C;
    s32 *sp170;
    s32 sp178;
    s32 sp180;
    s32 **temp_r0_3;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r4_2;
    s32 temp_r4_3;
    s32 temp_r7;
    s32 temp_r7_2;
    u8 **temp_r0_4;
    u8 **temp_sl;
    u8 *temp_r0_5;
    u8 *temp_r4;

    if (M2C_FIELD(arg0, u8 *, 0x15) == 0) {
        if (M2C_FIELD(arg0, u8 *, 0x14) != 0) {
            M2C_FIELD(arg0, u8 *, 0x15) = 1U;
            M2C_FIELD(arg0, u8 ***, 0x1C) = 0;
            temp_sl = sub_DllGts_0000055C(1, 0xEA60);
            sp140 = &data_DllGts_000200B0;
            M2C_FIELD(&sp148, s32 *, 0) = 0;
            M2C_FIELD(&sp148, s32 *, 4) = 0;
            spF4 = &sp140;
            spF8 = &spC0;
            spC8 = 0;
            spCC = 0;
            spC0 = &data_DllGts_000200D0;
            spD0 = 0;
            spD4 = 0;
            sp158 = &data_DllGts_000200D0;
            sp150 = 0;
            sp160 = 0;
            sp16C = 0;
            spF0 = &sp158;
            M2C_FIELD(&sp164, s32 *, 0) = 0;
            M2C_FIELD(&sp164, s32 *, 4) = 0;
            sp8 = &data_DllGts_000200B0;
            sp138 = &data_DllGts_000201F0;
            sp0 = &data_DllGts_000201F0;
            sp10 = 0;
            sp14 = 0;
            sp18 = 0;
            sp20 = &data_DllGts_000200D0;
            M2C_FIELD(&sp28, s32 *, 0) = 0;
            M2C_FIELD(&sp28, s32 *, 4) = 0;
            M2C_FIELD(&sp28, s32 *, 8) = 0;
            M2C_FIELD(&sp28, s32 *, 0xC) = 0;
            sp38 = &data_DllGts_000200D0;
            M2C_FIELD(&sp40, s32 *, 0) = 0;
            M2C_FIELD(&sp40, s32 *, 4) = 0;
            M2C_FIELD(&sp40, s32 *, 8) = 0;
            M2C_FIELD(&sp40, s32 *, 0xC) = 0;
            temp_r4 = (u8 *) (sub_DllGts_0000061C(sub_DllGts_0000061C(sub_DllGts_0000061C(&sp0 + 0x54) + 0x20, 0) + 0x20, 0) - 0x94);
            M2C_FIELD(temp_r4, s32 **, 0) = &data_DllGts_00020150;
            sub_DllGts_00000E1C(temp_r4 + 8, &sp140);
            sub_DllGts_00000ADC(temp_r4 + 0x20, spF8);
            sub_DllGts_00000ADC(temp_r4 + 0x38, spF0);
            M2C_FIELD(temp_r4, s16 *, 0x50) = 0x5A;
            sub_DllGts_000001B4(temp_r4 + 0x54);
            sub_DllGts_000001B4(temp_r4 + 0x74);
            sub_DllGts_000001B4(temp_r4 + 0x94);
            M2C_FIELD(temp_r4, s8 *, 0xB4) = 0;
            if (M2C_FIELD(arg3, s32 *, 4) != M2C_FIELD(arg3, s32 *, 0)) {
                spF0 = (s32 **) (&data_DllGts_000200D0);
                M2C_FIELD(&sp100, s32 *, 0) = 0;
                M2C_FIELD(&sp100, s32 *, 4) = 0;
                spF8 = 0;
                spFC = 0;
                temp_r0 = M2C_FIELD(arg3, s32 *, 0);
                sub_DllGts_0000C148(temp_r0, M2C_FIELD(arg3, s32 *, 4) - temp_r0, &spF0);
                sub_DllGts_00000ADC(&sp38, &spF0);
            }
            if (M2C_FIELD(arg2, s32 *, 4) != M2C_FIELD(arg2, s32 *, 0)) {
                sp104 = 0;
                spF0 = (s32 **) (&data_DllGts_000200D0);
                M2C_FIELD(&spF8, s32 ***, 0) = 0;
                M2C_FIELD(&spF8, s32 *, 4) = 0;
                M2C_FIELD(&spF8, s32 *, 8) = 0;
                temp_r0_2 = M2C_FIELD(arg2, s32 *, 0);
                sub_DllGts_0000C148(temp_r0_2, M2C_FIELD(arg2, s32 *, 4) - temp_r0_2, &spF0);
                sub_DllGts_00000ADC(&sp20, &spF0);
            }
            if (M2C_FIELD(arg1, s32 *, 4) != M2C_FIELD(arg1, s32 *, 0)) {
                sp170 = &data_DllGts_000200B0;
                M2C_FIELD(&sp178, s32 *, 0) = 0;
                M2C_FIELD(&sp178, s32 *, 4) = 0;
                sp180 = 0;
                temp_r7 = M2C_FIELD(arg1, s32 *, 0);
                temp_r4_2 = M2C_FIELD(arg1, s32 *, 4) - temp_r7;
                temp_r0_3 = sub_DllGts_000009FC(&sp118);
                *temp_r0_3 = &data_005DA7C0;
                sub_DllGts_00000A0C(temp_r0_3, sub_DllGts_00000A04(), 0);
                sub_DllGts_00000A14((Unk_StreamBuf *)(&sp118), temp_r7, temp_r4_2, -1);
                sub_DllGts_00000A1C(&spD8, &sp118);
                sub_DllGts_00000E24(&spD8, &sp170);
                sub_DllGts_0000054C(&spD8);
                sub_DllGts_00000A2C(&sp118);
                sub_DllGts_00000E1C(&sp8, &sp170);
            }
            sp50 = (s16) arg8;
            sub_DllGts_000001B4(&sp54);
            if (arg4 != 0) {
                sub_DllGts_00000634(&sp0 + 0x54, arg4, 0xA0);
            }
            sub_DllGts_000001B4(&sp74);
            if (arg5 != 0) {
                sub_DllGts_00000634(&sp0 + 0x74, arg5, 0xE8);
            }
            temp_r4_3 = M2C_FIELD(&arg6, s32 *, 0);
            temp_r7_2 = M2C_FIELD(&arg6, s32 *, 4);
            sub_DllGts_000001B4(&sp94);
            if (temp_r4_3 != 0) {
                sub_DllGts_00000634(&sp0 + 0x94, temp_r4_3, temp_r7_2);
            }
            spB4 = (s8) arg9;
            temp_r0_4 = M2C_FIELD(arg0, u8 ***, 0x18);
            if (M2C_FIELD(*temp_r0_4, s32 (**)(u8 **, u8 **, s32 **, s32), 0xE8)(temp_r0_4, temp_sl, &sp0, M2C_FIELD(arg0, s32 *, 0x28)) != 0) {
                M2C_FIELD(arg0, u8 ***, 0x1C) = temp_sl;
                temp_r0_5 = sub_DllGts_00000394(0x14);
                if (temp_r0_5 != 0) {
                    M2C_FIELD(temp_r0_5, u8 **, 4) = arg0;
                    M2C_FIELD(temp_r0_5, s32 *, 8) = (s32) M2C_FIELD(&data_DllGts_0001D024, s32 *, 0);
                    M2C_FIELD((temp_r0_5 + 8), s32 *, 4) = (s32) M2C_FIELD(&data_DllGts_0001D024, s32 *, 4);
                    M2C_FIELD(temp_r0_5, s32 **, 0) = &data_DllGts_00020310;
                    M2C_FIELD(temp_r0_5, u8 ***, 0x10) = temp_sl;
                    sub_DllGts_00000564(temp_sl, 2);
                    sub_DllGts_0000056C(temp_sl, temp_r0_5, 0, 1);
                }
                sp0 = sp138;
                sub_DllGts_000001DC(sub_DllGts_000001DC(sub_DllGts_000001DC(&sp94) - 0x20) - 0x20);
                return 1;
            }
            sub_DllGts_0000FBA4(arg0);
            if (temp_sl != 0) {
                M2C_FIELD(*temp_sl, s32 (**)(u8 **), 4)(temp_sl);
            }
            M2C_FIELD(arg0, u8 *, 0x15) = 0U;
            sp0 = sp138;
            sub_DllGts_000001DC(sub_DllGts_000001DC(sub_DllGts_000001DC(&sp94) - 0x20) - 0x20);
            return 0;
        }
        /* Duplicate return node #20. Try simplifying control flow for better match */
        return 0;
    }
    return 0;
}
