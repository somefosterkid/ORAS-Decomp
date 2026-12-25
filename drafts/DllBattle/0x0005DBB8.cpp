//! DllBattle:0x0005DBB8 sub_DllBattle_0005DBB8
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;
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


extern "C" s32 sub_DllBattle_00000180(void*, u32, u32);
extern "C" s32 sub_DllBattle_000003B8(u32 a, u32 b, u32 c);
extern "C" u8 *sub_DllBattle_00000CB0(...);
extern "C" s32 sub_DllBattle_000011A0(s32, s32);
extern "C" s32 sub_DllBattle_00001268(s32);
extern "C" s32 sub_DllBattle_00001878(s32, s32);
extern "C" s32 sub_DllBattle_00001880(s32, s32);
extern "C" s32 sub_DllBattle_0005B05C(u8 *);
extern "C" s32 sub_DllBattle_0005BD24(u8 *, int, int);
extern "C" s32 sub_DllBattle_0005C6D0(u8 *, int);










extern s32 sub_DllBattle_00082354;

/* Warning: Gap in callee-saved word stack region.
 * Saved: [0x48, 0x4c, 0x50, 0x54, 0x64, 0x68, 0x6c, 0x70, 0x74, 0x78, 0x7c, 0x80, 0x84], gap at: 0x58. */
extern "C" s32 sub_DllBattle_0005DBB8(u8 *arg0, s32 arg1, u8 *arg2) {
    u8 sp1;
    u8 sp2;
    s32 sp60;
    u8 *spC;
    s8 sp10;
    s8 sp11;
    s8 sp12;
    s8 sp13;
    s8 sp14;
    s8 sp15;
    s32 sp18;
    s32 sp1C;
    f32 sp20;
    f32 sp24;
    f32 sp28;
    f32 sp2C;
    f32 sp30;
    f32 sp34;
    f32 sp38;
    f32 sp3C;
    f32 sp40;
    s32 temp_r0;
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_z;
    s32 var_r6;
    s32 var_r8;
    u32 (*temp_r1_3)(u8 *);
    u32 temp_r0_10;
    u32 temp_r0_9;
    u8 *temp_r0_11;
    u8 *temp_r0_12;
    u8 *temp_r0_13;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    u8 *temp_r0_5;
    u8 *temp_r0_6;
    u8 *temp_r0_7;
    u8 *temp_r0_8;
    u8 *temp_r5;
    u8 *temp_r6;
    u8 *temp_r7;
    u8 *temp_r7_2;
    u8 *temp_r7_3;
    u8 *temp_r7_4;
    u8 *var_r0;



    var_r6 = 0;
    var_r8 = 2;
    if (arg1 == 0) {
        var_r6 = 1;
        var_r8 = 3;
    }
    M2C_FIELD(&sp20, f32 *, 0) = 0.0f;
    M2C_FIELD(&sp20, f32 *, 4) = 0.0f;
    M2C_FIELD(&sp20, f32 *, 8) = 360.0f;
    M2C_FIELD(&sp2C, f32 *, 0) = 60.0f;
    M2C_FIELD(&sp2C, f32 *, 4) = 0.0f;
    M2C_FIELD(&sp2C, f32 *, 8) = 379.0f;
    M2C_FIELD(&sp38, f32 *, 0) = -80.0f;
    M2C_FIELD(&sp38, f32 *, 4) = 0.0f;
    M2C_FIELD(&sp38, f32 *, 8) = 359.0f;
    if (arg1 == 0) {
        sp20 = 0.0f;
        sp24 = 0.0f;
        sp28 = -360.0f;
        sp38 = 60.0f;
        sp3C = 0.0f;
        sp40 = -359.0f;
        sp2C = -80.0f;
        sp30 = 0.0f;
        sp34 = -379.0f;
    }
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x6C0);
    switch (temp_r0) {                              /* switch 1; irregular */
    case 2:                                         /* switch 1 */
        if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x194), s32 *, 0x3C) == 0) {
            return 1;
        }
