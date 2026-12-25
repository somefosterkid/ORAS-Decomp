//@flags: fpreg
//! DllBattle:0x0007C200 sub_DllBattle_0007C200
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


extern "C" s32 sub_DllBattle_000003A8(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllBattle_00000A60(s32, int, int);
extern "C" s32 sub_DllBattle_00001B08(s32);
extern "C" u32 sub_DllBattle_00001B10(s32, u32);
extern "C" s32 sub_DllBattle_000282D4(u8 *);
extern "C" s32 sub_DllBattle_0005C3DC(u8 *, u8 *);
extern "C" s32 sub_DllBattle_0005C618(u8 *);
extern "C" s32 sub_DllBattle_0005CC30(u8 *);
extern "C" s32 sub_DllBattle_0005E740(u8 *);
extern "C" s32 sub_DllBattle_00061A18(u8 *, int, int);
extern "C" s32 sub_DllBattle_00061BA0(u8 *);











extern s32 data_DllBattle_00109364;

extern "C" s32 sub_DllBattle_0007C200(u8 *arg0) {
s32 sp0[6];
    s32 temp_r0;
    s32 temp_r0_7;
    s32 var_ip;
    s32 var_r0;
    s32 var_r0_3;
    s32 var_r2;
    s32 var_r5;
    u32 *var_r1_2;
    u32 temp_r3;
    u32 temp_r5_4;
    u32 var_r1;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    u8 *temp_r0_5;
    u8 *temp_r0_6;
    u8 *temp_r0_8;
    u8 *temp_r0_9;
    u8 *temp_r2;
    u8 *temp_r5;
    u8 *temp_r5_2;
    u8 *temp_r5_3;
    u8 *temp_r6;
    u8 *temp_r8;
    u8 *var_r0_2;
    u8 *var_r5_2;
    u8 kept = 1U;
if (!(M2C_FIELD(&data_DllBattle_00109364, s32 *, 0x64) == 0x687)) {
        M2C_FIELD(&data_DllBattle_00109364, s32 *, 0x64) = 0x687;
    }
    if (!(M2C_FIELD(arg0, u8 *, 0x267) == 0)) {
        var_r0 = 1;
        return var_r0;
    }
    temp_r0 = M2C_FIELD(arg0, s32 *, 0xF0);
    switch (temp_r0) {
    case 0:
        var_r5 = 0;
        if (!((s32) M2C_FIELD(arg0, s32 *, 0x2C8) <= 0)) {
loop_9:
            temp_r6 = arg0 + (var_r5 * 4);
            temp_r0_2 = M2C_FIELD(temp_r6, u8 **, 0x100);
            if (M2C_FIELD(M2C_FIELD(temp_r0_2, u8 **, 0), s32 (**)(u8 *), 0x98)(temp_r0_2) != 0) {
                temp_r0_3 = M2C_FIELD(temp_r6, u8 **, 0x100);
                if (M2C_FIELD(M2C_FIELD(temp_r0_3, u8 **, 0), s32 (**)(u8 *), 0x7C)(temp_r0_3) == 0) {
                    goto block_18;
                }
                temp_r0_4 = M2C_FIELD(temp_r6, u8 **, 0x100);
                u8 *temp_r0_4_100 = temp_r0_4 + 0x100;
                if (M2C_FIELD(temp_r0_4_100, u8 *, 0x94) != 0) {
                    goto block_18;
                }
                if (M2C_FIELD(temp_r0_4_100, u8 *, 0x92) != 1) {
                    goto block_18;
                }
                if (!(M2C_FIELD(temp_r0_4, s32 *, 0xC0) & 0xFF)) {
                    goto block_18;
                }
                if (!(M2C_FIELD(M2C_FIELD(temp_r0_4_100, u8 **, 0x164), u8 *, 0x33B) == 0)) {
                    sub_DllBattle_000003A8(0, 0, 0);
                    temp_r0_5 = M2C_FIELD(temp_r6, u8 **, 0x100);
                    M2C_FIELD(M2C_FIELD(temp_r0_5, u8 **, 0), s32 (**)(u8 *, s32), 0xDC)(temp_r0_5, 0);
                }
                var_r0 = 0;
                return var_r0;
            }
block_18:
            var_r5 += 1;
            if ((s32) M2C_FIELD(arg0, s32 *, 0x2C8) > var_r5) {
                goto loop_9;
            }
        }
        sub_DllBattle_0005CC30(M2C_FIELD(arg0, u8 **, 0x190));
        if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), s32 (**)(u8 *), 0x16C)(arg0) != 0) {
            if (sub_DllBattle_00001B08(M2C_FIELD(arg0, s32 *, 0x128)) != 0) {
                goto block_29;
            }
            if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), s32 (**)(u8 *), 0x60)(arg0) == 1) {
            } else if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), s32 (**)(u8 *), 0x60)(arg0) == 2) {
            } else {
                if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), s32 (**)(u8 *), 0x60)(arg0) != 3) {
                    goto block_28;
                }
            }
            if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), s32 (**)(u8 *), 0x64)(arg0) == 0) {
                if (M2C_FIELD(arg0, u8 *, 0x68) == 0) {
                    goto block_28;
                }
                temp_r0_6 = M2C_FIELD(arg0, u8 **, 0x198);
                if (M2C_FIELD(temp_r0_6, u8 *, 4) != 0) {
                    goto block_29;
                }
                M2C_FIELD(temp_r0_6, s32 *, 8) = 5;
                M2C_FIELD(temp_r0_6, s32 *, 0x10) = 1;
                M2C_FIELD(temp_r0_6, s8 *, 0x1F) = 1;
                M2C_FIELD(temp_r0_6, u8 *, 4) =  kept;
                goto block_29;
            }
