//@flags: fpreg
//! DllField:0x000B9EA8 sub_DllField_000B9EA8
#include "types.h"
#include "Unk_Rec16_DllField_00000768.h"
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


extern "C" s32 _Z17f_DllField_000708C4PvS_(...);
extern "C" s32 sub_DllField_00000568(int, int, int, s32);
extern "C" s32 sub_DllField_000005A0(s32 *, s32);
extern "C" s32 sub_DllField_000005B0(s32);
extern "C" s32 sub_DllField_000005C0(s32);
extern "C" s32 sub_DllField_000005C8(s32);
extern "C" s32 sub_DllField_00000600(s32);
extern "C" s32 sub_DllField_00000768(s32, s32 *);
extern "C" s32 sub_DllField_000007E8(void);
extern "C" s32 sub_DllField_00000878(s32, s32 *);
extern "C" s32 sub_DllField_00000880(s32);
extern "C" s32 sub_DllField_00000890(...);
extern "C" s32 sub_DllField_00003AF0(s32, int);
extern "C" s32 sub_DllField_00003D08(s32);
extern "C" s32 sub_DllField_00003D60(void);
extern "C" s32 sub_DllField_00003D68(void);
extern "C" s32 sub_DllField_00003D80(s32, s32 *, s32, int, int);
extern "C" u8 *sub_DllField_000050B0(s32);
extern "C" s32 sub_DllField_00005248(u8 **, s32);
extern "C" s32 sub_DllField_00005400(u8 **, s32 *, s32);
extern "C" s32 sub_DllField_00005408(...);
extern "C" s32 sub_DllField_00070290(u8 *);
extern "C" s32 sub_DllField_00070460(u8 *, int);
extern "C" s32 sub_DllField_000BA2E8(u8 *, s8 *);
























static inline void TwinHeld(u8 * arg0, u8 ** temp_r0, int kHeld)
{
    if ((M2C_FIELD(*temp_r0, s32 (**)(u8 **, s32), 0xC)(temp_r0, M2C_FIELD(arg0, s32 *, 0x1C)) != kHeld)) {
        _Z17f_DllField_000708C4PvS_(arg0, arg0 + 0x20);
    }
}

extern "C" s32 sub_DllField_000B9EA8(u8 *arg0) {
    s8 sp4;
    Unk_Rec16_DllField_00000768 rec_8;
    s32 sp18;
    s32 sp20;
    s32 sp24;
    s32 temp_r0_2;
    s32 temp_r6_c;
    s32 temp_r6_2;
    s32 temp_r7;
    s32 temp_r7_3;
    s32 temp_r8;
    s32 temp_r8_c;
    s32 var_r0;
    u32 var_r5;
    u8 **temp_r0;
    u8 **temp_r1;
    u8 **temp_r7_2;
    u8 *temp_r0_3;
    u8 *temp_r5;
    sp4 = 0;
    u8 * arg0_in = arg0;
    temp_r6_c = sub_DllField_00005248(M2C_FIELD(arg0_in, u8 ***, 0x20), 0);
    temp_r0 = M2C_FIELD(arg0, u8 ***, 0x20);
    if ((temp_r0 != 0)) {
        TwinHeld(arg0, temp_r0, 0);
    }
    if ((sub_DllField_000005B0(M2C_FIELD(arg0, s32 *, 0x68)) == 0) && (M2C_FIELD(arg0, u8 *, 0x54) == 0)) {
        sp4 = 1;
        goto block_25;
    }
    temp_r0_2 = sub_DllField_000005C0(M2C_FIELD(arg0, s32 *, 0x68));
    switch (temp_r0_2) {
        /* irregular */
    case 12:
    case 13:
    case 14:
        if (sub_DllField_000BA2E8(arg0, &sp4) != 0) {
            if (temp_r6_c != 0) {
                temp_r6_2 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x18), s32 *, 0x38);
                temp_r7 = sub_DllField_000005C8(temp_r6_2);
                sub_DllField_00005408(M2C_FIELD(arg0, u8 ***, 0x3C), sub_DllField_00003D08(M2C_FIELD(arg0, s32 *, 0x68)));
                var_r5 = 0;
                while (M2C_FIELD(*M2C_FIELD(arg0, u8 ***, 0x3C), u32 (**)(...), 8)(M2C_FIELD(arg0, u8 ***, 0x3C)) > var_r5) {
                    temp_r1 = M2C_FIELD(arg0, u8 ***, 0x3C);
                    M2C_FIELD(*temp_r1, s32 (**)(s32 *, u8 **, u32), 4)((s32 *)&rec_8, temp_r1, var_r5);
                    if ((sub_DllField_00000768(temp_r7, (s32 *)&rec_8) == 0) && (sub_DllField_00000878(temp_r6_2, (s32 *)&rec_8) != 0)) {
                        sub_DllField_00000890();
                    }
                    var_r5 += 1;
                }
                sub_DllField_00000568(2, 0, 4, 0);
                var_r0 = 9;
                /* Duplicate return node #24. Try simplifying control flow for better match */
                return var_r0;
            }
            goto block_30;
        }
