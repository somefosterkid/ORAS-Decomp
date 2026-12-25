//! 0x00276A88 sub_main_00276A88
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


extern "C" s32 sub_main_001191FC(u8 *);
extern "C" s32 sub_main_00171F48(void);
extern "C" s32 sub_main_00178FC0(u8 *, s32 * *);
extern "C" u8 *sub_main_00179C84(s32, s32);
extern "C" s32 sub_main_0018490C(u32 size);
extern "C" s32 sub_main_0029F56C(u8 *, s32);
extern "C" s32 sub_main_002A14AC(s32, s32);
extern "C" s32 sub_main_002AD0B4(u8 *, s32 * *);
extern "C" u8 *sub_main_0056CDC4(u8 *);









extern s32 data_00276C38;
extern s32 data_005988E4;
extern s32 data_00598B14;
extern s32 data_005D52F4;
extern s32 data_005D66D0;
extern s32 data_005D7A8C;
extern s32 data_0060EF28;
extern s32 data_006699FC;

extern "C" void sub_main_00276A88(u8 *arg0) {
    s32 *sp0;
    s32 sp4;
    s32 sp8;
    s32 *spC;
    s32 *var_r0;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_5;
    s32 var_r6;
    u8 temp_r1;
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    u8 *temp_r0_6;
    u8 *temp_r5;
    u8 *temp_r5_2;
    u8 *temp_r6;
    u8 *var_r0_2;
    u8 *var_r5;

    if (M2C_FIELD(arg0, u8 **, 0x88) == 0) {
        temp_r0 = sub_main_0018490C(0x34);
        if (temp_r0 == 0) {
            var_r5 = 0;
        } else {
            temp_r6 = arg0 + 0x78;
            if (sub_main_0056CDC4(temp_r6) != 0) {
                var_r6 = M2C_FIELD(temp_r6, s32 *, 4);
            } else {
                var_r6 = 0;
            }
            temp_r0_2 = sub_main_00171F48();
            if (temp_r0_2 != 0) {
                var_r0 = M2C_FIELD(&data_006699FC, s32 * *, 8) + (temp_r0_2 * 4);
            } else {
                var_r0 = &data_006699FC + 0xC;
            }
            temp_r0_3 = sub_main_00179C84(temp_r0, *var_r0);
            M2C_FIELD(temp_r0_3, s32 **, 0) = &data_005D7A8C;
            M2C_FIELD(temp_r0_3, s32 *, 0x18) = 0;
            temp_r0_4 = temp_r0_3 + 0x10;
            M2C_FIELD(temp_r0_4, s8 *, 0xC) = 1;
            M2C_FIELD(temp_r0_3, s32 **, 0x10) = &data_005D52F4;
            M2C_FIELD(temp_r0_4, s32 *, 4) = 0;
            temp_r0_5 = sub_main_001191FC(temp_r0_3 + 0x28);
            var_r5 = (u8 *) (temp_r0_5 - 0x28);
            sub_main_002A14AC(temp_r0_5 - 0x18, var_r6);
            M2C_FIELD(var_r5, s8 *, 0x20) = 0;
            sp0 = (s32 *)0x8006000C;
            sub_main_002AD0B4(var_r5 + 0x28, &sp0);
        }
        M2C_FIELD(arg0, u8 **, 0x88) = var_r5;
    }
    temp_r5 = M2C_FIELD(arg0, u8 **, 0x88);
    if (M2C_FIELD(&data_0060EF28, s32 (**)(u8 *), 0x40) != 0) {
        M2C_FIELD(&data_0060EF28, s32 (**)(u8 *), 0x40)(temp_r5);
    }
    if (M2C_FIELD(temp_r5, u8 *, 0x20) == 0) {
        M2C_FIELD(temp_r5, u8 *, 0x20) = 2U;
        temp_r5_2 = temp_r5 + 0x10;
        var_r0_2 = sub_main_0056CDC4(temp_r5_2);
        if (var_r0_2 != 0) {
            var_r0_2 = M2C_FIELD(temp_r5_2, u8 **, 4);
        }
        M2C_FIELD(var_r0_2, s8 *, 0x221) = 1;
    }
    temp_r0_6 = M2C_FIELD(arg0, u8 **, 0x88);
    temp_r1 = M2C_FIELD(temp_r0_6, u8 *, 0x20);
    switch (temp_r1) {                              /* irregular */
    case 3:
        sp0 = &data_005D66D0;
        sp4 = M2C_FIELD(&data_00598B14, s32 *, 0);
        sp8 = M2C_FIELD(&data_00598B14, s32 *, 4);
        spC = &data_00276C38;
block_21:
        sub_main_00178FC0(arg0, &sp0);
        return;
    case 2:
        sp0 = &data_005D66D0;
        sp4 = M2C_FIELD(&data_005988E4, s32 *, 0x248);
        sp8 = M2C_FIELD(&data_005988E4, s32 *, 0x24C);
        spC = &data_00276C38;
        goto block_21;
    case 1:
        sub_main_0029F56C(arg0, M2C_FIELD(temp_r0_6, s32 *, 0x24));
        return;
    }
}
