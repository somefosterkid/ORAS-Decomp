//@flags: fpreg
//! 0x003D54C8 sub_main_003D54C8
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


extern "C" s32 sub_main_0011FB38(...);
extern "C" s32 sub_main_0012FE90(...);
extern "C" s32 sub_main_001E70E8(...);
extern "C" s32 sub_main_001E7B24(...);
extern "C" s32 sub_main_003C7F5C(...);
extern "C" s32 sub_main_003D5954(...);
extern "C" s32 sub_main_003D612C(...);
extern "C" s32 sub_main_003E85E8(...);
extern "C" s32 sub_main_003EA2C8(...);
extern "C" s32 sub_main_003F5B1C(...);
extern "C" s32 sub_main_003F609C(...);
extern "C" s32 sub_main_003F63EC(...);
extern "C" s32 sub_main_003F7578(...);
extern "C" s32 sub_main_003F7938(...);
extern "C" s32 sub_main_00402CA0(...);
extern "C" s32 sub_main_00437BF0(...);
extern "C" s32 sub_main_004D8720(...);
extern "C" u8 **sub_main_0052B114(...);


















extern "C" s32 sub_main_003D54C8(u8 *arg0, u8 *arg1) {
    s32 var_r0;
    u8 temp_r7;
    u8 **temp_r6_2;
    u8 *temp_lr;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    u8 *temp_r0_5;
    u8 *temp_r1;
    u8 *temp_r4;
    u8 *temp_r6;
    u8 *temp_r7_2;

    temp_r6 = M2C_FIELD(arg1, u8 **, 0x1C);
    switch ((M2C_FIELD(arg0, s32 *, 0x18))) {                              /* irregular */
    case 0:
        temp_r4 = arg0 + 0x54;
        if (M2C_FIELD(arg0, s32 *, 0xB0) == 0) {
            sub_main_003D612C(temp_r4, arg1);
            M2C_FIELD(temp_r4, s8 *, 0x40) = 1;
            M2C_FIELD(temp_r4, s8 *, 0x3C) = 0;
            temp_r0_2 = arg0 + 0x1C;
            M2C_FIELD(temp_r4, s8 *, 0x3F) = 0;
            temp_lr = temp_r4 + 0x24;
            temp_r0_3 = temp_r4 + 4;
            M2C_FIELD(temp_r4, f32 *, 4) = (f32) M2C_FIELD(arg0, f32 *, 0x1C);
            CopyBlockTo<f32, 7>((f32 *) &M2C_FIELD(temp_r0_3, f32 *, 4), (const f32 *) &M2C_FIELD(temp_r0_2, f32 *, 4));
            temp_r0_4 = arg0 + 0x3C;
            M2C_FIELD(temp_r4, s32 *, 0x24) = (s32) M2C_FIELD(arg0, s32 *, 0x3C);
            CopyBlockTo<u32, 5>((u32 *) &M2C_FIELD(temp_lr, s32 *, 4), (const u32 *) &M2C_FIELD(temp_r0_4, s32 *, 4));
            temp_r7 = M2C_FIELD(M2C_FIELD(arg1, u8 **, 0x1C), u8 *, 0x30);
            if (temp_r7 != 0) {
                M2C_FIELD(temp_r4, u8 *, 0x43) = temp_r7;
                M2C_FIELD(temp_r4, s8 *, 0x41) = 1;
                M2C_FIELD(temp_r4, s8 *, 0x44) = 0;
            }
        }
        if (sub_main_003EA2C8(arg1, temp_r4, arg0 + 0xB0) != 0) {
            M2C_FIELD((M2C_FIELD(temp_r6, s32 *, 0) + 0xEF0), s8 *, 0x152) = 0;
            var_r0 = 2;
block_18:
            M2C_FIELD(arg0, s32 *, 0x18) = var_r0;
        }
    default:
        return 0;
    case 1:
        if (sub_main_003D5954(arg1, arg0 + 0x1C, M2C_FIELD(temp_r6, u8 *, 0x30), 0) != 0) {
            sub_main_003F7578(M2C_FIELD(M2C_FIELD(arg1, u8 **, 0x1C), s32 *, 0x20));
            temp_r0_5 = M2C_FIELD(arg1, u8 **, 0x1C);
            temp_r1 = M2C_FIELD(temp_r0_5, u8 **, 0x1C);
            sub_main_003F7938(M2C_FIELD(temp_r0_5, s32 *, 0x20), M2C_FIELD(temp_r1, s32 *, 0x10), M2C_FIELD(temp_r1, u16 *, 4), M2C_FIELD(temp_r1, s32 *, 0x10));
            if (sub_main_004D8720(M2C_FIELD((M2C_FIELD(arg1, u8 **, 0x1C)), s32 *, 0x28)) != 0) {
                M2C_FIELD((M2C_FIELD(arg1, u8 **, 0x1C)), s16 *, 0x128) = 0;
                sub_main_001E7B24((M2C_FIELD(arg1, u8 **, 0x1C)), 1);
            } else {
                sub_main_001E7B24((M2C_FIELD(arg1, u8 **, 0x1C)));
            }
            sub_main_003F609C(M2C_FIELD(temp_r6, s32 *, 0x20));
            sub_main_003F5B1C(M2C_FIELD(M2C_FIELD(arg1, u8 **, 0x1C), s32 *, 0x20));
            M2C_FIELD(arg0, s32 *, 0x18) = 2;
        }
        /* Duplicate return node #19. Try simplifying control flow for better match */
        return 0;
    case 2:
        sub_main_003E85E8(temp_r6, M2C_FIELD(arg0, u16 *, 0x1E));
        sub_main_003C7F5C(M2C_FIELD(temp_r6, s32 *, 0x24));
        temp_r6_2 = sub_main_0052B114(M2C_FIELD(arg1, s32 *, 0x18));
        if (sub_main_0012FE90(M2C_FIELD(M2C_FIELD(arg1, u8 **, 0x1C), s32 *, 0) + 0x13140, 0xAC2) != 0) {
            M2C_FIELD(*temp_r6_2, s32 (**)(u8 **, s32, s32), 0x18)(temp_r6_2, 0, 0);
            sub_main_0011FB38(M2C_FIELD(M2C_FIELD(arg1, u8 **, 0x1C), s32 *, 0) + 0x13140, 0xAC2);
        }
        var_r0 = M2C_FIELD(arg0, s32 *, 0x18) + 1;
        goto block_18;
    case 3:
        sub_main_00402CA0(M2C_FIELD(temp_r6, s32 *, 0x184), arg1);
        sub_main_003F63EC(M2C_FIELD(M2C_FIELD(arg1, u8 **, 0x1C), s32 *, 0x20));
        sub_main_001E70E8(M2C_FIELD(arg1, s32 *, 0x20));
        sub_main_00437BF0(M2C_FIELD(arg1, s32 *, 0x40));
        return 1;
    }
}
