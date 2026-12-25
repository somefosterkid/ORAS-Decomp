//@flags: fpreg
//! DllBattle:0x0008EED4 sub_DllBattle_0008EED4
#include "types.h"
#include "Unk_Rec52_DllBattle_00000578.h"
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


extern "C" s32 sub_DllBattle_00000578(s32, s32 *, int);
extern "C" s32 sub_DllBattle_00000A80(s32);
extern "C" s32 sub_DllBattle_00001C50(s32, s32 *, int);
extern "C" s32 sub_DllBattle_00001D18(s32, s32);
extern "C" s32 sub_DllBattle_00001D20(s32, s32, int);
extern "C" s32 sub_DllBattle_000587A4(u8 *, u8 *, s32, s32, s32, s32 *, s32);
extern "C" s32 sub_DllBattle_0007466C(u8 *, s32, s32, int);







//! DllBattle:0x0008EED4 sub_DllBattle_0008EED4
extern "C" void sub_DllBattle_0008EED4(s32 arg0, u8 *arg1, u8 *arg2) {
    int k19 = 8;
    u8 *sp10;
    s32 sp18;
    s32 sp24;
    s32 sp24_c;
    s32 sp28;
    s32 sp28_c;
    Unk_Rec52_DllBattle_00000578 rec_2C;
    s32 sp3C;
    s32 sp4C;
    s32 sp50;
    s32 temp_r0;
    s32 var_r7;
    s32 temp_r0_2;
    s32 temp_sb;
    s32 var_r4;
    u32 temp_r8;
    u8 *temp_r5;
    u32 temp_r8_c;
    u8 *temp_sl;
    sp10 = arg1;
    temp_r8 = M2C_FIELD(arg2, u32 *, 0xC);
    temp_r8_c = temp_r8;
    sp28 = M2C_FIELD(arg2, s32 *, 8) - M2C_FIELD(arg2, s32 *, 4);
    sp28_c = sp28;
    sub_DllBattle_00000578(arg0, (s32 *)&rec_2C, 1);
    sub_DllBattle_00000578(arg0, &sp4C, 1);
    sub_DllBattle_00001C50(arg0, &sp18, 1);
    sub_DllBattle_00000578(arg0, &sp50, 1);
    var_r7 = 0;
    temp_sl = sp10 + (temp_r8_c * 4);
    temp_sb = M2C_FIELD(temp_sl, s32 *, 0x328);
    if (temp_sb > 0) {
        do {
            temp_r5 = (u8 *) (*(s32 *)(M2C_FIELD(temp_sl, s32 *, 0x350) + (var_r7 * 4)));
            sp24 = sub_DllBattle_0007466C(sp10, rec_2C.m_0, var_r7, 0);
            sp24_c = sp24;
            M2C_FIELD(&sp3C, s32 *, 0) = M2C_FIELD(&sp18, s32 *, 0);
            M2C_FIELD(&sp3C, s32 *, 4) = (s32) M2C_FIELD(&sp18, s32 *, 4);
            M2C_FIELD(&sp3C, s32 *, 8) = (s32) M2C_FIELD(&sp18, s32 *, k19);
            if ((temp_r8_c < 0xAU) && (temp_r5 != 0)) {
                if (M2C_FIELD(sp10, u8 *, 0x61) != 0) {
                    if (M2C_FIELD(M2C_FIELD(temp_r5, u8 **, 0), s32 (**)(u8 *), 0x84)(temp_r5) != 0) {
                        if (M2C_FIELD(sp10, u8 *, 0x61) == 0) {
                            goto block_8;
                        }
                    } else {
                        goto block_9;
                    }
                } else {
block_8:
                    if (M2C_FIELD(M2C_FIELD(temp_r5, u8 **, 0), s32 (**)(u8 *), 0x84)(temp_r5) != 0) {
block_9:
                        if (M2C_FIELD(M2C_FIELD(temp_r5, u8 **, 0), s32 (**)(u8 *), 0x98)(temp_r5) != 0) {
                            temp_r0 = sub_DllBattle_00000A80(M2C_FIELD(temp_r5, s32 *, 0xF4));
                            for (var_r4 = 0; var_r4 < temp_r0; var_r4 = var_r4 + 1) {
                                temp_r0_2 = sub_DllBattle_00001D18(M2C_FIELD(temp_r5, s32 *, 0xF4), var_r4);
                                if (temp_r0_2 == 1) {
                                    sub_DllBattle_00001D20(M2C_FIELD(temp_r5, s32 *, 0xF4), var_r4, 2);
                                } else if (temp_r0_2 == 2) {
                                    sub_DllBattle_00001D20(M2C_FIELD(temp_r5, s32 *, 0xF4), var_r4, 1);
                                }
                            }
                        }
                    }
                }
                sub_DllBattle_000587A4(sp10, temp_r5, sp28, sp24_c, sp4C, &sp3C, sp50);
            }
            var_r7 += 1;
        } while (var_r7 < temp_sb);
    }
}
