//@flags: fpreg
//! 0x003DAD44 sub_main_003DAD44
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


extern "C" u8 *_Z12sub_001235A8jPv(...);
extern "C" s32 _Z12sub_0012BCA4j(...);
extern "C" u8 *_ZN12Unk_003DB7E0C1EPv(...);
extern "C" s32 _ZN20Unk_main_Sub003B68C0D1Ev(...);
extern "C" s32 _ZdlPv(...);
extern "C" s32 sub_00126174(int, int, int);
extern "C" s32 sub_main_00108D40(...);
extern "C" s32 sub_main_0012BC9C(void* a0);
extern "C" s32 sub_main_001D7C0C(u8 *);
extern "C" s32 sub_main_001E07BC(u8 *, u8 *, u8 *, s32, s32);
extern "C" s32 sub_main_001E0A50(u8 *, u8 *, u8 *, s32, int, s32);
extern "C" s32 sub_main_003DAF38(u8 *, u8 *);
extern "C" s32 sub_main_003EAED0(u8 *, u8 *, u8 *, s32, int, int, int);













static inline void Part_sub_main_003DAD44(u8 *arg0_c_s, u8 *var_r4) {
    M2C_FIELD(var_r4, u8 **, 0x20) = (u8 *) (var_r4 + 0x30);
    M2C_FIELD(var_r4, s32 *, 0x270) = 0;
    u8* a_9 = var_r4;
    sub_main_003DAF38(a_9, arg0_c_s);
}
//! 0x003DAD44 sub_main_003DAD44
extern "C" u8 *sub_main_003DAD44(u8 *arg0, s32 arg1, s32 arg2, u16 arg3) {
    s32 arg2_l = arg2;
    u8 *arg0_c = arg0;
    s32 var_r0;
    u8 *arg0_c_s = arg0_c;
    s32 arg2_c = arg2_l;
    void *spC;
    s32 temp_r0_2;
    s32 var_r5;
    u8 *temp_r0_3;
    u8 *var_r4;
    spC = (M2C_FIELD(arg0_c, void **, 0x18));
    _Z12sub_0012BCA4j(8);
    var_r4 = _Z12sub_001235A8jPv(0x290, sub_main_0012BC9C((M2C_FIELD(arg0_c, void **, 0xC))));
    if (var_r4 != 0) {
        var_r4 = _ZN12Unk_003DB7E0C1EPv(var_r4, sub_main_0012BC9C(spC));
    }
    temp_r0_2 = _Z12sub_0012BCA4j(8);
    M2C_FIELD(var_r4, s32 *, 0x27C) = 0;
    var_r5 = 0;
    sub_main_003EAED0(var_r4 + 0x248, arg0_c, var_r4 + 0x28C, M2C_FIELD(var_r4, s32 *, 0x284), 0, 0, 0);
    switch (arg1) {
    case 0:
        var_r5 = sub_main_001E07BC(var_r4 + 0x30, arg0_c_s, var_r4 + 0x248, arg2_c, temp_r0_2);
        break;
    case 1:
        var_r0 = sub_main_001E07BC(var_r4 + 0x30, arg0_c_s, var_r4 + 0x248, arg2_c, temp_r0_2);
        goto block_9;
    case 2:
        var_r0 = sub_main_001E0A50(var_r4 + 0x30, arg0_c_s, var_r4 + 0x248, arg2_c, (s32) arg3, (u16)temp_r0_2);
block_9:;
        s32 var_r0_t45 = var_r0;
        var_r5 = var_r0_t45;
        break;
    }
    Part_sub_main_003DAD44(arg0_c_s, var_r4);
    temp_r0_3 = M2C_FIELD(var_r4, u8 **, 0x20);
    M2C_FIELD(temp_r0_3, s32 *, 0xA8) = (s32) (M2C_FIELD(temp_r0_3, s32 *, 0xA8) | 0x100);
    {
        s8 *at_4 = &M2C_FIELD(var_r4, s8 *, 0x2B);
        *at_4 = 1;
    }
    M2C_FIELD(var_r4, s8 *, 0x28) = 1;
    if (var_r5 != 0) {
        sub_main_00108D40(spC);
        return var_r4;
    }
    if (!(var_r4 != 0)) {
        sub_00126174(0, 0, 0);
    } else {
        if (1 != 0) {
            if (M2C_FIELD(var_r4, s32 *, 0x270) != 0) {
                _ZN20Unk_main_Sub003B68C0D1Ev();
                _ZdlPv();
                M2C_FIELD(var_r4, s32 *, 0x270) = 0;
            }
            sub_main_001D7C0C(var_r4 + 0x30);
            M2C_FIELD(var_r4, s8 *, 0x28) = 0;
        }
        M2C_FIELD(M2C_FIELD(var_r4, u8 **, 0), s32 (**)(u8 *), 4)(var_r4);
    }
    return 0;
}
