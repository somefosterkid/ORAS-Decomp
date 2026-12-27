//@flags: fpreg
//! DllBoxSearch:0x000026B0 sub_DllBoxSearch_000026B0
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


extern "C" s32 sub_DllBoxSearch_00000190(s32, int, s32, int);
extern "C" s32 sub_DllBoxSearch_00000198(void* a, u32 b, u32 c, u32 d);
extern "C" s32 sub_DllBoxSearch_000001B8(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllBoxSearch_00000208(s32, int);
extern "C" s32 sub_DllBoxSearch_00000270(void);
extern "C" s32 sub_DllBoxSearch_000003A0(s32, int, u32);
extern "C" s32 sub_DllBoxSearch_000003A8(s32, int, s32, int);
extern "C" s32 sub_DllBoxSearch_000003B0(...);
extern "C" s32 sub_DllBoxSearch_000003B8(...);
extern "C" s32 sub_DllBoxSearch_000003C0(...);
extern "C" s32 sub_DllBoxSearch_000003C8(s32, int, int);
extern "C" s32 sub_DllBoxSearch_000003D0(...);
extern "C" s32 sub_DllBoxSearch_000003D8(u32);
extern "C" s32 sub_DllBoxSearch_000003E0(s32, int, s32);
extern "C" s32 sub_DllBoxSearch_000003E8(s32, int, u32);
extern "C" s32 sub_DllBoxSearch_000003F0(...);
extern "C" s32 sub_DllBoxSearch_000003F8(s32, int);
extern "C" s32 sub_DllBoxSearch_00000400(...);
extern "C" s32 sub_DllBoxSearch_00000408(s32, int, s32, s32);
extern "C" s32 sub_DllBoxSearch_00004700(u8 *, s32, int);




















extern s32 data_DllBoxSearch_000061EC;
extern s32 data_DllBoxSearch_00006214;
extern s32 data_DllBoxSearch_0000627C;
extern s32 data_DllBoxSearch_000065C4;
extern s32 data_DllBoxSearch_0000879C;
extern s32 data_DllBoxSearch_000087A0;
extern s32 data_DllBoxSearch_000087A4;
extern s32 data_DllBoxSearch_000087A8;
extern s32 data_DllBoxSearch_000087AC;
extern s32 data_DllBoxSearch_000087B0;

static __forceinline void Piece1(s32 arg2, u16 v1_1) { sub_DllBoxSearch_000003C0( v1_1 , 1, arg2, &data_DllBoxSearch_000087A0, &data_DllBoxSearch_000087A0); }
static inline void TwinHeld(int kHeld)
{
    if (M2C_FIELD(&data_DllBoxSearch_0000879C, s32 *, 0) & 1) {
    } else if (sub_DllBoxSearch_000003B0(&data_DllBoxSearch_0000879C) == kHeld) {
    } else {
        {
            u8 *at = &M2C_FIELD(&data_DllBoxSearch_000087A0, u8 *, 0);
            *at = kHeld;
        }
        M2C_FIELD(&data_DllBoxSearch_000087A0, u8 *, 1) = kHeld;
        M2C_FIELD(&data_DllBoxSearch_000087A0, u8 *, 2) = kHeld;
        M2C_FIELD(&data_DllBoxSearch_000087A0, u8 *, 3) = 0xFF;
        sub_DllBoxSearch_000003B8();
    }
}

extern "C" void sub_DllBoxSearch_000026B0(u8 *arg0, u32 arg1, s32 arg2, u32 arg3, s32 arg4, s32 arg5) {
    s32 arg2_s = arg2;
    s32 *var_r6;
    s32 temp_r0;
    s32 var_r0;
    s32 var_r7;
    s32 var_sb;
    s32 *temp_r2;
    TwinHeld(0);
    Piece1(arg2, M2C_FIELD(arg0, s32 *, 4));
    switch (arg1) {
    default:
        return;
    case 0:
        sub_DllBoxSearch_000003C8(M2C_FIELD(arg0, s32 *, 4), 0, (u16) arg4);
        sub_DllBoxSearch_000003A8(M2C_FIELD(arg0, s32 *, 4), 1, arg4, 0xA9);
        goto block_50;
    case 1:
    case 2:
        if (arg3 != 0) {
            sub_DllBoxSearch_000003A0(M2C_FIELD(arg0, s32 *, 4), 0, arg3 - 1);
            sub_DllBoxSearch_000003A8(M2C_FIELD(arg0, s32 *, 4), 1, arg4, 0x87);
        } else {
block_21:
            sub_DllBoxSearch_00000190(M2C_FIELD(arg0, s32 *, 4), 1, arg4, 0x96);
            goto block_50;
        case 3:
            sub_DllBoxSearch_000003D0(M2C_FIELD(arg0, s32 *, 4), 0, arg4);
            sub_DllBoxSearch_000003A8(M2C_FIELD(arg0, s32 *, 4), 1, arg2, 0x8B);
            goto block_50;
        case 4:
            if (arg3 == 0) {
                goto block_21;
            }
            sub_DllBoxSearch_000003D0(M2C_FIELD(arg0, s32 *, 4), 0, sub_DllBoxSearch_000003D8(arg3 - 1));
            sub_DllBoxSearch_000003A8(M2C_FIELD(arg0, s32 *, 4), 1, arg4, 0x8B);
            goto block_50;
        case 5:
            sub_DllBoxSearch_000003E0(M2C_FIELD(arg0, s32 *, 4), 0, arg4);
            sub_DllBoxSearch_000003A8(M2C_FIELD(arg0, s32 *, 4), 1, arg4, 0x8F);
            goto block_50;
        case 6:
            if (arg3 == 0) {
                goto block_21;
            }
            sub_DllBoxSearch_000003E8(M2C_FIELD(arg0, s32 *, 4), 0, arg3 - 1);
            sub_DllBoxSearch_000003A8(M2C_FIELD(arg0, s32 *, 4), 1, arg2, 0x91);
            goto block_50;
        case 7:
            if (arg3 == 0) {
                goto block_21;
            }
            sub_DllBoxSearch_00000190(M2C_FIELD(arg0, s32 *, 4), 1, arg2, arg3 + 0x92);
            goto block_50;
        case 8:
            if (arg3 == 0) {
                goto block_21;
            }
            sub_DllBoxSearch_00000190(M2C_FIELD(arg0, s32 *, 4), 1, arg4, arg3 + 0x99);
            goto block_50;
        case 9:
            sub_DllBoxSearch_00000198(M2C_FIELD(arg0, void **, 4), 1, arg4, 0);
            if (arg3 >= 6U) {
                goto block_62;
            }
            if (!(M2C_FIELD(&data_DllBoxSearch_000065C4, s32 *, 0) != arg2)) {
                var_r7 = M2C_FIELD(&data_DllBoxSearch_000065C4, s32 *, 4);
            } else {
                var_r0 = 1;
loop_37:
                temp_r2 = (s32 *)((u8 *)(&data_DllBoxSearch_000065C4) + (var_r0 * 8));
                if (!(M2C_FIELD(temp_r2, s32 *, 0) != arg2)) {
                    var_r7 = M2C_FIELD(((s32 *)((u8 *)(&data_DllBoxSearch_000065C4) + (var_r0 * 8))), s32 *, 4);
                    goto block_43;
                }
                if (!(M2C_FIELD(temp_r2, s32 *, 8) != arg2_s)) {
                    var_r7 = M2C_FIELD(((s32 *)((u8 *)(&data_DllBoxSearch_000065C4) + (var_r0 * 8))), s32 *, 0xC);
                    goto block_43;
                }
                var_r0 += 2;
                if (var_r0 < 9) {
                    goto loop_37;
                }
                sub_DllBoxSearch_000001B8(0, 0, 0);
                var_r7 = 0xCE;
            }
block_43:
            sub_DllBoxSearch_000003F0((u8) (1 << arg3), (u8) arg4, sub_DllBoxSearch_00000208(M2C_FIELD(arg0, s32 *, 4), 1), var_r7);
            sub_DllBoxSearch_00004700(arg0, arg2_s, 1);
            return;
        case 10:
            var_sb = sub_DllBoxSearch_000003F8(M2C_FIELD(arg0, s32 *, 4), 0);
            sub_DllBoxSearch_00000400(M2C_FIELD(arg0, s32 *, 0x10), M2C_FIELD(((s32 *)((u8 *)(&data_DllBoxSearch_000061EC) + (arg4 * 4))), s32 *, 0) + arg3, var_sb);
            if (arg5 == 0) {
                if (M2C_FIELD(&data_DllBoxSearch_0000879C, s32 *, 8) & 1) {
                } else if (sub_DllBoxSearch_000003B0(&data_DllBoxSearch_000087A4) == 0) {
                } else {
                    M2C_FIELD(&data_DllBoxSearch_000087A8, u8 *, 0) = 0x80;
                    M2C_FIELD(&data_DllBoxSearch_000087A8, u8 *, 1) = 0x80;
                    M2C_FIELD(&data_DllBoxSearch_000087A8, u8 *, 2) = 0x80;
                    {
                        u8 *at_7 = &M2C_FIELD(&data_DllBoxSearch_000087A8, u8 *, 3);
                        *at_7 = 0xFF;
                    }
                    sub_DllBoxSearch_000003B8((s32 *)((u8 *)(&data_DllBoxSearch_000087A8) - 4));
                }
                sub_DllBoxSearch_000003C0(M2C_FIELD(arg0, s32 *, 4), 1, arg4, &data_DllBoxSearch_000087A8, &data_DllBoxSearch_000087A8);
            }
block_49:
            sub_DllBoxSearch_00000408(M2C_FIELD(arg0, s32 *, 4), 1, arg4, var_sb);
        }
block_50:
        sub_DllBoxSearch_00000198(M2C_FIELD(arg0, void **, 4), 1, arg2_s, 1);
        sub_DllBoxSearch_00004700(arg0, arg2_s, 0);
        return;
    case 11:
        if (arg3 == 0) {
            goto block_21;
        }
        temp_r0 = sub_DllBoxSearch_00000270();
        if (!(temp_r0 != 1)) {
            var_r6 = &data_DllBoxSearch_000061EC;
            break;
        }
        if (!(temp_r0 == 8)) {
            var_r6 = &data_DllBoxSearch_00006214;
            break;
        }
        var_r6 = &data_DllBoxSearch_0000627C;
        break;
    }
    var_sb = sub_DllBoxSearch_000003F8(M2C_FIELD(arg0, s32 *, 4), 0);
    sub_DllBoxSearch_00000400(M2C_FIELD(arg0, s32 *, 0x10), M2C_FIELD(((s32 *)((u8 *)(var_r6) + (arg3 * 4))), s32 *, -4), var_sb);
    if (arg5 != 0) {
        goto block_49;
    }
    if (M2C_FIELD(&data_DllBoxSearch_0000879C, s32 *, 0x10) & 1) {
    } else if (sub_DllBoxSearch_000003B0(&data_DllBoxSearch_000087AC) == 0) {
    } else {
        { u8 *at_6 = &M2C_FIELD(&data_DllBoxSearch_000087B0, u8 *, 0); *at_6 = 0x80; }
        M2C_FIELD(&data_DllBoxSearch_000087B0, u8 *, 1) = 0x80;
        M2C_FIELD(&data_DllBoxSearch_000087B0, u8 *, 2) = 0x80;
        M2C_FIELD(&data_DllBoxSearch_000087B0, u8 *, 3) = 0xFF;
        sub_DllBoxSearch_000003B8((s32 *)((u8 *)(&data_DllBoxSearch_000087B0) - 4));
    }
    sub_DllBoxSearch_000003C0(M2C_FIELD(arg0, s32 *, 4), 1, arg4, &data_DllBoxSearch_000087B0, &data_DllBoxSearch_000087B0);
    goto block_49;
block_62:
    return;
}