block_25:
        if ((temp_r6_c == 0) || ((sub_DllField_000007E8() != 0) && (sub_DllField_00003D60(), (sub_DllField_00003D68() == 0)) && ((M2C_FIELD(arg0, u8 *, 0x30) == 0) || (sub_DllField_00000600(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x18), s32 *, 0x24)) != 0)))) {
block_30:
            if (((sub_DllField_00070460(arg0, 0x15F90) | sp4) != 0) && (temp_r6_c != 0)) {
                if (M2C_FIELD(arg0, u8 ***, 0x20) != 0) {
                    _Z17f_DllField_000708C4PvS_(arg0, arg0 + 0x20);
                }
                sub_DllField_00070290(arg0);
                return 5;
            }
            var_r0 = 4;
            return var_r0;
        }
        return 6;
    case 17:
        temp_r8 = sub_DllField_000005C8(M2C_FIELD(arg0, s32 *, 0x6C));
        temp_r8_c = temp_r8;
        temp_r5 = sub_DllField_000050B0(M2C_FIELD(arg0, s32 *, 0x68));
        temp_r7_2 = M2C_FIELD(arg0, u8 ***, 0x3C);
        sub_DllField_000005A0(&sp18, M2C_FIELD(arg0, s32 *, 0x68));
        s32 first1 = M2C_FIELD(&sp18, s32 *, 0);
        s32 first2 = (s32) M2C_FIELD(&sp18, s32 *, 4);
        s32 first3 = (s32) M2C_FIELD(&sp18, s32 *, 8);
        rec_8.m_0 = first1;
        rec_8.m_4 = first2;
        rec_8.m_8 = first3;
        rec_8.m_C = (s32) M2C_FIELD(&sp18, s32 *, 0xC);
        if (M2C_FIELD(*temp_r7_2, s32 (**)(u8 **, s32 *, s32), 0x20)(temp_r7_2, (s32 *)&rec_8, M2C_FIELD(temp_r5, s32 *, 0)) != 0) {
            temp_r0_3 = temp_r5 + 8;
            sp20 = M2C_FIELD(temp_r5, s32 *, 8);
            sp24 = M2C_FIELD(temp_r0_3, s32 *, 4);
            sp18 = M2C_FIELD(temp_r0_3, s32 *, 8);
            temp_r7_3 = sub_DllField_00000878(M2C_FIELD(arg0, s32 *, 0x6C), &sp18);
            sub_DllField_00005400(M2C_FIELD(arg0, u8 ***, 0x3C), &sp18, M2C_FIELD(temp_r5, s32 *, 4));
            if (temp_r7_3 != 0) {
                sub_DllField_00000880(M2C_FIELD(arg0, s32 *, 0x68));
                sub_DllField_00000890(temp_r7_3);
                M2C_FIELD(arg0, s32 *, 0x68) = temp_r7_3;
            }
            sub_DllField_00003D80(temp_r8_c, &sp18, M2C_FIELD(temp_r5, s32 *, 4), 1, 1);
            sub_DllField_00003AF0(M2C_FIELD(arg0, s32 *, 0x24), 1);
        }
        goto block_25;
    }
}
