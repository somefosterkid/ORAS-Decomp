//! DllStatus:0x00007C7C sub_DllStatus_00007C7C
#include "types.h"
#include "InlineCopy.h"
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


extern "C" s32 sub_DllStatus_00000180(void* dst, const void* src, u32 size);
extern "C" s32 sub_DllStatus_00000190(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllStatus_000002F8(u32 size, void* heap);
extern "C" s32 sub_DllStatus_00000330(s32, int);
extern "C" s32 sub_DllStatus_00000510(s32, s32, s32);
extern "C" s32 sub_DllStatus_00000800(s32, int, s32);
extern "C" u32 sub_DllStatus_00000808(s32);
extern "C" s32 sub_DllStatus_00000810(s32);
extern "C" u32 sub_DllStatus_00000818(...);









extern s32 data_DllStatus_00010000;
extern s32 data_DllStatus_000109E4;

//! DllStatus:0x00007C7C sub_DllStatus_00007C7C
extern "C" s32 sub_DllStatus_00007C7C(u8 *arg0) {
    u8 *arg0_s = arg0;
    s32 sp0[6][6];
    s32 sp90[2];
    s32 temp_r0;
    s32 temp_r0_3;
    s32 temp_r5;
    s32 temp_r5_2;
    s32 var_r1;
    s32 var_r4;
    s32 var_sb;
    s32 var_sl;
    u32 temp_r0_4;
    u32 temp_r0_4_c;
    int var_r7;
    u8 temp_r0_2;
    temp_r0 = sub_DllStatus_000002F8(0x10, M2C_FIELD(arg0, void **, 8));
    if (temp_r0 == 0) {
        var_sl = 0;
    } else {
        var_sl = sub_DllStatus_00000800(temp_r0, 0x100, M2C_FIELD(arg0, s32 *, 8));
    }
    if (sub_DllStatus_00000330(M2C_FIELD(arg0, s32 *, 0), 2) == 0) {
        CopyBlockTo<s32, 2>((s32 *) &sp90[0], (const s32 *) &M2C_FIELD(&data_DllStatus_00010000, s32 *, 0x10));
        sub_DllStatus_00000180(sp0, &data_DllStatus_000109E4, 0x90);
        var_sb = 0;
        var_r7 = 0;
        temp_r0_3 = sub_DllStatus_00000810(M2C_FIELD(arg0, s32 *, 0));
        temp_r5 = ((u32) temp_r0_3 % 6U);
        if (!(temp_r5 < 6)) {
            sub_DllStatus_00000190(0, 0, 0);
        }
        var_r4 = 0;
        do {
            temp_r5_2 = sp0[temp_r5][var_r4];
            if (!(temp_r5_2 < 6)) {
                sub_DllStatus_00000190(0, 0, 0);
            }
            temp_r0_4 = sub_DllStatus_00000818(M2C_FIELD(arg0_s, s32 *, 0), ((u8 *) sp90)[temp_r5_2]);
            temp_r0_4_c = temp_r0_4;
            if (!(var_r7 >= temp_r0_4_c)) {
                var_r7 = temp_r0_4_c;
                var_sb = temp_r5_2;
            }
            var_r4 += 1;
        } while (var_r4 < 6);
        var_r1 = ((0 - (var_r7 / 5)) * 5) + var_r7 + (var_sb * 5) + 0x31;
    } else {
        temp_r0_2 = sub_DllStatus_00000808(M2C_FIELD(arg0, s32 *, 0));
        if (!((u32) temp_r0_2 > 5U)) {
            var_r1 = 0x56;
        } else if (!((u32) temp_r0_2 > 0xAU)) {
            var_r1 = 0x57;
        } else if (!((u32) temp_r0_2 > 0x28U)) {
            var_r1 = 0x58;
        } else {
            var_r1 = 0x59;
        }
    }
    sub_DllStatus_00000510(M2C_FIELD(arg0, s32 *, 0x10), var_r1, var_sl);
    return var_sl;
}
