//! 0x002542BC sub_main_002542BC
#include "types.h"
#include "InlineAtomic.h"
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


extern "C" u8 *sub_main_001712AC(...);
extern "C" s32 sub_main_00171F48(void);
extern "C" s32 sub_main_001739EC(s32, u8 *, int);
extern "C" u8 *sub_main_0018490C(u32 size);
extern "C" s32 sub_main_00186220(...);
extern "C" s32 sub_main_0018627C(void* obj);
extern "C" u8 *sub_main_0020AD58(u8 *, int, s32 *);
extern "C" s32 sub_main_0029F554(u8 *);








extern s32 data_00598BF4;
extern s32 data_005D5CA8;
extern s32 data_0066AB78;

extern "C" s32 sub_main_002542BC(void) {
    s32 sp0;
    s32 sp8;
    f32 temp_s16;
    f32 temp_s17;
    s32 temp_r0_2;
    s32 var_r0;
    u8 *temp_r0;
    u8 *temp_r0_c;
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    u8 *temp_r0_5;
    u8 *temp_r0_6;
    u8 *temp_r2;
    u8 *temp_r5;
    u8 *var_r4;

    temp_r0 = sub_main_001712AC(&data_0066AB78, 2, sub_main_00171F48());
    temp_r0_c = temp_r0;
    sub_main_0029F554(M2C_FIELD(temp_r0_c, u8 **, 0x30));
    temp_r2 = M2C_FIELD(temp_r0_c, u8 **, 0x30);
    temp_r0_2 = AtomicDec(&M2C_FIELD(temp_r2, s32 *, 4));
    if ((temp_r0_2 == 0) && (M2C_FIELD(temp_r2, u8 *, 8) == 0)) {
        M2C_FIELD(temp_r2, u8 *, 8) = 1U;
        M2C_FIELD(M2C_FIELD(temp_r2, u8 **, 0), s32 (**)(u8 *), 4)(temp_r2);
    }
    M2C_FIELD(temp_r0_c, u8 **, 0x30) = 0;
    temp_r0_3 = sub_main_0018490C(0x50);
    var_r4 = temp_r0_3;
    if (temp_r0_3 != 0) {
        sub_main_00186220(&sp0, ((s32 *)L"UnregisterDuplicationSpaces"));
        temp_r5 = sub_main_001712AC(&data_0066AB78, 2, sub_main_00171F48());
        temp_s16 = M2C_FIELD(&data_00598BF4, f32 *, 0);
        temp_s17 = M2C_FIELD(&data_00598BF4, f32 *, 4);
        temp_r0_4 = sub_main_0020AD58(var_r4, 1, &sp8);
        var_r4 = temp_r0_4;
        M2C_FIELD(temp_r0_4, s32 **, 0) = &data_005D5CA8;
        M2C_FIELD(temp_r0_4, u8 **, 0x48) = temp_r5;
        M2C_FIELD(temp_r0_4, f32 *, 0x40) = temp_s16;
        M2C_FIELD((temp_r0_4 + 0x40), f32 *, 4) = temp_s17;
        M2C_FIELD(temp_r0_4, s32 *, 0x4C) = 0;
        sub_main_0018627C(&sp0);
    }
    M2C_FIELD(var_r4, s8 *, 0x39) = 1;
    temp_r0_5 = sub_main_001712AC(&data_0066AB78, 3, sub_main_00171F48());
    if ((temp_r0_5 != 0) && (temp_r0_6 = M2C_FIELD(temp_r0_5, u8 **, 0xC), (temp_r0_6 != 0))) {
        var_r0 = M2C_FIELD(temp_r0_6, s32 *, 0xC);
    } else {
        var_r0 = 0;
    }
    sub_main_001739EC(var_r0, var_r4, 0);
    return 1;
}
