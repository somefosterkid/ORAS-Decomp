//! DllPuzzle:0x0000B938 sub_DllPuzzle_0000B938
#include "types.h"
#include "Unk_Rec32_DllPuzzle_00000AC0.h"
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


extern "C" s32 sub_DllPuzzle_00000528(...);
extern "C" s32 sub_DllPuzzle_00000AC0(u8 *, f32 *, s32);
extern "C" s32 sub_DllPuzzle_00000AC8(u8 *, int, s32 *);



extern s32 sub_DllPuzzle_0000BF58;

static __forceinline void Piece1(u8 *temp_r0, u8 *temp_r3_3, u8 *temp_r3) { M2C_FIELD ( temp_r0 , f32 * , 8 ) = ( f32 ) ( M2C_FIELD ( temp_r0 , f32 * , 8 ) + M2C_FIELD ( temp_r3_3 , f32 * , 8 ) ) ; M2C_FIELD ( temp_r3 , f32 * , 0x0 ) = ( f32 ) ( M2C_FIELD ( temp_r3 , f32 * , 0x0 ) + ( M2C_FIELD ( temp_r3_3 - 0x228 + 0x228 , f32 * , 0 ) ) ) ; }
static __forceinline void Piece2(u8 *temp_r0, f32 held1, u8 *temp_r3_3, u8 *temp_r3) { M2C_FIELD ( temp_r0 , f32 * , 4 ) = ( f32 ) ( held1 + M2C_FIELD ( temp_r3_3 , f32 * , 4 ) ) ; Piece1 ( temp_r0 , temp_r3_3 , temp_r3 ) ; }
extern "C" void sub_DllPuzzle_0000B938(s32 arg1, s32 arg0) {
    s32 sp8;
    Unk_Rec32_DllPuzzle_00000AC0 rec_28;
    s32 sp48;
    u8 var_r0;
    s8 var_r5;
    u8 var_r5_2;
    u8 *temp_ip;
    u8 *temp_r0;
    u8 *temp_r0_3;
    u8 *temp_r1;
    u8 *temp_r1_2;
    u8 *temp_r3;
    u8 *temp_r3_2;
    u8 *temp_r3_3;
    u8 *temp_r3_4;
    u8 *temp_r3_5;
    u8 *temp_r3_6;
    u8 *temp_r3_7;
    u8 *temp_r6;
    sub_DllPuzzle_00000528(&sp48, &sub_DllPuzzle_0000BF58, 0x18, 3);
    var_r5 = 0;
    rec_28.m_0 = 0.0f;
    rec_28.m_4 = 0.0f;
    rec_28.m_8 = 0.0f;
    rec_28.m_C = 0.0f;
    rec_28.m_10 = 0.0f;
    rec_28.m_14 = 0.0f;
    rec_28.m_18 = 0.0f;
    rec_28.m_1C = 0.0f;
    do {
        temp_r6 = (u8 *) (arg0 + (var_r5 * 0x10));
        sub_DllPuzzle_00000AC0(M2C_FIELD(temp_r6, u8 **, 8), &rec_28.m_0, 0);
        temp_r0 = (u8 *)(&sp48) + (var_r5 * 0x18);
        temp_r3 = temp_r0 + 0xC;
        M2C_FIELD(temp_r0, f32 *, 0) = rec_28.m_0;
        M2C_FIELD(temp_r0, f32 *, 4) = rec_28.m_4;
        M2C_FIELD(temp_r0, f32 *, 8) = rec_28.m_8;
        M2C_FIELD(temp_r0, f32 *, 0xC) = rec_28.m_10;
        temp_ip = (u8 *) (arg0 + (var_r5 * 0x30) + 0x38);
        M2C_FIELD(temp_r0, f32 *, 0x10) = rec_28.m_14;
        {
            f32 *at_5 = &M2C_FIELD(temp_r0, f32 *, 0x14);
            *at_5 = rec_28.m_18;
        }
        temp_r3_3 = (M2C_FIELD(temp_r6, u8 **, 8)) + 0x228;
        f32 ahead = M2C_FIELD(temp_r3_3 - 0x228 + 0x228, f32 *, 0);
        {
            u8 * c51_0 = M2C_FIELD(temp_r6, u8 **, 8);
            f32 held1 = M2C_FIELD(temp_r0, f32 *, 0);
            M2C_FIELD(temp_r0, f32 *, 0) = (f32) (held1 + M2C_FIELD((c51_0), f32 *, 0x228));
        }
        f32 held1 = M2C_FIELD(temp_r0, f32 *, 4);
        Piece2(temp_r0, held1, temp_r3_3, temp_r3);
        M2C_FIELD(temp_r3, f32 *, 4) = (f32) (M2C_FIELD(temp_r3, f32 *, 4) + M2C_FIELD(temp_r3_3, f32 *, 4));
        M2C_FIELD(temp_r3, f32 *, 8) = (f32) (M2C_FIELD(temp_r3, f32 *, 8) + M2C_FIELD(temp_r3_3, f32 *, 8));
        var_r5 += 1;
        f32 vl0 = M2C_FIELD(temp_r0, f32 *, 0);
        f32 vl1 = M2C_FIELD(temp_r0, f32 *, 4);
        f32 vl2 = M2C_FIELD(temp_r0, f32 *, 8);
        f32 vl3 = M2C_FIELD(temp_r0, f32 *, 0xC);
        f32 vl4 = M2C_FIELD(temp_r0, f32 *, 0x10);
        f32 vl5 = M2C_FIELD(temp_r0, f32 *, 0x14);
        M2C_FIELD(temp_ip, f32 *, 0) = (f32) vl0;
        M2C_FIELD(temp_ip, f32 *, 4) = (f32) vl1;
        M2C_FIELD(temp_ip, f32 *, 8) = (f32) vl2;
        M2C_FIELD(temp_ip, f32 *, 0xC) = (f32) vl3;
        M2C_FIELD(temp_ip, f32 *, 0x10) = (f32) vl4;
        M2C_FIELD(temp_ip, f32 *, 0x14) = (f32) vl5;
    } while ((u8)((u32) var_r5) < 3U);
    var_r5_2 = 0;
    do {
        u8 *temp_r0_2;
        {
            f32 sp4;
            {
                s32 sp0;
                temp_r1 = (u8 *) (arg0 + (var_r5_2 * 0x10));
                temp_r0_2 = M2C_FIELD(temp_r1, u8 **, 8);
                sp8 = M2C_FIELD(temp_r0_2, s32 *, 0x230);
                u8 *temp_r0_2_228 = temp_r0_2 + 0x228;
                sp0 = M2C_FIELD(temp_r0_2_228, s32 *, 0x0);
                sp4 = M2C_FIELD((temp_r0_2_228), f32 *, 4);
                if (sub_DllPuzzle_00000AC8(M2C_FIELD(temp_r1, u8 **, 8), 0, &sp0) == 0) {
                    temp_r0_3 = (u8 *) (arg0 + (var_r5_2 * 0x30));
                    sp4 = (M2C_FIELD(temp_r0_3, f32 *, 0x3C) + M2C_FIELD(temp_r0_3, f32 *, 0x48)) * 0.5f;
                }
                temp_r3_4 = (u8 *) (arg0 + (var_r5_2 * 0x30));
                temp_r3_5 = temp_r3_4 + 0x5C;
                M2C_FIELD(temp_r3_4, s32 *, 0x5C) = sp0;
            }
            M2C_FIELD(temp_r3_5, f32 *, 4) = sp4;
        }
        M2C_FIELD(temp_r3_5, s32 *, 8) = sp8;
        var_r5_2 += 1;
    } while ((u32) var_r5_2 < 3U);
    var_r0 = 0;
    do {
        temp_r1_2 = M2C_FIELD((arg0 + (var_r0 * 0x10)), u8 **, 8);
        temp_r3_6 = (u8 *) (arg0 + (var_r0 * 0x30));
        var_r0 += 1;
        temp_r3_7 = temp_r3_6 + 0x50;
        M2C_FIELD(temp_r3_6, s32 *, 0x50) = (s32) M2C_FIELD(temp_r1_2, s32 *, 0x228);
        *(s64 *)((u8 *)(temp_r3_7) + 0x4) = *(s64 *)((u8 *)(temp_r1_2) + 0x22C);
    } while ((u32) var_r0 < 3U);
}