block_28:
            sub_DllBattle_00061A18(arg0, 0, 0);
            sub_DllBattle_00061BA0(M2C_FIELD(arg0, u8 **, 0x198));
        }
block_29:
        temp_r5 = M2C_FIELD(arg0, u8 **, 0x19C);
        temp_r0_7 = M2C_FIELD(temp_r5, s32 *, 0x20);
        if (!(temp_r0_7 == -1)) {
            sub_DllBattle_00000A60(temp_r0_7, 0xA, 0xA);
            M2C_FIELD(temp_r5, s32 *, 0x20) = -1;
        }
        temp_r5_2 = M2C_FIELD(arg0, u8 **, 0x190);
        sub_DllBattle_000282D4(temp_r5_2 + 0x288);
        sub_DllBattle_0005E740(temp_r5_2 + 0x288);
        M2C_FIELD(arg0, s8 *, 0x49A) = 1;
        M2C_FIELD(arg0, s8 *, 0x499) = 1;
        goto block_35;
    case 1:
        if ((var_r0 = sub_DllBattle_0005C618(M2C_FIELD(arg0, u8 **, 0x190))) == 0) {
            return var_r0;
        }
        temp_r5_3 = M2C_FIELD(arg0, u8 **, 0x190);
        if (M2C_FIELD(temp_r5_3, u8 *, 0xA0) == 0) {
            M2C_FIELD(temp_r5_3, u8 *, 0xA0) = 1U;
            sub_DllBattle_0005C3DC(temp_r5_3 + 0x5C, temp_r5_3 + 0xA1);
            M2C_FIELD(temp_r5_3, s8 *, 8) = 1;
        default: ;
        }
block_35:
        M2C_FIELD(arg0, s32 *, 0xF0) = (s32) (M2C_FIELD(arg0, s32 *, 0xF0) + 1);
        return 0;
    case 2:
        if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), s32 (**)(u8 *), 0x168)(arg0) == 0) {
            var_r0_2 = arg0 + 0x860;
            var_r1 = 0x3C;
            M2C_FIELD(arg0, s8 *, 0x85C) = 1;
            M2C_FIELD(arg0, s32 *, 0x860) = 0x3C;
            M2C_FIELD(var_r0_2, s32 *, 4) = 0;
            var_r5_2 = 0;
loop_38:
            var_r1 = sub_DllBattle_00001B10((s32) var_r0_2, var_r1);
            var_r0_2 = var_r5_2;
            temp_r2 = arg0 + ((s32) var_r5_2 * 4);
            (&sp0[0])[(s32) var_r5_2] = var_r1;
            var_r5_2 += 1;
            M2C_FIELD(temp_r2, u8 **, 0x868) = var_r0_2;
            if ((s32) var_r5_2 < 6) {
                goto loop_38;
            }
            var_r0_3 = 0;
            goto loop_41;
block_40:
            if (!((s32) (6 - var_r0_3) <= 0)) {
loop_41:
                temp_r8 = arg0 + (var_r0_3 * 4);
                var_r1_2 = (u32 *)(&sp0[0]);
                var_r2 = 0;
                var_ip = 6 - var_r0_3;
loop_42:
                temp_r5_4 = *var_r1_2;
                temp_r3 = (&sp0[0])[var_r0_3];
                if (!(temp_r3 <= temp_r5_4)) {
                    (&sp0[0])[var_r0_3] = temp_r5_4;
                    *var_r1_2 = temp_r3;
                    s32 ahead = M2C_FIELD(temp_r8, s32 *, 0x868);
                    M2C_FIELD((temp_r8 + 0x800), s32 *, 0x68) = (s32) M2C_FIELD(((u8 *) (arg0 + (var_r2 * 4))), s32 *, 0x868);
                    M2C_FIELD((((u8 *) (arg0 + (var_r2 * 4))) + 0x800), s32 *, 0x68) = (s32) ahead;
                }
                var_ip -= 1;
                var_r1_2 = (u32 *)((u8 *)(var_r1_2) + 4);
                var_r2 += 1;
                if (var_ip != 0) {
                    goto loop_42;
                }
            }
            var_r0_3 += 1;
            if (var_r0_3 < 5) {
                goto block_40;
            }
        }
        if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), s32 (**)(u8 *), 0x74)(arg0) != 0) {
            break;
        }
        if (!(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), s32 (**)(u8 *), 0x68)(arg0) == 2)) {
            if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), s32 (**)(u8 *), 0x68)(arg0) != 3) {
                break;
            }
        }
        temp_r0_8 = M2C_FIELD(arg0, u8 **, 0x190);
        if (M2C_FIELD(temp_r0_8, u8 *, 0xA1C) == 0) {
            break;
        }
        temp_r0_9 = temp_r0_8 + 0x800;
        M2C_FIELD(temp_r0_9, s32 *, 0x44) = 0x96;
        M2C_FIELD((temp_r0_9 + 0x44), s32 *, 4) = 1;
        break;
    }
    M2C_FIELD(arg0, s32 *, 0xF0) = 0;
    M2C_FIELD(arg0, u8 *, 0x267) = 1U;
    return 1;
}
