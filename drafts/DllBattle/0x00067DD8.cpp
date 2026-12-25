//@flags: fpreg
//! DllBattle:0x00067DD8 sub_DllBattle_00067DD8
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


extern "C" s32 sub_DllBattle_00067C90(...);
extern "C" s32 sub_DllBattle_0006B824(u8 *, int, u8 *);
extern "C" s32 sub_DllBattle_0006F4C8(u8 *, u8 *);
extern "C" s32 sub_DllBattle_00070FD0(u8*);
extern "C" s32 sub_DllBattle_0007132C(s32, int, int, u8, int);
extern "C" s32 sub_DllBattle_00071934(u8 *, u8 *);






/* Warning: Gap in callee-saved word stack region.
 * Saved: [0x4c, 0x50, 0x64, 0x68, 0x6c, 0x70, 0x74, 0x78, 0x7c, 0x80, 0x84], gap at: 0x54. */
//! DllBattle:0x00067DD8 sub_DllBattle_00067DD8
static __forceinline void Piece1(u8 *sp38) { M2C_FIELD ( sp38 , u8 * , 0x93 ) = ( u8 ) ( M2C_FIELD ( sp38 , u8 * , 0x93 ) | 0x10 ) ; }
extern "C" __softfp void sub_DllBattle_00067DD8(u8 *arg0, s32 arg1, s32 arg2, u8 *arg3, f32 arg4, s32 arg5, s32 arg6) {
    int k64 = 0;
    s32 arg6_c = arg6;
    M2C_UNK32 sp5C;
    u8 sp28;
    u8* sp3C;
    u8* sp40_p;
    s32 sp40;
    u8* sp38;
    s32 sp44;
    u8* sp48;
    u8* sp30;
    s32 temp_r0;
    u8 temp_r1;
    u8 *temp_r6;
    u8 *temp_r8_2;
    sp30 = 0x4000 + arg0;
    sp38 = arg0 + 0x1000;
    u8 * arg0_in_2 = arg0;
    temp_r8_2 = ((u8 *) (arg0_in_2 + 0x4000)) + 0x33C;
    M2C_FIELD(arg3, u8 *, 0x70) = 0U;
    u8 * arg0_in = arg0;
    sp3C = arg0_in + 0x4300;
    sp30 = arg0 + 0x4000;
    sp38 = arg0 + 0x1000;
    sp40_p = arg0 + 0x4000 + 0x37C;
loop_1:
    for (;;) {
        temp_r1 = M2C_FIELD(arg3, u8 *, 0x70);
        if ((u32) M2C_FIELD(arg3, u8 *, 0x6E) <= temp_r1) {
            break;
        }
        u8* a_2 = arg3;
        M2C_FIELD(a_2, u8 *, 0x70) = (u8) ((u8)temp_r1 + 1);
        temp_r6 = ((u8 **)arg3)[temp_r1];
        if (temp_r6 == 0) {
            break;
        }
        {
            if ((arg6_c == 0) || (sub_DllBattle_0006B824(arg0, sp5C, temp_r6) == 0)) {
                s32 sp58 = arg1;
                sp28 = k64;
                sp44 = sub_DllBattle_00070FD0(sp40_p);
                temp_r0 = sub_DllBattle_00067C90(arg0, sp58, arg5, sp5C, temp_r6, arg4, temp_r8_2, &sp28);
                if (temp_r0 != 0) {
                    if (M2C_FIELD(sp3C, u16 *, 0x3E) & 0x7F) {
                        sub_DllBattle_00071934(arg0, temp_r8_2);
                        M2C_FIELD(temp_r8_2, s32 *, 0) = 0;
                        M2C_FIELD(temp_r8_2, s32 *, 4) = 0;
                        M2C_FIELD(temp_r8_2, s32 *, 8) = 0;
                        u8* a_19 = temp_r8_2;
                        M2C_FIELD(a_19, s32 *, 0xC) = 0;
                        M2C_FIELD(temp_r8_2, s32 *, 0x10) = 0;
                        M2C_FIELD(temp_r8_2, s32 *, 0x14) = 0;
                        M2C_FIELD(temp_r8_2, s32 *, 0x18) = 0;
                        M2C_FIELD(temp_r8_2, s32 *, 0x1C) = 0;
                        M2C_FIELD(temp_r8_2, s32 *, 0x20) = 0;
                        M2C_FIELD(temp_r8_2, u16 *, 2) = (u16) (M2C_FIELD(temp_r8_2, u16 *, 2) & ~0x7F);
                        u8* a_45 = sp38;
                        M2C_FIELD(a_45, u8 *, 0x93) = (u8) ((M2C_FIELD(sp38, u8 *, 0x93) & ~0x10) | (sp28 * 0x10));
                    } else if (M2C_FIELD(sp30, s32 *, 0x37C) & 0x40000000) {
                        if (sp28 == 0) {
                            goto block_13;
                        }
                    } else if (sp28 == 0) {
                        u8 arg3_158 = M2C_FIELD(temp_r6, u8 *, 0x19);
                        sub_DllBattle_0007132C(M2C_FIELD(arg0, s32 *, 0xC), 0x6A, 0xD2, arg3_158, 0xFFFF0000);
block_13:
                        Piece1(sp38);
                    }
                }
                s32* a_34 = &sp44;
                *M2C_FIELD(a_34, s32 **, 4) = M2C_FIELD(&sp44, s32 *, 0);
                if (temp_r0 != 0) {
                    sub_DllBattle_0006F4C8(arg3, temp_r6);
                }
            }
            goto loop_1;
        }
    }
}
