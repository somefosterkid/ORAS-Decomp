//@flags: fpreg
//! DllBattle:0x000A6168 sub_DllBattle_000A6168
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


extern "C" s32 sub_DllBattle_00000188(...);
extern "C" s32 sub_DllBattle_000001A8(...);
extern "C" u16 *sub_DllBattle_00001570(s32);
extern "C" s32 sub_DllBattle_00001578(u16 *);
extern "C" s8 sub_DllBattle_00001580(u16 *, int);
extern "C" u8 sub_DllBattle_00001588(u16 *);
extern "C" u16 sub_DllBattle_00001590(u16 *);
extern "C" u16 *sub_DllBattle_00001598(u16 *);
extern "C" s32 sub_DllBattle_000528BC(s32, u8 *);
extern "C" s32 sub_DllBattle_0007A770(...);
extern "C" u16 sub_DllBattle_000A663C(...);











extern s32 data_DllBattle_0000F474;

static __forceinline void Part1(u8 *obj1, const u16 &arg1_1) { sub_DllBattle_00000188 ( M2C_FIELD ( & data_DllBattle_0000F474 , s32 * , 0x18 ) , sub_DllBattle_000A663C ( ( u8 ) M2C_FIELD ( obj1 , s32 * , 0 ) , ( u8 ) M2C_FIELD ( obj1 , s32 * , 4 ) , arg1_1 ) , M2C_FIELD ( & data_DllBattle_0000F474 , s32 * , 0xC ) ) ; sub_DllBattle_000528BC ( M2C_FIELD ( & data_DllBattle_0000F474 , s32 * , 0xC ) , obj1 ) ; }
extern "C" void sub_DllBattle_000A6168(s32 arg0, u16 arg1, u8 *arg2) {
    u8 sp0;
    u16 sp4;
    s8 sp8;
    s32 var_r0_2;
    u16 *var_r0;
    u16 *var_r4;
    u8 var_r8;
    sub_DllBattle_00000188(M2C_FIELD(&data_DllBattle_0000F474, s32 *, 0x18), arg1, M2C_FIELD(&data_DllBattle_0000F474, s32 *, 0xC));
    var_r0 = sub_DllBattle_00001570(M2C_FIELD(&data_DllBattle_0000F474, s32 *, 0xC));
    var_r8 = 0;
    if (var_r0 != 0) {
loop_1:
        var_r4 = var_r0;
        if (!(var_r4 == 0)) {
            if (*var_r4 == 0) {
                goto block_4;
            }
        } else {
block_4:
            goto block_20;
        }
loop_5:
        if (!(*var_r4 == 0x10)) {
            var_r4 = (u16 *)((u8 *)(var_r4) + 2);
        } else {
            goto block_10;
        }
block_8:
        if (*var_r4 != 0) {
            goto loop_5;
        }
        goto block_20;
block_10:
        if (sub_DllBattle_00001578(var_r4) != 0) {
            sp8 = sub_DllBattle_00001580(var_r4, 0);
            sp0 = sub_DllBattle_00001588(var_r4);
            sp4 = sub_DllBattle_00001590(var_r4);
            var_r0 = sub_DllBattle_00001598(var_r4);
            if (var_r0 == 0) {
                goto block_20;
            }
            if (sp0 != 1) {
                goto loop_1;
            }
            if (!(sp4 == 1)) {
                if (sp4 == 2) {
                    goto block_17;
                }
                if (sp4 == 0xC) {
                    goto block_17;
                }
            } else {
block_17:
                var_r8 += 1;
            }
            goto loop_1;
        }
        var_r4 = sub_DllBattle_00001598(var_r4);
        goto block_8;
block_20:
        if (var_r8 == 2) {
            goto block_23;
        }
    }
    u8 first = (u8) M2C_FIELD(arg2, s32 *, 0);
    if (M2C_FIELD(&data_DllBattle_0000F474, u16 *, 0x7C) == 0) {
        goto block_24;
block_23:
        Part1(arg2, arg1);
        sub_DllBattle_000001A8(M2C_FIELD(&data_DllBattle_0000F474, s32 *, 8), arg0, M2C_FIELD(((s32 *)((u8 *)(&data_DllBattle_0000F474) + 8)), s32 *, 4));
        return;
block_24:
        if ((M2C_FIELD(&data_DllBattle_0000F474, s32 *, 0x78) & 1) != (sub_DllBattle_0007A770( first) & 1)) {
            if (!(*M2C_FIELD(M2C_FIELD(&data_DllBattle_0000F474, u8 **, 0), u8 **, 0x10) != 0)) {
                var_r0_2 = 1;
            } else {
                var_r0_2 = 2;
            }
            goto block_30;
        }
    }
    var_r0_2 = 0;
block_30:
    u16 val = (u16) (var_r0_2 + arg1);
    sub_DllBattle_00000188(M2C_FIELD(&data_DllBattle_0000F474, s32 *, 0x18), val, M2C_FIELD(&data_DllBattle_0000F474, s32 *, 0xC));
    sub_DllBattle_000528BC(M2C_FIELD(&data_DllBattle_0000F474, s32 *, 0xC), arg2);
    s32 arg0_in1 = arg0;
    sub_DllBattle_000001A8(M2C_FIELD(&data_DllBattle_0000F474, s32 *, 8), arg0_in1, M2C_FIELD(((s32 *)((u8 *)(&data_DllBattle_0000F474) + 8)), s32 *, 4));
    return;
}
