//@flags: fpreg
//! DllPssMainMenu:0x00000A9C sub_DllPssMainMenu_00000A9C
#include "types.h"
#include "DllPssMainMenu/Unk_DllPssMainMenu_vtable_000033D0.h"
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


extern "C" s32 sub_DllPssMainMenu_000001C8(u8 *, int);
extern "C" s32 sub_DllPssMainMenu_000001E8(s32, int);
extern "C" s32 sub_DllPssMainMenu_00000210(void);
extern "C" s32 sub_DllPssMainMenu_00000218(...);
extern "C" s32 sub_DllPssMainMenu_00000248(...);
extern "C" s32 sub_DllPssMainMenu_00000250(s32, int);
extern "C" s32 sub_DllPssMainMenu_00000258(s32);
extern "C" s32 sub_DllPssMainMenu_00000260(s32, s32);
extern "C" s32 sub_DllPssMainMenu_00000268(s32);
extern "C" s32 sub_DllPssMainMenu_00000270(s32);
extern "C" s32 sub_DllPssMainMenu_00000278(...);
extern "C" s32 sub_DllPssMainMenu_00000280(s32);
extern "C" s32 sub_DllPssMainMenu_00000288(s32, u8);
extern "C" s32 sub_DllPssMainMenu_00000290(void* a, u32 b, u32 c, u32 d);
extern "C" s32 sub_DllPssMainMenu_000012C8(u8 *, int, int);















extern s32 data_DllPssMainMenu_00003200;

//! DllPssMainMenu:0x00000A9C sub_DllPssMainMenu_00000A9C
extern "C" void sub_DllPssMainMenu_00000A9C(Unk_DllPssMainMenu_vtable_000033D0 *arg0) {
    
    s32 temp_r0_6;
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r6;
    s32 temp_r6_2;
    s32 temp_r7;
    s32 temp_r8;
    u32 var_r4;
    u8 **temp_r0;
    u8 **temp_r0_2;
    u8 **temp_r0_3;
    u8 **temp_r0_4;
    u8 **temp_r0_5;
    s32 *temp_r0_7;
    u8 *temp_r4_3;
    u8 *temp_r6_3;
    temp_r0 = M2C_FIELD(((u8 *)arg0), u8 ***, 0x8C);
    if (M2C_FIELD(*temp_r0, s32 (**)(u8 **, u8 *), 0xC)(temp_r0, M2C_FIELD(((u8 *)arg0), u8 **, 0x28)) != 0) {
        if (M2C_FIELD(((u8 *)arg0), u8 *, 0xAD) != 0) {
            temp_r0_2 = M2C_FIELD(((u8 *)arg0), u8 ***, 0x8C);
            if (temp_r0_2 != 0) {
                M2C_FIELD(M2C_FIELD(temp_r0_2, u8 **, 0), s32 (**)(u8 **, u8 *), 0x14)(temp_r0_2, M2C_FIELD(((u8 *)arg0), u8 **, 0x28));
                temp_r0_3 = M2C_FIELD(((u8 *)arg0), u8 ***, 0x8C);
                temp_r4 = M2C_FIELD(temp_r0_3, s32 *, 0x10);
                if (temp_r0_3 != 0) {
                    M2C_FIELD(M2C_FIELD(temp_r0_3, u8 **, 0), s32 (**)(...), 4)(temp_r0_3);
                    M2C_FIELD(((u8 *)arg0), u8 ***, 0x8C) = 0;
                }
                if (temp_r4 != 0) {
                    sub_DllPssMainMenu_00000218(sub_DllPssMainMenu_00000210(), temp_r4);
                }
            }
            (*(s8 *)&arg0->m_24) = 1;
            sub_DllPssMainMenu_000001C8(M2C_FIELD(((u8 *)arg0), u8 **, 4), 1);
            return;
        }
        temp_r6 = sub_DllPssMainMenu_00000248(*M2C_FIELD(M2C_FIELD(M2C_FIELD(((u8 *)arg0), u8 **, 0x28), u8 **, 0x14), s32 **, 0x1C) + 0x12000 + 0x9A0, 5, M2C_FIELD(((u8 *)arg0), s32 *, 0xB0));
        temp_r0_4 = M2C_FIELD(((u8 *)arg0), u8 ***, 0x8C);
        if (temp_r0_4 != 0) {
            M2C_FIELD(M2C_FIELD(temp_r0_4, u8 **, 0), s32 (**)(u8 **, u8 *), 0x14)(temp_r0_4, M2C_FIELD(((u8 *)arg0), u8 **, 0x28));
            temp_r0_5 = M2C_FIELD(((u8 *)arg0), u8 ***, 0x8C);
            temp_r4_2 = M2C_FIELD(temp_r0_5, s32 *, 0x10);
            if (temp_r0_5 != 0) {
                M2C_FIELD(M2C_FIELD(temp_r0_5, u8 **, 0), s32 (**)(...), 4)(temp_r0_5);
                M2C_FIELD(((u8 *)arg0), u8 ***, 0x8C) = 0;
            }
            if (temp_r4_2 != 0) {
                sub_DllPssMainMenu_00000218(sub_DllPssMainMenu_00000210(), temp_r4_2);
            }
        }
        sub_DllPssMainMenu_00000250((*(s32 *)&arg0->m_b8), 9);
        sub_DllPssMainMenu_000001E8((*(s32 *)&arg0->m_b4), 4);
        if (temp_r6 != 0) {
            temp_r4_3 = M2C_FIELD(M2C_FIELD(((u8 *)arg0), u8 **, 0x28), u8 **, 0x14);
            temp_r6_2 = M2C_FIELD(temp_r4_3, s32 *, 0x38);
            temp_r0_6 = sub_DllPssMainMenu_00000258(temp_r6_2);
            sub_DllPssMainMenu_00000260(temp_r0_6, M2C_FIELD(temp_r4_3, s32 *, 0x1C));
            sub_DllPssMainMenu_00000268(temp_r0_6);
            sub_DllPssMainMenu_00000278(sub_DllPssMainMenu_00000270(M2C_FIELD(temp_r4_3, s32 *, 0x24)), 0);
            sub_DllPssMainMenu_00000280(temp_r6_2);
        }
        temp_r6_3 = M2C_FIELD(((u8 *)arg0), u8 **, 4);
        temp_r8 = (*(s32 *)&arg0->m_b4);
        var_r4 = 0;
        do {
            temp_r0_7 = ((s32 *)((u8 *)&data_DllPssMainMenu_00003200 + (var_r4 * 8)));
            temp_r7 = M2C_FIELD(temp_r0_7, s32 *, 0);
            s32 val = M2C_FIELD(temp_r0_7, s32 *, 4);
            sub_DllPssMainMenu_00000290(M2C_FIELD(temp_r6_3, void **, 0x5C), 0, temp_r7, sub_DllPssMainMenu_00000288(temp_r8, val));
            var_r4 += 1;
        } while (var_r4 < 0xCU);
        (*(s8 *)&arg0->m_24) = 4;
        sub_DllPssMainMenu_000012C8(((u8 *)arg0), 0x19, 4);
    }
}
