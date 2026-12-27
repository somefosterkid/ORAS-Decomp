//@flags: fpreg
//! 0x00499E78 sub_main_00499E78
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


extern "C" s32 sub_main_0011F074(u32 a, u32 b, u32 c);
extern "C" s32 sub_main_00300CDC(...);
extern "C" s32 sub_main_00494F8C(...);
extern "C" s32 sub_main_0049A1DC(u8 *);
extern "C" u8 *sub_main_0049A2FC(u8 *);
extern "C" s32 sub_main_0049C660(u8 *, u8 *, u8 *);
extern "C" s32 sub_main_0049EC38(u8 *, s32, s32, s32);







extern s32 data_0062F818;

static __forceinline s32 Step1(s32 temp_r0) {
    s32 var_r0;
    if (!(temp_r0 != 0)) {
            sub_main_0011F074(0, 0, 0);
        }
        var_r0 = 1;
    return var_r0;
}
extern "C" s32 sub_main_00499E78(u8 *arg0, u8 *arg1, u8 *arg2, s32 arg3, s32 arg4) {
    u8 *arg0_c = arg0;
    s32 temp_r0;
    s32 var_r0;
    s32 var_r6;
    u8 temp_r0_2;
    u8 *var_r0_2;
    u8 *var_r7;
    u8 *var_r8;
    s32 arg4_in;
    var_r7 = arg1;
    var_r8 = arg2;
    s32* p_data_0062F8185 = &data_0062F818;
    var_r0 = (*p_data_0062F8185);
    if (var_r0 != 0) {
        if (M2C_FIELD(arg0_c, u8 *, 0x20) != 0) {
            goto block_11;
        }
        if (!(M2C_FIELD(arg0_c, s32 *, 0x1C) != 0)) {
            if (!(arg3 == 0)) {
                s32 h1 = M2C_FIELD(var_r8, s32 *, 4);
                s32 h4 = M2C_FIELD(var_r7, s32 *, 4);
                sub_main_0049EC38(arg0_c, h4, h1, arg3);
                M2C_FIELD(arg0_c, s32 *, 0x18) = 1;
                goto block_6;
            }
            M2C_FIELD(arg0_c, s32 *, 0x18) = 0;
            M2C_FIELD(arg0_c, u8 **, 0xC) = var_r7;
            M2C_FIELD((arg0_c + 0xC), u8 **, 4) = var_r8;
        }
block_6:
        temp_r0 = sub_main_00494F8C((*p_data_0062F8185), M2C_FIELD(arg0_c, s8 *, 4), M2C_FIELD(arg0_c, s8 *, 5));
        M2C_FIELD(arg0_c, s32 *, 8) = temp_r0;
        var_r0 = Step1(temp_r0);
        M2C_FIELD(arg0_c, u8 *, 0x20) = 1U;
    }
    const s32 &jt = var_r0;
    if (!(jt != 0)) {
        var_r6 = 0;
        return var_r6;
    }
block_11:
    u8 * h3 = arg0_c;
    if (!(M2C_FIELD(h3, u8 *, 0x12EC) != 0)) {
        s32 h5 = arg4;
        arg4_in = h5;
        sub_main_00300CDC(h3 + 0x1000 + 0x2AC, arg4_in, 0x40);
        M2C_FIELD(h3, u8 *, 0x12EC) = 1U;
    }
    temp_r0_2 = M2C_FIELD(h3, u8 *, 0x12ED);
    var_r6 = 0;
    switch (temp_r0_2) {
    case 0:
        if (!((s32) M2C_FIELD(h3, s32 *, 0x14) < 0)) {
            var_r7 = M2C_FIELD(h3, u8 **, 0xC);
            var_r8 = M2C_FIELD((h3 + 0xC), u8 **, 4);
            var_r0_2 = sub_main_0049A2FC(h3);
            if (var_r0_2 == 0) {
                goto block_21;
            }
block_19:
            M2C_FIELD(var_r0_2, s32 *, 0) = 1;
            M2C_FIELD(var_r0_2, s32 *, 0xC) = 0;
            M2C_FIELD(var_r0_2, s32 *, 0x10) = 0;
            M2C_FIELD(var_r0_2, u8 **, 4) = var_r7;
            M2C_FIELD((var_r0_2 + 4), u8 **, 4) = var_r8;
        } else {
            var_r0_2 = sub_main_0049A2FC(h3);
            if (var_r0_2 != 0) {
                goto block_19;
            }
        }
block_21:
        sub_main_0049C660(h3, var_r7, var_r8);
        M2C_FIELD(h3, u8 *, 0x12ED) = 1U;
    case 1:
        sub_main_0049A1DC(h3);
        s8 h2 = M2C_FIELD(h3, u8 *, 0x1DF1);
        if (!((u8)h2 != 0)) {
            M2C_FIELD(h3, u8 *, 0x12ED) = 2U;
        } else {
            break;
        case 2:
        }
        var_r6 = 1;
        break;
    }
    return var_r6;
}
