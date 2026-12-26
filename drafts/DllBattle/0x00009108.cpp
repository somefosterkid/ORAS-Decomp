//@flags: fpreg
//! DllBattle:0x00009108 sub_DllBattle_00009108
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


extern "C" s32 sub_DllBattle_0007A5C4(...);
extern "C" s32 sub_DllBattle_0007B5DC(s32);
extern "C" s32 sub_DllBattle_0007B610(s32);



extern s32 data_DllBattle_000DB258;
extern s32 data_DllBattle_000DB3B0;

static __forceinline void Piece1(u8 *temp_r4_2) { { s32 * at = & M2C_FIELD ( temp_r4_2 , s32 * , 4 ) ; * at = ( s32 ) M2C_FIELD ( & data_DllBattle_000DB258 , s32 * , 0x164 ) ; } }
static __forceinline bool Ask1(u8 temp_r0_5) {
    if (!((s64) (u32) temp_r0_5 <= 0)) {
        return true;
    }
    return false;
}

static __forceinline void Part1(u8 *obj1, u8 *temp_r4_2_1) { M2C_FIELD ( obj1 , s32 * , 0x1EC ) = ( s32 ) M2C_FIELD ( & data_DllBattle_000DB258 , s32 * , 0x160 ) ; Piece1 ( temp_r4_2_1 ) ; }
extern "C" s32 sub_DllBattle_00009108(u8 *arg0, s32 *arg1) {
    s32 temp_r0;
    s32 var_r1;
    u32 var_r1_3;
    u32 var_r2;
    u8 *var_r1_2;
    u8 temp_ip;
    u8 temp_r0_2;
    u8 temp_r0_2_c;
    u8 temp_r0_3;
    u8 temp_r0_4;
    u8 temp_r0_5;
    u8 temp_r6;
    u8 var_r0;
    u8 var_r3;
    u8 *temp_r1;
    u8 *temp_r4_2;
    temp_r0 = *arg1;
    switch (temp_r0) {
    case 0:
        goto block_3;
    case 1:
        {
            goto block_4;
block_3:
            sub_DllBattle_0007B610(M2C_FIELD(arg0, s32 *, 0xC8));
            *arg1 += 1;
            goto block_23;
block_4:
            if (sub_DllBattle_0007B5DC(M2C_FIELD(arg0, s32 *, 0xC8)) == 0) {
                goto block_23;
            }
            temp_r0_2 = M2C_FIELD(arg0, u8 *, 0xBD) + 1;
            temp_r0_2_c = temp_r0_2;
            M2C_FIELD(arg0, u8 *, 0xBD) = temp_r0_2_c;
            if (!((u32) temp_r0_2_c >= (u32) M2C_FIELD(arg0, u8 *, 0xBC))) {
                if (!(M2C_FIELD(arg0, u8 *, 0x9F) & 4)) {
                    s32 first1 = (s32) M2C_FIELD(&data_DllBattle_000DB3B0, s32 *, 0);
                    s32 first2 = (s32) M2C_FIELD(&data_DllBattle_000DB3B0, s32 *, 4);
                    M2C_FIELD(arg0, s32 *, 0x1EC) = first1;
                    M2C_FIELD(((u8 *) (arg0 + 0x1EC)), s32 *, 4) = first2;
                    M2C_FIELD(((u8 *) (arg0 + 0x1EC)), s32 *, 8) = 0;
                    goto block_23;
                }
loop_8:
                temp_r0_3 = M2C_FIELD(arg0, u8 *, 0xBD);
                u8 * val = M2C_FIELD(arg0, u8 * *, 8);
                {
                    u8 *g_90 = &M2C_FIELD(arg0, u8 *, 0x90);
                    temp_r1 = val + ((*g_90) * 0x1C) + 4;
                    var_r1 = (!((u32) M2C_FIELD(temp_r1, u8 *, 0x18) <= (u32) temp_r0_3)) ? M2C_FIELD((temp_r1 + (temp_r0_3 * 4)), s32 *, 0) : 0;
                    if (sub_DllBattle_0007A5C4(arg0, var_r1, arg0 + (temp_r0_3 * 4) + 0xF4) == 0) {
                        {
                            u8 *g_bd = &M2C_FIELD(arg0, u8 *, 0xBD);
                            M2C_FIELD((arg0 + ((*g_bd) * 4)), s32 *, 0xF4) = 0;
                        }
                    }
                    temp_r0_4 = M2C_FIELD(arg0, u8 *, 0xBD) + 1;
                    M2C_FIELD(arg0, u8 *, 0xBD) = temp_r0_4;
                    u32 rhs = (u32) M2C_FIELD(arg0, u8 *, 0xBC);
                    if ((u32) temp_r0_4 < rhs) {
                        goto loop_8;
                    }
                }
            }
            temp_ip = M2C_FIELD(arg0, u8 *, 0xBC);
            var_r0 = 0;
            if (temp_ip != 0) {
                var_r1_2 = arg0 + 0x97;
                if (temp_ip & 1) {
                    var_r1_2 += 1;
                    var_r0 = *var_r1_2;
                }
                var_r2 = temp_ip >> 1;
                var_r3 = 0;
                if (var_r2 != 0) {
loop_18:
                    temp_r6 = M2C_FIELD(var_r1_2, u8 *, 1);
                    var_r1_2 += 2;
                    var_r2 -= 1;
                    var_r0 += temp_r6;
                    var_r3 += *var_r1_2;
                    if (var_r2 != 0) {
                        goto loop_18;
                    }
                }
                var_r0 += var_r3;
            }
            temp_r0_5 = var_r0 + temp_ip;
            var_r1_3 = 0;
            if (Ask1(temp_r0_5)) {
loop_21:
                var_r1_3 += 1;
                if ((u32) temp_r0_5 > var_r1_3) {
                    goto loop_21;
                }
            }
            M2C_FIELD(arg0, s32 *, 0xAC) = (s32) (temp_r0_5 * 4);
            M2C_FIELD(arg0, u8 **, 0xA8) = (u8 *) (arg0 + 0xF4);
            temp_r4_2 = arg0 + 0x1EC;
            Part1(arg0, temp_r4_2);
            M2C_FIELD((temp_r4_2 + 4), s32 *, 4) = 0;
            break;
        }
    }
block_23:
    return 0;
}
