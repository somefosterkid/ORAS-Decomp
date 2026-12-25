//! DllField:0x000D60E0 sub_DllField_000D60E0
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


extern "C" s32 sub_DllField_000002E0(...);
extern "C" u32 sub_DllField_00000BF8(int);
extern "C" s32 sub_DllField_00005880(s32, u32 *, s32 *);
extern "C" s32 sub_DllField_00005970(...);
extern "C" s32 sub_DllField_00005978(...);
extern "C" s32 sub_DllField_00005980(s32, int, int);
extern "C" s32 sub_DllField_00005988(s32, s32, s32);
extern "C" s32 sub_DllField_00069100(s32, s32, s32, s32, u32, u32, s32, s32);
extern "C" s32 sub_DllField_000691D8(...);









extern "C" s32 sub_DllField_000D60E0(u8 *arg0) {
    u32 sp0;
    u8 *sp10;
    s32 temp_fp;
    s32 temp_r0;
    s32 temp_r1_2;
    s32 temp_r1_4;
    s32 temp_r1_5;
    s32 temp_r1_6;
    s32 var_r0;
    s32 var_r5;
    s32 var_r6_2;
    s32 var_r8;
    u16 temp_r0_4;
    u16 temp_r1_3;
    u32 temp_r0_3;
    u32 temp_r0_6;
    u32 temp_r7;
    u32 var_r0_2;
    u32 var_r6;
    u8 *temp_r0_2;
    u8 *temp_r0_5;
    u8 *temp_r1;
    u8 *temp_r2;
    u8 *temp_r6;
    u8 *temp_sb;
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x44);
    if (!(M2C_FIELD(arg0, s32 *, 0x3C) == -1)) {
        if (temp_r0 == -1) {
            goto block_7;
        }
        if (!(M2C_FIELD(arg0, s32 *, 0x40) != -1)) {
            var_r8 = 1;
            goto block_9;
        }
        return 0;
    }
    switch (temp_r0) {
    case -1:
        if (sub_DllField_00000BF8(2U) != 0) {
block_7:
            var_r8 = 2;
            goto block_9;
        default: ;
        }
        var_r8 = 0;
block_9:
        var_r0 = 0;
loop_10:
        temp_r1 = M2C_FIELD((arg0 + (var_r0 * 4)), u8 **, 0x28);
        if (!(M2C_FIELD(temp_r1, u8 *, 0x12) == 0)) {
            temp_r1_2 = M2C_FIELD(temp_r1, s32 *, 0x24);
            if (temp_r1_2 == 0) {
                return 0;
            }
            if (temp_r1_2 == 1) {
                return 0;
            }
            if (temp_r1_2 == 5) {
                break;
            }
            if (temp_r1_2 == 6) {
                break;
            }
        }
        var_r0 += 1;
        if (var_r0 < 5) {
            goto loop_10;
        }
        var_r5 = 0;
loop_21:
        if (M2C_FIELD(M2C_FIELD((arg0 + (var_r5 * 4)), u8 **, 0x28), u8 *, 0x12) == 0) {
            goto block_24;
        }
        var_r5 += 1;
        if (var_r5 < 5) {
            goto loop_21;
        }
        break;
    }
    for (;;) {
        return 0;
block_24:
        temp_r1_3 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x1C), u16 *, 8);
        if (temp_r1_3 == 0) {
            continue;
        }
        temp_r0_2 = arg0 + (var_r5 * 4);
        temp_sb = arg0 + (var_r5 << 5);
        u8 * temp_r0_2_c = temp_r0_2;
        sp10 = temp_r0_2;
        temp_r6 = temp_sb + 0x48;
        temp_r0_3 = sub_DllField_00000BF8(temp_r1_3);
        sp0 = temp_r0_3;
        temp_r2 = M2C_FIELD(arg0, u8 **, 0x1C);
        temp_fp = (temp_r0_3 * 0x38) + 0x20;
        if ((temp_r0_4 = M2C_FIELD((M2C_FIELD(temp_r2, s32 *, 4) + temp_fp), u16 *, 0)) == 0) {
        } else if (((temp_r0_4 - 0x200) - 0xD2) == 0) {
        } else if (((temp_r0_4 - 0x200) - 0xD3) == 0) {
        } else {
            goto block_30;
        }
        sub_DllField_000691D8(temp_r2, sp0, temp_r2);
        continue;
