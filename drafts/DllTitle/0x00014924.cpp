//@flags: fpreg
//! DllTitle:0x00014924 sub_DllTitle_00014924
#include "types.h"
#include "DllTitle/Unk_DllTitle_flow_000140B4_A0.h"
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


extern "C" s32 sub_DllTitle_000001A8(s32, u8 *, u32);
extern "C" s32 sub_DllTitle_00012674(...);
extern "C" s32 sub_DllTitle_0001269C(...);
extern "C" s32 sub_DllTitle_000126DC(...);
extern "C" s32 sub_DllTitle_000127B0(...);





//! DllTitle:0x00014924 sub_DllTitle_00014924
static __forceinline void Part1(s32 *at_1, s32 val_1) { at_1 [ 0 ] = ( s32 ) val_1 ; }
extern "C" void sub_DllTitle_00014924(Unk_DllTitle_flow_000140B4_A0 *arg0) {
    u32 sp8;
    u64 sp18;
    s32 sp10;
    s32 sp20;
    s32 sp14;
    u8 *spC;
    s32 temp_r0_2;
    s32 temp_r0_2_c;
    s32 temp_r1_3;
    s32 temp_r1_3_c;
    s32 temp_r3;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r5;
    s32 var_sb;
    u32 temp_r1;
    u8 *temp_r1_2;
    u8 **temp_r0;
    u8 *temp_r6;
    u8 *temp_r7;
    sub_DllTitle_00012674(*M2C_FIELD(((u8 *)arg0), s32 **, 0x18), &sp10);
    if (sp10 == 0) {
        return;
    }
    if ((s32) arg0->m_1cc <= 0) {
        arg0->m_c = 1;
        return;
    }
    var_sb = 1;
    var_r5 = 0;
loop_3:
    temp_r6 = ((u8 *)arg0) + (var_r5 * 0x18);
    if (M2C_FIELD(temp_r6, s32 *, 0x1E0) == 0) {
        temp_r7 = ((u8 *)arg0) + (var_r5 * 4);
        sub_DllTitle_000127B0(*M2C_FIELD(((u8 *)arg0), s32 **, 0x18), M2C_FIELD(temp_r7, s32 *, 0x2D0), &sp14);
        if (!(sp14 != 0)) {
            var_sb = 0;
            goto block_26;
        }
        s32 *ptr0 = M2C_FIELD(((u8 *)arg0), s32 **, 0x18);
        s32 val = M2C_FIELD(temp_r7, s32 *, 0x2D0);
        if (!(!(sub_DllTitle_000126DC(*ptr0, val, &spC, &sp8, &sp20, &sp18) & 0xFF))) {
            arg0->m_c = 7;
            var_r0 = (*(s32 *)&arg0->m_558) | 0x80;
            {
                M2C_FIELD((((u8 *)arg0) + 0x400), s32 *, 0x158) = var_r0;
                return;
            }
        }
        if (sp8 >= 0x10U) {
            goto block_12;
        }
        arg0->m_c = 7;
        var_r0 = (*(s32 *)&arg0->m_558) | 0x100;
        M2C_FIELD((((u8 *)arg0) + 0x400), s32 *, 0x158) = var_r0;
        return;
block_12:
        {
            s32 *at = &M2C_FIELD(temp_r6, s32 *, 0x1D0);
            Part1(at, M2C_FIELD(spC, s32 *, 0));
            at[1] = (s32) M2C_FIELD(spC, s32 *, 4);
        }
        M2C_FIELD(temp_r6, s32 *, 0x1D8) = (s32) M2C_FIELD(spC, s32 *, 8);
        M2C_FIELD(temp_r6, s32 *, 0x1DC) = (s32) M2C_FIELD(spC, s32 *, 0xC);
        spC += 0x10;
        temp_r1 = sp8 - 0x10;
        sp8 = temp_r1;
        temp_r0 = M2C_FIELD(((u8 *)arg0), u8 ***, 0x14);
        temp_r0_2 = M2C_FIELD(*temp_r0, s32 (**)(u8 **, u32, s32), 8)(temp_r0, temp_r1, 4);
        temp_r0_2_c = temp_r0_2;
        M2C_FIELD(temp_r6, s32 *, 0x1E0) = temp_r0_2_c;
        if (temp_r0_2_c == 0) {
            goto block_22;
        }
        sub_DllTitle_000001A8(temp_r0_2_c, spC, sp8);
        sub_DllTitle_0001269C(*M2C_FIELD(((u8 *)arg0), s32 **, 0x18), M2C_FIELD(temp_r7, s32 *, 0x2D0));
        temp_r3 = arg0->m_2f0;
        var_r0_2 = 0;
        if (!(temp_r3 <= 0)) {
            goto loop_16;
        }
        goto block_26;
loop_16:
        s32 held1 = M2C_FIELD((((u8 *)arg0) + (var_r5 * 8)), s32 *, 0x294);
        if (held1 != M2C_FIELD((((u8 *)arg0) + (var_r0_2 * 4)), s32 *, 0x454)) {
            goto block_25;
        }
        temp_r1_2 = ((u8 *)arg0) + (var_r0_2 * 0x28) + 0x314;
        if (temp_r1_2 == 0) {
            goto block_25;
        }
        temp_r1_3 = M2C_FIELD(temp_r1_2, s32 *, 8);
        temp_r1_3_c = temp_r1_3;
        if (!(temp_r1_3_c == 0)) {
            if (temp_r1_3_c == 1) {
                goto block_21;
            }
            goto block_25;
        }
block_21:
        goto block_23;
block_22:
        arg0->m_c = 7;
        var_r0 = (*(s32 *)&arg0->m_558) | 0x200;
        {
            M2C_FIELD((((u8 *)arg0) + 0x400), s32 *, 0x158) = var_r0;
            return;
        }
block_23:
        if (!(!(M2C_FIELD(temp_r6, s32 *, 0x1D4) & 1))) {
            arg0->m_c = 7;
            var_r0 = (*(s32 *)&arg0->m_558) | 0x400;
            {
                M2C_FIELD((((u8 *)arg0) + 0x400), s32 *, 0x158) = var_r0;
                return;
            }
        }
block_25:
        var_r0_2 += 1;
        if (temp_r3 > var_r0_2) {
            goto loop_16;
        }
    }
block_26:
    var_r5 += 1;
    if ((s32) arg0->m_1cc > var_r5) {
        goto loop_3;
    }
    if (var_sb == 0) {
        return;
    }
    arg0->m_c = 1;
    return;
}
