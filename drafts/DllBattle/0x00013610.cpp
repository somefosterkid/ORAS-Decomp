//@flags: fpreg
//! DllBattle:0x00013610 sub_DllBattle_00013610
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
extern "C" s32 sub_DllBattle_00000578(void *cursor, void *out, s32 advance);
extern "C" s32 sub_DllBattle_00000580(s32, int, u8);
extern "C" u8 *sub_DllBattle_00074614(...);
extern "C" s32 sub_DllBattle_0007466C(u8 *, s32, int, int);





extern "C" void sub_DllBattle_00013610(u8 * arg0, void * arg1, s32 unused2, u8 * arg3) {
    s32 sp0;
    s32 sp4;
    s32 var_r0;
    s32 var_r0_3;
    s32 var_r0_4;
    s32 var_r6;
    u16 temp_r0;
    u16 temp_r2;
    u16 temp_r2_2;
    s32 var_r0_2;
    u8 temp_r0_2;
    u8 var_r5;
    u8 *temp_r1;
    u8 *temp_r4;
    u8 *temp_r5;
    u8 *temp_r7;
    sub_DllBattle_00000578(arg1, &sp4, 1);
    sub_DllBattle_00000578(arg1, &sp0, 1);
    if ((sp0 != 1) && (sp0 != 2)) {
        if (sp0 >= 0x1E) {
            goto block_5;
        }
    } else {
block_5:
        temp_r5 = M2C_FIELD(arg0, u8 **, 4);
        var_r6 = M2C_FIELD(arg3, s32 *, 4);
        temp_r4 = temp_r5 + 0x400 + 0x344;
        if (M2C_FIELD(arg3, s32 *, 0) == 0xC) {
            var_r6 += 0x14;
        }
        temp_r7 = sub_DllBattle_00074614(temp_r5, sub_DllBattle_0007466C(temp_r5, sp4, 0, 0));
        var_r0 = sp0;
        switch (var_r0) {
            /* irregular */
        case 1:
            var_r0 = 0x1E;
block_12:
            sp0 = var_r0;
            break;
        case 2:
            var_r0 = 0x1F;
            goto block_12;
        }
        var_r5 = 8;
        u8 * arg0_in = arg0;
        if (var_r0 >= 0x1E) {
            { { u8 * *g_4 = &M2C_FIELD(arg0_in, u8 **, 4); u8 * rc = (*g_4); temp_r1 = rc; }
}
            s32 base = var_r0 - 0x1E;
            { u16 rc = M2C_FIELD(temp_r7, u16 *, 0x170); temp_r0 = rc; }
            temp_r2 = M2C_FIELD(temp_r7, u16 *, 0x172);
            var_r0_2 = M2C_FIELD((M2C_FIELD(temp_r1, s32 *, 0x854) + ((temp_r0 * 2) - 2)), u16 *, 0);
            u16 v_2 = M2C_FIELD(temp_r4, u16 *, 2);
            if ((s32) (M2C_FIELD((M2C_FIELD(temp_r1, s32 *, 0x854) + (temp_r0 * 2)), u16 *, 0) - var_r0_2) > (s32) temp_r2) {
                var_r0_2 += temp_r2;
            }
            temp_r2_2 = M2C_FIELD((M2C_FIELD(temp_r1, s32 *, 0x858) + ((var_r0_2 * 0x12) + 0xE)), u16 *, 0);
            u16 ip = v_2;
            if ((temp_r2_2 != 0) && (temp_r2_2 == M2C_FIELD(temp_r4, u16 *, 2))) {
                var_r0_3 = (var_r0_2 * 0x12) + 0x10;
                temp_r0_2 = M2C_FIELD((M2C_FIELD(temp_r1, s32 *, 0x858) + var_r0_3), u8 *, 0);
            } else {
                var_r0_3 = base + (var_r0_2 * 0x12);
                temp_r0_2 = M2C_FIELD((M2C_FIELD(temp_r1, s32 *, 0x858) + var_r0_3), u8 *, 0);
            }
            if (temp_r0_2 == 0xA) {
                var_r5 = 0;
            } else {
                var_r5 = temp_r0_2 + 8;
            }
        } else {
            sub_DllBattle_000003A8(0, 0, 0);
        }
        if ((M2C_FIELD(M2C_FIELD(temp_r7, u8 **, 0), s32 (**)(u8 *), 0x98)(temp_r7) == 0) || (var_r0_4 = sub_DllBattle_00000580(M2C_FIELD(temp_r7, s32 *, 0x164), 0, var_r5), (var_r0_4 == -1))) {
            var_r0_4 = 0x14;
        }
        M2C_FIELD(temp_r4, s8 *, 0x10) = 1;
        M2C_FIELD(temp_r4, s8 *, 0x11) = 0;
        M2C_FIELD(temp_r4, s32 *, 0x14) = (s32) (var_r6 - var_r0_4);
        M2C_FIELD((temp_r4 + 0x14), s32 *, 4) = (s32) var_r5;
    }
}