block_63:
    default:                                        /* switch 1 */
        return 0;
    case 0:                                         /* switch 1 */
        temp_r0_2 = M2C_FIELD((arg0 + (var_r6 * 4)), u8 **, 0x118);
        temp_r1 = M2C_FIELD(temp_r0_2, s32 *, 0x108);
        if (((temp_r1 == 0) || (sub_DllBattle_000011A0(M2C_FIELD(M2C_FIELD(temp_r0_2, u8 **, 0xB0), s32 *, 0x90), temp_r1) != 0)) && ((temp_r0_3 = M2C_FIELD((arg0 + (var_r8 * 4)), u8 **, 0x118), temp_r1_2 = M2C_FIELD(temp_r0_3, s32 *, 0x108), (temp_r1_2 == 0)) || (sub_DllBattle_000011A0(M2C_FIELD(M2C_FIELD(temp_r0_3, u8 **, 0xB0), s32 *, 0x90), temp_r1_2) != 0))) {
            M2C_FIELD(arg0, s8 *, 7) = 0;
            M2C_FIELD(arg0, s32 *, 0x6C0) = (s32) (M2C_FIELD(arg0, s32 *, 0x6C0) + 1);
        }
        goto block_63;
    case 1:                                         /* switch 1 */
        if (M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x444), u8 **, 0xC), s32 *, 8) == 0) {
            sub_DllBattle_0005BD24(arg0, 0, 1);
            temp_r6 = arg0 + (var_r6 * 4);
            sub_DllBattle_0005B05C(M2C_FIELD(temp_r6, u8 **, 0x118));
            temp_r0_4 = M2C_FIELD(temp_r6, u8 **, 0x118);
            M2C_FIELD(M2C_FIELD(temp_r0_4, u8 **, 0), s32 (**)(u8 *, f32 *), 0xC)(temp_r0_4, &sp20);
            if (arg1 != 0) {
                temp_r0_5 = M2C_FIELD(temp_r6, u8 **, 0x118);
                M2C_FIELD(M2C_FIELD(temp_r0_5, u8 **, 0), s32 (**)(u8 *, f32), 0x60)(temp_r0_5, 180.0f);
            }
            temp_r7 = M2C_FIELD(temp_r6, u8 **, 0x118);
            sp18 = 6;
            sp1C = 0;
            if ((M2C_FIELD(M2C_FIELD(temp_r7, u8 **, 0), s32 (**)(u8 *), 0x98)(temp_r7) != 0) && (sub_DllBattle_00001268(M2C_FIELD(temp_r7, s32 *, 0x108)) != 0)) {
                sub_DllBattle_00001878(M2C_FIELD(temp_r7, s32 *, 0x108), sp18);
                sub_DllBattle_00001880(M2C_FIELD(temp_r7, s32 *, 0x108), sp1C);
            }
            if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), s32 (**)(u8 *), 0x74)(arg0) != 0) {
                temp_r0_6 = M2C_FIELD(temp_r6, u8 **, 0x118);
                M2C_FIELD(M2C_FIELD(temp_r0_6, u8 **, 0), s32 (**)(u8 *, f32 *), 0xC)(temp_r0_6, &sp38);
                temp_r7_2 = arg0 + (var_r8 * 4);
                sub_DllBattle_0005B05C(M2C_FIELD(temp_r7_2, u8 **, 0x118));
                temp_r0_7 = M2C_FIELD(temp_r7_2, u8 **, 0x118);
                M2C_FIELD(M2C_FIELD(temp_r0_7, u8 **, 0), s32 (**)(u8 *, f32 *), 0xC)(temp_r0_7, &sp2C);
                if (arg1 != 0) {
                    temp_r0_8 = M2C_FIELD(temp_r7_2, u8 **, 0x118);
                    M2C_FIELD(M2C_FIELD(temp_r0_8, u8 **, 0), s32 (**)(u8 *, f32), 0x60)(temp_r0_8, 180.0f);
                }
                temp_r7_3 = M2C_FIELD(temp_r7_2, u8 **, 0x118);
                sp18 = 6;
                sp1C = 0;
                if ((M2C_FIELD(M2C_FIELD(temp_r7_3, u8 **, 0), s32 (**)(u8 *), 0x98)(temp_r7_3) != 0) && (sub_DllBattle_00001268(M2C_FIELD(temp_r7_3, s32 *, 0x108)) != 0)) {
                    sub_DllBattle_00001878(M2C_FIELD(temp_r7_3, s32 *, 0x108), sp18);
                    sub_DllBattle_00001880(M2C_FIELD(temp_r7_3, s32 *, 0x108), sp1C);
                }
            }
            sub_DllBattle_0005C6D0(M2C_FIELD(temp_r6, u8 **, 0x118), 1);
            temp_r7_4 = arg0 + (var_r8 * 4);
            sub_DllBattle_0005C6D0(M2C_FIELD(temp_r7_4, u8 **, 0x118), 1);
            sub_DllBattle_00000180(&arg0, 5, 0xFF);
            if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), u32 (**)(u8 *), 0x64)(arg0) == 2) {
                sp14 = 0;
            } else {
                sp14 = 1;
            }
            temp_r1_3 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), u32 (**)(u8 *), 0x64);
            if (arg1 != 0) {
                temp_r0_9 = temp_r1_3();
                switch (temp_r0_9) {                /* switch 2 */
                default:                            /* switch 2 */
                    break;
                case 0:                             /* switch 2 */
                case 4:                             /* switch 2 */
                    arg0 = 0;
                    break;
                case 1:                             /* switch 2 */
                    arg0 = 0;
                    sp1 = 2;
                    break;
                case 2:                             /* switch 2 */
                case 3:                             /* switch 2 */
                    arg0 = 0;
                    sp1 = 2;
                    sp2 = 4;
                    break;
                }
            } else {
                temp_r0_10 = temp_r1_3();
                switch (temp_r0_10) {               /* switch 3 */
                default:                            /* switch 3 */
                    break;
                case 0:                             /* switch 3 */
                case 4:                             /* switch 3 */
                    arg0 = 1;
                    break;
                case 1:                             /* switch 3 */
                    arg0 = 1;
                    sp1 = 3;
                    break;
                case 2:                             /* switch 3 */
                case 3:                             /* switch 3 */
                    arg0 = 1;
                    sp1 = 3;
                    sp2 = 5;
                    break;
                }
            }
            arg2 = M2C_FIELD(temp_r6, u8 **, 0x118);
            var_r0 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), u8 *(**)(u8 *), 0x78)(arg0);
            temp_z = var_r0 == 0;
            if (var_r0 != 0) {
                var_r0 = M2C_FIELD(temp_r7_4, u8 **, 0x118);
            }
            sp10 = 0;
            if (!temp_z) {
                spC = var_r0;
            } else {
                spC = 0;
            }
            sp11 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), s8 (**)(u8 *), 0xEC)(arg0);
            sp12 = (s8) arg1;
            sp13 = (s8) sp60;
            sp15 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), s8 (**)(u8 *), 0xF0)(arg0);
            temp_r5 = M2C_FIELD(arg0, u8 **, 0x194);
            temp_r0_11 = sub_DllBattle_00000CB0(temp_r5 + 4, &sub_DllBattle_00082354, 0x8C, 0xA);
            if (temp_r0_11 == 0) {
                sub_DllBattle_000003B8(0, 0, 0);
            }
            M2C_FIELD(temp_r5, s32 *, 0x3C) = (s32) (M2C_FIELD(temp_r5, s32 *, 0x3C) + 1);
            temp_r0_12 = M2C_FIELD(temp_r0_11, u8 **, 0x10);
            M2C_FIELD(temp_r0_12, u8 **, 4) = temp_r5;
            M2C_FIELD(temp_r0_12, s32 *, 0) = (s32) M2C_FIELD(temp_r5, s32 *, 0);
            M2C_FIELD(temp_r0_12, s32 *, 8) = 0;
            temp_r0_13 = temp_r0_12 + 0xC;
            M2C_FIELD(temp_r0_12, s32 *, 0xC) = (s32) arg0;
            M2C_FIELD(temp_r0_13, s32 *, 4) = arg1;
            M2C_FIELD(temp_r0_13, u8 **, 8) = arg2;
            M2C_FIELD(temp_r0_13, u8 **, 0xC) = spC;
            M2C_FIELD(temp_r0_13, s32 *, 0x10) = (s32) sp10;
            M2C_FIELD(temp_r0_13, s32 *, 0x14) = (s32) sp14;
            M2C_FIELD(arg0, s32 *, 0x6C0) = (s32) (M2C_FIELD(arg0, s32 *, 0x6C0) + 1);
        }
        goto block_63;
    }
}
