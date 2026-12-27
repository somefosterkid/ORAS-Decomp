//@flags: fpreg
//! DllBattle:0x000B6000 sub_DllBattle_000B6000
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

#define GLUE_F64(a, b) (0.0)
#define MULT_HI(a, b) (0)
#define MULTU_HI(a, b) (0)
#define DMULT_HI(a, b) (0)
#define DMULTU_HI(a, b) (0)
#define CLZ(x) (0)
#define REVERSE_BITS(x) (0)
#define ROTATE_RIGHT(x, shift) (0)
#define ARM_RRX(x, carry) (0)
#define BSWAP32(x) (0)
#define BSWAP16(x) (0)
#define BSWAP16X2(x) (0)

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


extern "C" void sub_DllBattle_000003A8(u32 a, u32 b, u32 c);
extern "C" void sub_DllBattle_000003B8(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllBattle_00050EC8(...);
extern "C" s32 sub_DllBattle_00050EFC(...);


extern s32 data_DllBattle_00011C34;
extern s32 data_DllBattle_000DF200;

//! DllBattle:0x000B6000 sub_DllBattle_000B6000
static __forceinline void Piece1(s32 temp_r0) { if ( temp_r0 == 0 ) { u8 h0 = 0U ; sub_DllBattle_000003B8 ( h0 , ( u16 ) h0 , h0 ) ; } }
extern "C" s32 sub_DllBattle_000B6000(u32 arg0, u32 arg1, s32 arg2) {
    s32 h8 = arg2;
    u32 h5 = arg1;
    s32 spC;
    s32 temp_r0;
    u32 temp_r1;
    u32 var_r0;
    u8 *temp_r5;
    if (arg0 >= 2U) {
        sub_DllBattle_000003A8(0U, 0U, 0U);
    }
    if (h5 >= 0x11U) {
        u32 h2;
        h2 = 0U;
        u32 h3 = 0U;
        u32 h1 = 0U;
        u32 h6 = h1;
        sub_DllBattle_000003A8(h6, (u8)h2, h3);
    }
    temp_r5 = (u8 *) ((u8 *)&data_DllBattle_00011C34 + (h5 * 0x10) + (arg0 * 0x110));
    var_r0 = 0;
    temp_r1 = M2C_FIELD(temp_r5, u32 *, 0xC);
    for (;;) {
        if (*(u8 *)((u8 *)&data_DllBattle_000DF200 + (var_r0 * 0xC)) == h5) {
            u32 h7 = temp_r1;
            if (temp_r1 != 0) {
                if ((u32) M2C_FIELD(((u8 *)&data_DllBattle_000DF200 + (var_r0 * 0xC)), u32 *, 8) > h7) {
                    M2C_FIELD(temp_r5, u32 *, 0xC) = (u32) (h7 + 1);
                    return M2C_FIELD(temp_r5, s32 *, 0);
                }
                goto block_12;
            }
            temp_r0 = sub_DllBattle_00050EFC(2, h5, 2, 0, arg0, M2C_FIELD(((u8 *)&data_DllBattle_000DF200 + (var_r0 * 0xC)), s32 (**)(s32 *), 4)(&spC), (s32) (u16) spC);
            Piece1(temp_r0);
            u32 arg0_in1 = arg0;
            sub_DllBattle_00050EC8(temp_r0, 6, h8, arg0_in1);
            M2C_FIELD(temp_r5, u32 *, 0xC) = 1U;
            M2C_FIELD(temp_r5, s32 *, 8) = 0;
            u8 * h4 = temp_r5;
            u8* a_53 = h4;
            M2C_FIELD(a_53, s32 *, 0) = temp_r0;
            M2C_FIELD(h4, s32 *, 4) = arg2;
            return temp_r0;
        }
block_12:
        var_r0 += 1;
        if (var_r0 >= 0x11U) {
            return 0;
        }
    }
}
