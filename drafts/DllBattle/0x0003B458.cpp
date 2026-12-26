//! DllBattle:0x0003B458 sub_DllBattle_0003B458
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
extern "C" s32 sub_DllBattle_00001048(s8, u8);
extern "C" s32 sub_DllBattle_000483C8(u8 *);
extern "C" s32 sub_DllBattle_0005D954(u8 *, int);
extern "C" s32 sub_DllBattle_0005E0A8(...);
extern "C" s32 sub_DllBattle_000CF320(...);
extern "C" s32 sub_DllBattle_000CF34C(...);







extern s32 data_DllBattle_000E0E00;
extern s32 data_DllBattle_000E0EC0;
extern s32 data_DllBattle_00109364;

static __forceinline s32 Piece1(u8 v1_1, u8 v2_1) { return sub_DllBattle_00001048( v1_1 , v2_1 ); }
extern "C" s32 sub_DllBattle_0003B458(u8 *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 var_r0;
    s32 var_r0_2;
    u8 **temp_r0_5;
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    s32 val = M2C_FIELD(&data_DllBattle_00109364, s32 *, 0x64);
    if (!(val == 0x196F)) {
        M2C_FIELD(&data_DllBattle_00109364, s32 *, 0x64) = 0x196F;
    }
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x6BC);
    if (!(temp_r0 < 0x64)) {
        return sub_DllBattle_000483C8(arg0);
    }
    switch (temp_r0) {
    case 0:
        goto sw0_0;
    case 1:
        goto sw0_1;
    case 2:
        goto sw0_2;
    case 3:
        goto sw0_3;
    case 4:
        goto sw0_4;
    case 5:
        goto sw0_5;
    case 6:
        goto sw0_6;
    case 7:
        goto sw0_7;
    case 8:
        goto sw0_8;
    case 9:
        goto sw0_9;
    case 10:
        goto sw0_10;
    default:
        goto block_6;
    }
block_6:
    goto block_52;
sw0_0:
    u8 *arg0_700 = arg0 + 0x700;
    if (!(M2C_FIELD(arg0_700, u8 *, 0x2C) == 0)) {
        M2C_FIELD(arg0, s32 *, 0x6BC) = 1;
        sub_DllBattle_0005E0A8(arg0, 0x29F);
        goto block_52;
    }
    sub_DllBattle_000CF320(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), s32 (**)(u8 *), 0x54)(arg0));
    if (M2C_FIELD(arg0_700, u8 *, 0x2E) == 0) {
        goto block_40;
    }
    do {
        var_r0 = 2;
        goto block_48;
sw0_1:
        if (sub_DllBattle_0005D954(arg0, 0) != 0) {
        } else {
            return 0;
        }
        sub_DllBattle_000CF320(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), s32 (**)(u8 *), 0x54)(arg0));
    } while (M2C_FIELD(arg0, u8 *, 0x72E) != 0);
    goto block_40;
sw0_2:
    if (M2C_FIELD(arg0, u8 *, 0x72E) != 0) {
        temp_r0_2 = M2C_FIELD(M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 0x6D4) * 4)), u8 **, 0x118), s32 *, 0x140);
        if (temp_r0_2 == 4) {
            sub_DllBattle_0005E0A8(arg0, 0x35F);
        } else {
            if (temp_r0_2 == 5) {
                goto block_31;
            }
            sub_DllBattle_0005E0A8(arg0, 0x35D);
        }
block_29:
        var_r0 = 3;
        goto block_48;
block_31:
        sub_DllBattle_0005E0A8(arg0, 0x360);
        goto block_29;
sw0_3:
        if (!(sub_DllBattle_0005D954(arg0, 0) == 0)) {
            var_r0 = 4;
        } else {
            goto block_52;
        }
        goto block_48;
sw0_4:
        temp_r0_3 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), u8 *(**)(u8 *, u8), 0x40)(arg0, M2C_FIELD(arg0, u8 *, 0x6CC));
        u16 arg0_179 = M2C_FIELD(temp_r0_3, u16 *, 0xC);
        u8 arg1_179 = M2C_FIELD(temp_r0_3, u8 *, 0x153);
        u16 arg0_179_in = arg0_179;
        var_r0_2 = sub_DllBattle_00001048(arg0_179_in, arg1_179);
        if (!(var_r0_2 >= 0)) {
            s32 kept = 0;
            sub_DllBattle_000003A8(kept, kept, kept);
            var_r0_2 = 0;
        }
        sub_DllBattle_0005E0A8(arg0, M2C_FIELD(((s32 *)((u8 *)(&data_DllBattle_000E0E00) + (var_r0_2 * 4))), s32 *, 0));
        var_r0 = 5;
        goto block_48;
sw0_5:
        if (sub_DllBattle_0005D954(arg0, 0) != 0) {
            s32 var_r0_3;
block_40:
            var_r0 = 6;
            goto block_48;
sw0_6:
            { u8 ha = M2C_FIELD(arg0, u8 *, 0x6CC); temp_r0_4 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), u8 *(**)(u8 *, u8), 0x40)(arg0, ha); }
            u16 arg0_6 = M2C_FIELD(temp_r0_4, u16 *, 0xC);
            u8 arg1_6 = M2C_FIELD(temp_r0_4, u8 *, 0x153);
            u16 arg0_6_in = arg0_6;
            var_r0_3 = Piece1(arg0_6_in, arg1_6);
            if (!(var_r0_3 >= 0)) {
                sub_DllBattle_000003A8(0, 0, 0);
                var_r0_3 = 0;
            }
            sub_DllBattle_0005E0A8(arg0, M2C_FIELD((&data_DllBattle_000E0EC0 + var_r0_3), s32 *, 0));
            var_r0 = 7;
            goto block_48;
sw0_7:
            if (sub_DllBattle_0005D954(arg0, 0) != 0) {
                {
                    u8 c127_0 = M2C_FIELD(arg0, u8 *, 0x6CC);
                    temp_r0_5 = M2C_FIELD((arg0 + (c127_0 * 4)), u8 ***, 0x100);
                }
                M2C_FIELD(*temp_r0_5, s32 (**)(u8 **, s32, s32), 0x110)(temp_r0_5, 1, 0);
                sub_DllBattle_000CF34C(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), s32 (**)(u8 *), 0x54)(arg0));
                if (!(M2C_FIELD(arg0, u8 *, 0x72C) == 0)) {
                    var_r0 = 8;
                } else {
                    var_r0 = 0xA;
                }
block_48:
                M2C_FIELD(arg0, s32 *, 0x6BC) = var_r0;
                goto block_52;
sw0_8:
                sub_DllBattle_0005E0A8(arg0, 0x2A0);
                var_r0 = 9;
                goto block_48;
sw0_9:
                if (!(sub_DllBattle_0005D954(arg0, 0) == 0)) {
                    M2C_FIELD(arg0, s32 *, 0x6BC) = 0xA;
                }
            }
        }
    }
block_52:
    return 0;
sw0_10:
    M2C_FIELD(arg0, s8 *, 0x731) = 0;
    return 1;
}
