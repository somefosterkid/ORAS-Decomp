//@flags: fpreg
//! 0x003FBCB4 sub_main_003FBCB4
#include "types.h"
#include "main/Unk_main_Task1D.h"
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


extern "C" s32 sub_00126174(int, int, int);
extern "C" s32 sub_main_00108D40(void* a0, void* a1);
extern "C" s16 *sub_main_001235A8(...);
extern "C" s32 sub_main_0012BC9C(void* a0);
extern "C" s32 sub_main_0012BCA4(int);
extern "C" u8 *sub_main_0014E380(void);
extern "C" u8 *sub_main_003D0658(...);
extern "C" s16 *sub_main_003D098C(...);
extern "C" s32 sub_main_0044FF04(int);
extern "C" s32 sub_main_0050630C(...);










extern u8 *data_005F46FC;
extern s32 sub_main_003FBBD8;

static __forceinline u8 * Step1(s16 *var_r4) {
    u8 *temp_r4_2;
    temp_r4_2 = sub_main_003D0658(var_r4, 0x16, 0x24, &sub_main_003FBBD8, 0);
    M2C_FIELD(var_r4, Unk_main_Task1D *, 0).Set1D(4);
    return temp_r4_2;
}
extern "C" s32 sub_main_003FBCB4(s32 arg0, u8 *arg1) {
    s16 *temp_r0;
    s16 *var_r4;
    s32 temp_r0_2;
    void *temp_sb;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;
    u8 *temp_r4;
    u8 *temp_r4_2;
    u8 *temp_r6;
    u8 *temp_r7;

    temp_r4 = sub_main_0014E380();
    if (data_005F46FC == 0) {
        sub_00126174(0, 0, 0);
    }
    temp_r6 = data_005F46FC;
    temp_sb = M2C_FIELD(temp_r4, void **, 0x18);
    if (temp_r6 == 0) {
        sub_00126174(0, 0, 0);
    }
    temp_r7 = data_005F46FC;
    var_r4 = sub_main_001235A8(0x60, sub_main_0012BC9C(temp_sb));
    if (var_r4 != 0) {
        var_r4 = sub_main_003D098C(var_r4, sub_main_0012BC9C(temp_sb));
    }
    s16 *obj = var_r4;
    sub_main_00108D40(temp_sb, obj);
    sub_main_0050630C(M2C_FIELD(temp_r7, s32 *, 0x34) + 4, 0xC);
    temp_r4_2 = Step1(obj);
    { s32 *at_1 = &M2C_FIELD(temp_r4_2, s32 *, 0x10); *at_1 = (s32) M2C_FIELD(arg1, s32 *, 4); }
    if (!(M2C_FIELD(arg1, s32 *, 8) != 0)) {
        M2C_FIELD(temp_r4_2, s16 **, 0) = 0;
        M2C_FIELD(temp_r4_2, s32 *, 4) = 0;
        M2C_FIELD(temp_r4_2, s32 *, 8) = 0;
    }
    else {
        temp_r0 = sub_main_001235A8(0xC, sub_main_0012BCA4(8));
        M2C_FIELD(temp_r4_2, s16 **, 0) = temp_r0;
        *temp_r0 = (s16) M2C_FIELD(arg1, s32 *, 0xC);
        M2C_FIELD(M2C_FIELD(temp_r4_2, s16 **, 0), s8 *, 2) = (s8) M2C_FIELD(arg1, s32 *, 0x10);
        M2C_FIELD(M2C_FIELD(temp_r4_2, s16 **, 0), s8 *, 3) = (s8) M2C_FIELD(arg1, s32 *, 0x14);
        var_r0 = M2C_FIELD(arg1, s32 *, 0x18);
        if (var_r0 != 0) {
            var_r0 = 1;
        }
        M2C_FIELD(M2C_FIELD(temp_r4_2, s16 **, 0), s8 *, 4) = (s8) var_r0;
        var_r0_2 = M2C_FIELD(arg1, s32 *, 0x1C);
        if (var_r0_2 != 0) {
            var_r0_2 = 1;
        }
        M2C_FIELD(M2C_FIELD(temp_r4_2, s16 **, 0), u8 *, 5) = (s8) var_r0_2;
        M2C_FIELD(M2C_FIELD(temp_r4_2, s16 **, 0), s32 *, 8) = (s32) M2C_FIELD(arg1, s32 *, 0x20);
        M2C_FIELD(temp_r4_2, s32 *, 4) = 1;
        M2C_FIELD((temp_r4_2 + 4), s32 *, 4) = 0;
    }
    M2C_FIELD(temp_r4_2, s32 *, 0xC) = 0;
    var_r0_3 = M2C_FIELD(arg1, s32 *, 0x24);
    if (var_r0_3 != 0) {
        var_r0_3 = 1;
    }
    M2C_FIELD(temp_r4_2, s8 *, 0x14) = (s8) var_r0_3;
    temp_r0_2 = M2C_FIELD(arg1, s32 *, 0x28);
    if (temp_r0_2 >= 0) {
        sub_main_0044FF04((u8) temp_r0_2);
    }
    sub_main_0050630C(M2C_FIELD(temp_r6, s32 *, 0x34) + 4, 0xC);
    return 0;
}