block_30:
        temp_r1_4 = (M2C_FIELD(temp_r6, s32 *, 0x18) & ~0x07000000 & ~0xFF0000) | (0x07FFFFFF & (temp_r0_4 << 0x10));
        M2C_FIELD(temp_r6, s32 *, 0x18) = temp_r1_4;
        s32 val_2 = 0x22;
        {
            s32 *at_3 = &M2C_FIELD(temp_r6, s32 *, 0x18);
            *at_3 = (s32) ((temp_r1_4 & ~0xF8000000) | (M2C_FIELD((M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x1C), s32 *, 4) + ((temp_r0_3 * 0x38) + val_2)), u16 *, 0) << 0x1B));
        }
        
        s32 val_3 = 0x27;
        temp_r1_5 = (M2C_FIELD(temp_r6, s32 *, 0x1C) & ~3) | (M2C_FIELD((M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x1C), s32 *, 4) + ((temp_r0_3 * 0x38) + val_3)), u8 *, 0) & 3);
        M2C_FIELD(temp_r6, s32 *, 0x1C) = temp_r1_5;
        temp_r1_6 = (temp_r1_5 & ~0x7C) | (0x7C & (M2C_FIELD((M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x1C), s32 *, 4) + ((temp_r0_3 * 0x38) + 0x24)), u8 *, 0) * 4));
        M2C_FIELD(temp_r6, s32 *, 0x1C) = temp_r1_6;
        s32 val = 0xF80;
        {
            s32 *at_2 = &M2C_FIELD(temp_r6, s32 *, 0x1C);
            *at_2 = (s32) ((val & (M2C_FIELD((M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x1C), s32 *, 4) + ((temp_r0_3 * 0x38) + 0x25)), u8 *, 0) << 7)) | (temp_r1_6 & ~0xF80));
        }
        {
            s32 *at = &M2C_FIELD(temp_r0_2_c, s32 *, 0xE8);
            *at = (s32) M2C_FIELD((M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x1C), s32 *, 4) + ((temp_r0_3 * 0x38) + 0x26)), u8 *, 0);
        }
        sub_DllField_000002E0(temp_r6, M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x1C), s32 *, 4) + (temp_r0_3 * 0x38));
        s32 var_r5_in = var_r5;
        sub_DllField_00005970(M2C_FIELD(arg0, s32 *, 0x18), var_r5_in, M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x1C), s32 *, 4) + (temp_r0_3 * 0x38));
        temp_r0_5 = M2C_FIELD(arg0, u8 **, 0x1C);
        sub_DllField_00005978(M2C_FIELD(temp_r0_5, s32 *, 0), M2C_FIELD(temp_r0_5, s32 *, 4) + temp_fp);
        sub_DllField_000691D8(M2C_FIELD(arg0, u8 **, 0x1C), sp0);
        temp_r7 = sub_DllField_00000BF8(0x64U);
        var_r6 = M2C_FIELD(arg0, s32 *, 0xFC) * 0xA;
        if (!(var_r6 <= 0x1EU)) {
            var_r6 = 0x1E;
        }
        {
            s32 sp4;
            sub_DllField_00005880(M2C_FIELD(arg0, s32 *, 0x10), &sp0, &sp4);
        }
        var_r0_2 = sub_DllField_00005980(M2C_FIELD(arg0, s32 *, 8), sp0, 2) + var_r6;
        if (!(var_r0_2 <= 0x64U)) {
            var_r0_2 = 0x64;
        }
        if (!(temp_r7 >= var_r0_2)) {
            var_r6_2 = 1;
            M2C_FIELD((arg0 + (var_r8 * 4)), s32 *, 0x3C) = var_r5;
        } else {
            var_r6_2 = 0;
        }
        sub_DllField_00005988(M2C_FIELD(arg0, s32 *, 0x18), var_r5, var_r6_2);
        temp_r0_6 = M2C_FIELD(temp_sb, u32 *, 0x60);
        sub_DllField_00069100(M2C_FIELD(sp10, s32 *, 0x28), var_r5, var_r5, var_r8, (u32) (temp_r0_6 << 5) >> 0x15, (u32) (temp_r0_6 >> 0x1B), (s32) (M2C_FIELD(temp_sb, s32 *, 0x64) & 3), var_r6_2);
        return 1;
    }
}
