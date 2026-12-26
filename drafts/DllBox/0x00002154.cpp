//@flags: fpreg
//! DllBox:0x00002154 sub_DllBox_00002154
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
template <class T, class U> static inline T M2C_bitcast(U x) { return sizeof(T) == sizeof(U) ? *(T *)&x : (T)x; }
#define M2C_BITWISE(type, expr) (M2C_bitcast<type>(expr))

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


extern "C" s32 sub_DllBox_000001B8(void* a, u32 b, u32 c, u32 d);
extern "C" s32 sub_DllBox_000001E0(s32);
extern "C" s32 sub_DllBox_000001F8(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllBox_000002F0(...);
extern "C" s32 sub_DllBox_00001978(u8 *);
extern "C" s32 sub_DllBox_00003DC8(u8 *, u32);
extern "C" s32 sub_DllBox_00010C3C(...);
extern "C" s32 sub_DllBox_000118B4(u8 *, int, int);
extern "C" s32 sub_DllBox_00011A14(u8 *, int, u8 *, int);
extern "C" s32 sub_DllBox_000122D0(...);
extern "C" s32 sub_DllBox_00012334(...);











extern u8 data_DllBox_000204F8;
extern u8 data_DllBox_000208D0;
extern s32 data_DllBox_000211FC;
extern s32 data_DllBox_00021214;

static __forceinline s32 Value1(s32 var_r1_1) { s32 r = ( ( s32 ) ( var_r1_1 + 1 ) ) + 1; return r; }
extern "C" s32 sub_DllBox_00002154(u8 *arg0, u32 arg1) {
    s32 k;
    u8 *arg0_c = arg0;
    u8 *arg0_1;
    u8 *temp_r4_2;
    s32 sp0[5];
    s32 *var_r0;
    s32 temp_r4;
    s32 temp_r8;
    s32 var_r1;
    s32 var_r2;
    s32 var_r4;
    s32 var_r4_2;
    s32 var_r4_3;
    s32 var_r4_4;
    s32 var_r4_5;
    u8 *temp_r4_3;
    u8 *temp_r4_4;
    u8 *temp_r5;
    u8 *temp_r5_2;
    u8 *temp_r6;
    u8 *temp_r6_c;
    u8 *temp_r6_2;
    u8 *temp_r6_3;
    temp_r5 = M2C_FIELD(arg0_c, u8 **, 0x50);
    switch (arg1) {
    case 0:
    case 14:
    case 15:
    case 16:
        { s32 arg2_0 = 0; sub_DllBox_000001F8(arg2_0, 0, 0); }
        break;
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
        {
            s32 sp0[5];
            {
                u8 *at = &M2C_FIELD(temp_r5, u8 *, 0x536);
                *at = (u8) (arg1 - 1);
            }
            var_r1 = 0x10;
            var_r2 = 2;
            var_r0 = (s32 *)(((u8 *) &sp0) - 4);
            for (;;) {
                var_r2 -= 1;
                M2C_FIELD(var_r0, s32 *, 4) = (s32) (var_r1 + (M2C_FIELD(temp_r5, u8 *, 0x536) * 4));
                temp_r8 = ((s32) (var_r1 + 1)) + (M2C_FIELD((temp_r5 + 0x500), u8 *, 0x36) * 4);
                var_r1 = Value1(var_r1);
                var_r0 += 2;
                *var_r0 = temp_r8;
                if (var_r2 == 0) {
                    break;
                }
            }
            var_r4 = 4;
            if (arg1 == 5 && sub_DllBox_000002F0(*M2C_FIELD(arg0_c, s32 **, 4), 2) != 0) {
                var_r4 = 5;
                sp0[4] = 0x28;
            }
            (&sp0[0])[var_r4] = 0x2A;
            temp_r4 = var_r4 + 1;
            arg0_1 = arg0_c + 0x1;
            sub_DllBox_00010C3C(M2C_FIELD(temp_r5, u8 **, 0), &sp0[0], temp_r4, arg0_1 + 0x53);
            if (temp_r4 == 6) {
                sub_DllBox_000118B4(arg0_c, 0x2E, 0xA);
            } else {
                sub_DllBox_000118B4(arg0_c, 0x2D, 0xA);
            }
            temp_r4_2 = M2C_FIELD(temp_r5, u8 **, 4);
            sub_DllBox_000122D0(arg0_c, 1, 0, sub_DllBox_00012334(temp_r4_2, sub_DllBox_000001E0(M2C_FIELD(temp_r4_2, s32 *, 0x1C))));
            sp0[0] = 0;
            sub_DllBox_00011A14(M2C_FIELD(temp_r5, u8 **, 0), 0xB, arg0_c + 0x54, 0);
            break;
        }
    case 6:
        temp_r6 = M2C_FIELD(temp_r5, u8 **, 0);
        temp_r6_c = temp_r6;
        var_r4_2 = 0;
        do {
            sub_DllBox_000001B8(M2C_FIELD(temp_r6_c, void **, 4), 2, M2C_FIELD((&data_DllBox_000204F8 + (var_r4_2 * 0xC)), s32 *, 0), 0);
            var_r4_2 += 1;
        } while (var_r4_2 < 6);
        temp_r5_2 = M2C_FIELD(temp_r5, u8 **, 0);
        var_r4_3 = 0;
        do {
            sub_DllBox_000001B8(M2C_FIELD(temp_r5_2, void **, 4), 2, M2C_FIELD((&data_DllBox_000208D0 + (var_r4_3 * 8)), s32 *, 0), 0);
            var_r4_3 += 1;
        } while (var_r4_3 < 3);
        return sub_DllBox_00001978(arg0_c);
    case 7:
        sub_DllBox_00010C3C(M2C_FIELD(temp_r5, u8 **, 0), &data_DllBox_000211FC, 6, arg0_c + 0x54);
        {
            u8 *at_1 = &M2C_FIELD(temp_r5, u8 *, 0x536);
            *at_1 = 5U;
        }
        sub_DllBox_000118B4(arg0_c, 0x2F, 0xA);
        temp_r4_3 = M2C_FIELD(temp_r5, u8 **, 4);
        sub_DllBox_000122D0(arg0_c, 1, 0, sub_DllBox_00012334(temp_r4_3, sub_DllBox_000001E0(M2C_FIELD(temp_r4_3, s32 *, 0x1C))));
        break;
    case 8:
        sub_DllBox_00010C3C(M2C_FIELD(temp_r5, u8 **, 0), &data_DllBox_00021214, 6, arg0_c + 0x54);
        {
            u8 *at_2 = &M2C_FIELD(temp_r5, u8 *, 0x536);
            *at_2 = 4U;
        }
        sub_DllBox_000118B4(arg0_c, 0x2E, 0xA);
        temp_r4_4 = M2C_FIELD(temp_r5, u8 **, 4);
        sub_DllBox_000122D0(arg0_c, 1, 0, sub_DllBox_00012334(temp_r4_4, sub_DllBox_000001E0(M2C_FIELD(temp_r4_4, s32 *, 0x1C))));
        break;
    case 9:
        sub_DllBox_00003DC8(arg0_c, arg1);
        break;
    case 10:
    case 11:
    case 12:
    case 13:
    default:
        sub_DllBox_000122D0(arg0_c, 0, 0, -1);
        {
            u8 *at_3 = &M2C_FIELD(temp_r5, u8 *, 0x536);
            *at_3 = (u8) ((arg1 + (M2C_FIELD(temp_r5, u8 *, 0x536) * 4)) - 0xA);
        }
        temp_r6_2 = M2C_FIELD(temp_r5, u8 **, 0);
        var_r4_4 = 0;
        do {
            k = 2;
            sub_DllBox_000001B8(M2C_FIELD(temp_r6_2, void **, 4), k, M2C_FIELD((&data_DllBox_000204F8 + (var_r4_4 * 0xC)), s32 *, 0), 0);
            var_r4_4 += 1;
        } while (var_r4_4 < 6);
        temp_r6_3 = M2C_FIELD(temp_r5, u8 **, 0);
        var_r4_5 = 0;
        do {
            sub_DllBox_000001B8(M2C_FIELD(temp_r6_3, void **, 4), 2, M2C_FIELD((&data_DllBox_000208D0 + (var_r4_5 * 8)), s32 *, 0), 0);
            var_r4_5 += 1;
        } while (var_r4_5 < 3);
        {
            s32 *at_4 = &M2C_FIELD(temp_r5, s32 *, 0x558);
            *at_4 = 0;
        }
        return 0x65;
    }
    return 0x63;
}
