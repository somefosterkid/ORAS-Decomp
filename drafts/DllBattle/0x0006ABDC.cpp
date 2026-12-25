//@flags: fpreg
//! DllBattle:0x0006ABDC sub_DllBattle_0006ABDC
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
extern "C" s32 sub_DllBattle_000CF3A0(s32, u8 *, s32);


extern s32 data_DllBattle_00011A00;
extern s32 data_DllBattle_001092B0;

static __forceinline void Piece1(u8 *var_r8) { M2C_FIELD ( var_r8 , s32 * , 0x18 ) = ( s32 ) ( M2C_FIELD ( var_r8 , s32 * , 0x18 ) | 0x01000000 ) ; }
static __forceinline void Piece2(u8 *p_s) { M2C_FIELD ( p_s , s32 * , 0x24 ) = 0 ; M2C_FIELD ( p_s , s32 * , 0x28 ) = 0 ; M2C_FIELD ( p_s , s32 * , 0x2C ) = 0 ; M2C_FIELD ( p_s , s32 * , 0x30 ) = 0 ; }
static __forceinline void Piece3(u8 *temp_r4) { if ( ! ( temp_r4 == 0 ) ) { M2C_FIELD ( temp_r4 , s32 * , 0x18 ) = ( s32 ) ( M2C_FIELD ( temp_r4 , s32 * , 0x18 ) | 0x80000000 ) ; } }
static __forceinline void Piece4(u8 *var_r8) { if ( ! ( var_r8 != M2C_FIELD ( & data_DllBattle_001092B0 , u8 * * , 0x60 ) ) ) { M2C_FIELD ( & data_DllBattle_001092B0 , u8 * * , 0x60 ) = ( u8 * ) M2C_FIELD ( var_r8 , u8 * * , 4 ) ; } }
static __forceinline void Piece5(u8 *temp_r4) { M2C_FIELD ( temp_r4 , s32 * , 0x18 ) = ( s32 ) ( M2C_FIELD ( temp_r4 , s32 * , 0x18 ) | 0x80000000 ) ; }
extern "C" void sub_DllBattle_0006ABDC(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 arg1_c = arg1;
    s32 arg2_s = arg2;
    s32 temp_r0;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r0_7;
    s32 temp_r1;
    s32 temp_r7;
    s32 cnt;
    u32 temp_r0_2;
    u32 var_r5;
    u8 *temp_r0_5;
    u8 *temp_r0_6;
    u8 *temp_r4;
    u8 *var_r8;
    var_r8 = M2C_FIELD(&data_DllBattle_001092B0, u8 **, 0x60);
    if (!(var_r8 == 0)) {
        goto loop_3;
    }
    return;
loop_3:
    temp_r4 = M2C_FIELD(var_r8, u8 **, 4);
    Piece3(temp_r4);
    {
        s32 rc = M2C_FIELD(var_r8, s32 *, 0x18);
        temp_r0 = rc;
    }
    if (!(!(temp_r0 & 0x01000000))) {
        if (!(temp_r0 & 0x10000000)) {
            goto block_48;
        }
    }
    if (!(temp_r0 & 0x02000000)) {
        if (!(temp_r0 & 0x40000000)) {
            goto block_11;
        }
    }
    goto block_48;
block_11:
    if (!(arg2 == 7)) {
        if (M2C_FIELD(var_r8, u8 *, 0x10) != arg2_s) {
            goto block_48;
        }
    }
    if (!((u16) temp_r0 == 0)) {
        if ((u32) M2C_FIELD(&data_DllBattle_001092B0, u32 *, 0x68) <= (u32) (u16) temp_r0) {
            goto block_48;
        }
    }
    if (!(!(temp_r0 & 0x20000000))) {
        s32 var_r0;
        if (!(arg1_c != 0x7C)) {
            if (!(temp_r0 & 0x04000000)) {
                goto block_48;
            }
        }
        temp_r7 = M2C_FIELD(var_r8, s32 *, 8);
        temp_r0_2 = temp_r0 << 8;
        for (var_r5 = 0; var_r5 < (u32) (temp_r0_2 >> 0x18); var_r5++) {
            if (M2C_FIELD((temp_r7 + (var_r5 * 8)), u8 *, 0) != arg1_c) {
                continue;
            }
            if (!(arg3 == 0)) {
                if (sub_DllBattle_000CF3A0(arg0, var_r8, arg1_c) != 0) {
                    goto block_48;
                }
            }
            Piece1(var_r8);
            {
                u8 * ha = var_r8 + 0x1C;
                M2C_FIELD((temp_r7 + (var_r5 * 8)), s32 (**)(u8 *, s32, u8, u8 *), 4)(var_r8, arg0, M2C_FIELD(var_r8, u8 *, 0x3A), ha);
            }
            temp_r0_3 = M2C_FIELD(var_r8, s32 *, 0x18);
            if (!(!(temp_r0_3 & 0x10000000))) {
                var_r0 = temp_r0_3 & ~0x10000000;
                goto block_26;
            }
            var_r0 = temp_r0_3 & ~0x01000000;
block_26:
            M2C_FIELD(var_r8, s32 *, 0x18) = var_r0;
            if (!(var_r0 & 0x08000000)) {
                goto block_48;
            }
            if (temp_r4 == 0) {
                goto block_34;
            }
            if (!(M2C_FIELD(temp_r4, s32 *, 0x18) & 0x20000000)) {
                temp_r4 = M2C_FIELD(var_r8, u8 **, 4);
                goto loop_31;
            }
            goto block_33;
loop_31:
            if (temp_r4 == 0) {
                goto block_34;
            }
            if (!(M2C_FIELD(temp_r4, s32 *, 0x18) & 0x20000000)) {
                goto loop_31;
            }
block_33:
            Piece5(temp_r4);
block_34:
            if (var_r8 == 0) {
                goto block_48;
            }
            temp_r0_4 = M2C_FIELD(var_r8, s32 *, 0x18);
            if (!(temp_r0_4 & 0x20000000)) {
                goto block_48;
            }
            if (!(!(temp_r0_4 & 0x01000000))) {
                M2C_FIELD(var_r8, s32 *, 0x18) = (s32) (temp_r0_4 | 0x08000000);
                goto block_48;
            }
            Piece4(var_r8);
            temp_r0_5 = M2C_FIELD(var_r8, u8 **, 0);
            if (!(temp_r0_5 == 0)) {
                M2C_FIELD(temp_r0_5, u8 **, 4) = (u8 *) M2C_FIELD(var_r8, u8 **, 4);
            }
            temp_r0_6 = M2C_FIELD(var_r8, u8 **, 4);
            if (!(temp_r0_6 == 0)) {
                M2C_FIELD(temp_r0_6, u8 **, 0) = (u8 *) M2C_FIELD(var_r8, u8 **, 0);
            }
            cnt = M2C_FIELD(&data_DllBattle_001092B0, s32 *, 0x64);
            {
                u8 *p = var_r8;
                u8 *p_s = p;
                if (!(cnt == 0)) {
                    M2C_FIELD(p, u8 **, 0) = 0;
                    M2C_FIELD(p, u8 **, 4) = 0;
                    M2C_FIELD(p, s32 *, 8) = 0;
                    M2C_FIELD(p, s32 *, 0xC) = 0;
                    M2C_FIELD(p, s32 *, 0x10) = 0;
                    M2C_FIELD(p, s32 *, 0x14) = 0;
                    M2C_FIELD(p, s32 *, 0x18) = 0;
                    M2C_FIELD(p, s32 *, 0x1C) = 0;
                    M2C_FIELD(p, s32 *, 0x20) = 0;
                    Piece2(p_s);
                    M2C_FIELD(p_s, s32 *, 0x34) = 0;
                    temp_r1 = cnt - 1;
                    M2C_FIELD(p_s, s32 *, 0x38) = 0;
                    M2C_FIELD(&data_DllBattle_001092B0, s32 *, 0x64) = temp_r1;
                    M2C_FIELD(((s32 *)((u8 *)(&data_DllBattle_00011A00) + (temp_r1 * 4))), u8 **, 0) = var_r8;
                    goto block_48;
                }
            }
            sub_DllBattle_000003A8(0, 0, 0);
            goto block_48;
        }
    }
block_48:
    if (temp_r4 == 0) {
        return;
    }
    temp_r0_7 = M2C_FIELD(temp_r4, s32 *, 0x18);
    if (!(!(temp_r0_7 & 0x20000000))) {
        if (temp_r0_7 & 0x80000000) {
            goto block_53;
        }
    }
    goto block_54;
block_53:
    var_r8 = temp_r4;
    M2C_FIELD(temp_r4, s32 *, 0x18) = (s32) (temp_r0_7 & ~0x80000000);
    goto loop_3;
block_54:
    var_r8 = M2C_FIELD(var_r8, u8 **, 4);
    if (var_r8 != 0) {
        goto loop_3;
    }
    return;
}
