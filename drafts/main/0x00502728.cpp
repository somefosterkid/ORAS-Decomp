//@flags: O2
//! 0x00502728 sub_main_00502728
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
#define MULT_HI(a, b) (0)
#define MULTU_HI(a, b) (0)
#define DMULT_HI(a, b) (0)
#define DMULTU_HI(a, b) (0)
#define CLZ(x) (0)
#define REVERSE_BITS(x) (0)
#define ROTATE_RIGHT(x, shift) (0)
#define ARM_RRX(x, carry) (0)
#define BSWAP32(x) (0)
#define BSWAP16(x) (0)
#define BSWAP16X2(x) (0)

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


extern "C" s32 sub_main_0010018C(...);
extern "C" s32 sub_main_00184910(...);
extern "C" s32 sub_main_0020489C(int);
extern "C" s32 **sub_main_00237B28(s32 **, int);
extern "C" s32 sub_main_0028D1F8(...);
extern "C" s32 **sub_main_0028D374(...);
extern "C" s32 sub_main_002AE07C(...);
extern "C" s32 sub_main_00303D98(...);








extern s32 data_005D6470;
extern s32 data_005D7C5C;
extern s32 data_005D9120;
extern s32 data_005F6788;
extern s32 data_005F67B8;
extern u32 data_00612584;
extern s32 data_006126A8;
extern s32 data_00669228;
extern s32 sub_main_00100000;
extern s32 sub_main_0028A390;
extern s32 sub_main_00531B48;

//! 0x00502728 sub_main_00502728
extern "C" void sub_main_00502728(void) {
    s32 **temp_r0;
    s32 **temp_r0_2;
    s32 **temp_r0_3;
    s32 **temp_r0_3_c;
    s32 temp_r0_4;
    s32 temp_r0_5;
    u32 temp_r6;
    u32 var_r1;
    u8 *temp_r0_6;
    u8 *temp_r4;

    M2C_FIELD(&data_005F6788, s32 *, 0x18) = sub_main_002AE07C(&data_005F67B8, 0x270F, 0xC, 0x1F, 0x17, 0x3B, 0x3B);
    u8 *temp_r2;
    M2C_FIELD(&data_005F6788, s32 *, 0x1C) = sub_main_002AE07C((u8 *)&data_005F6788 + 0x38, 0x270F, 0xC, 0x1F, 0, 0, 0);
    temp_r0 = sub_main_0028D374(&data_00669228);
    *temp_r0 = &data_005D7C5C;
    temp_r0_2 = sub_main_00237B28((s32 **)((u8 *)(temp_r0) + 0xC), 1);
    s32* p_data_005D8F3085 = &data_005D9120;
    *temp_r0_2 = &(*p_data_005D8F3085);
    temp_r0_3 = sub_main_00237B28((s32 **)((u8 *)(temp_r0_2) + 0x14), 1);
    temp_r0_3_c = temp_r0_3;
    M2C_FIELD(temp_r0_3_c, s32 **, 0) = &(*p_data_005D8F3085);
    temp_r4 = (u8 *) ((s32 **)((u8 *)(temp_r0_3_c) - 0x20));
    M2C_FIELD(temp_r0_3_c, s32 *, -0x10) = (s32) M2C_FIELD(temp_r0_3_c, s32 *, 4);
    M2C_FIELD(temp_r0_3_c, u8 *, -0xC) = (u8) M2C_FIELD(temp_r0_3_c, u8 *, 8);
    M2C_FIELD(temp_r0_3_c, s32 *, -8) = (s32) M2C_FIELD(temp_r0_3_c, s32 *, 0xC);
    M2C_FIELD(temp_r0_3_c, u8 *, -4) = (u8) M2C_FIELD(temp_r0_3_c, u8 *, 0x10);
    M2C_FIELD(temp_r0_3_c, s32 *, -0x18) = 0;
    sub_main_0028D1F8(&data_006126A8, temp_r4);
    if ((temp_r6 = data_00612584) > 1U) {
        if (temp_r6 == -1U) {
            temp_r0_4 = sub_main_0020489C(-0xC);
            if (temp_r0_4 != 0) {
                temp_r0_5 = temp_r0_4 + 8;
                temp_r2 = (u8 *) (temp_r0_5 - 8);
                M2C_FIELD(temp_r2, s32 *, 0) = 0x14;
                M2C_FIELD(temp_r2, u32 *, 4) = temp_r6;
                s32 a_66 = temp_r0_5;
                u32 temp_r6_t5 = temp_r6;
                sub_main_0010018C(a_66, &sub_main_0028A390, 0x14, temp_r6_t5);
            }
        }
        M2C_FIELD(temp_r4, s32 *, 8) = sub_main_00184910(data_00612584 * 0x14);
        var_r1 = 0;
        while (var_r1 < (u32) data_00612584) {
                temp_r0_6 = (u8 *) (M2C_FIELD(temp_r4, s32 *, 8) + (var_r1 * 0x14));
                if (temp_r0_6 != 0) {
                    M2C_FIELD(temp_r0_6, s32 **, 0) = &data_005D6470;
                    M2C_FIELD(temp_r0_6, s32 *, 4) = (s32) M2C_FIELD(temp_r4, s32 *, 0x24);
                    M2C_FIELD(temp_r0_6, u8 *, 8) = (u8) M2C_FIELD(temp_r4, u8 *, 0x28);
                    M2C_FIELD(temp_r0_6, s32 *, 0xC) = (s32) M2C_FIELD(temp_r4, s32 *, 0x2C);
                    M2C_FIELD(temp_r0_6, u8 *, 0x10) = (u8) M2C_FIELD(temp_r4, u8 *, 0x30);
                    M2C_FIELD(temp_r0_6, s32 **, 0) = &(*p_data_005D8F3085);
                }
                var_r1 += 1;
            }
    }
    sub_main_00303D98(temp_r4, &sub_main_00531B48, &sub_main_00100000);
}
