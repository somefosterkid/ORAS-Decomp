//@flags: fpreg
//! DllBattle:0x000A2A74 sub_DllBattle_000A2A74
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


extern "C" void sub_DllBattle_00000190(void);
extern "C" u8 **sub_DllBattle_000001E8(int, s32, int);
extern "C" s32 sub_DllBattle_00000200(void);
extern "C" s32 sub_DllBattle_000003A8(int, s32, s32);
extern "C" s32 sub_DllBattle_000003E8(...);
extern "C" s32 sub_DllBattle_000015F0(u8 *, s32, s32);
extern "C" s32 sub_DllBattle_00001600(u8 *, s32, s32);
extern "C" s32 sub_DllBattle_000016B8(u8 *, s32, int, s32, s32);
extern "C" s32 sub_DllBattle_000016D8(u8 **, u32, s32);
extern "C" s32 sub_DllBattle_000016E0(u8 *, s32, u8);
extern "C" s32 sub_DllBattle_000016E8(u8 *, s32, u8, int, int);
extern "C" s32 sub_DllBattle_00001720(...);
extern "C" u8 **sub_DllBattle_000017A0(u8 **, s32, s32, int, int);
extern "C" s32 sub_DllBattle_00052EC4(u8 *, u8);
extern "C" u8 *sub_DllBattle_000530B4(u8 *, int);















//! DllBattle:0x000A2A74 sub_DllBattle_000A2A74
#include "glob/Unk_data_DllBattle_00104AC8.h"
static __forceinline u32 Step1(u8 *arg0, u8 *arg1, u8 *temp_r1) {
    u32 var_r4;
    u32 var_r6;
    s32 first1 = (s32) M2C_FIELD(arg1, s32 *, 0x20);
    M2C_FIELD(arg0, s32 *, 0xF4) = first1;
    CopyBlockTo<u32, 6>((u32 *) ((u8 *) (arg0 + 0xF8)), (const u32 *) temp_r1);
    var_r4 = 0;
    do {
        u8 temp_r0_2;
        s32 var_r1;
        if (var_r4 >= 6U) {
            sub_DllBattle_000003A8(0, 0, 0);
        }
        temp_r0_2 = M2C_FIELD(arg0, u8 *, 0xD5);
        if (temp_r0_2 == 1) {
            var_r1 = (var_r4 * 0x44) + 0xD8790;
        } else {
            if (temp_r0_2 != 2) {
                var_r1 = (var_r4 * 0x44) + 0xD8550;
            } else {
                var_r1 = (var_r4 * 0x44) + 0xD89D0;
            }
        }
        s32 arg2_1 = var_r1;
        sub_DllBattle_000003E8(arg0 + (var_r4 * 0x44) + 0x134, arg2_1, 0x44);
        var_r4 = (u32) (u8) (var_r4 + 1);
    } while (var_r4 < 6U);
    var_r6 = 0;
    return var_r6;
}
extern "C" void sub_DllBattle_000A2A74(u8 *arg0, u8 *arg1) {
    s32 sp14[2];
    s32 temp_r6;
    s32 temp_r6_c;
    s32 temp_r7;
    s32 var_r0_2;
    u32 var_r4;
    u8 temp_r1_2;
    u32 var_r6;
    u8 var_r4_3;
    u8 **temp_r0;
    u8 **temp_r0_4;
    u8 **var_r0;
    u8 *temp_r0_5;
    u8 *temp_r1;
    u8 *temp_sb;
    u8 *var_r4_2;
    if ((temp_r0 = M2C_FIELD(arg0, u8 ***, 0x120)) != 0) {
        M2C_FIELD(*temp_r0, s32 (**)(...), 4)(temp_r0);
    }
    sub_DllBattle_00000190();
    temp_r6 = sub_DllBattle_00000200();
    temp_r7 = M2C_FIELD(arg0, s32 *, 0xC);
    temp_r6_c = temp_r6;
    {
        int k0 = 0x30;
        var_r0 = sub_DllBattle_000001E8(k0, temp_r7, 0);
    }
    if (var_r0 != 0) {
        var_r0 = sub_DllBattle_000017A0(var_r0, temp_r7, temp_r6_c, 7, 0x32);
    }
    M2C_FIELD(arg0, u8 ***, 0x120) = var_r0;
    temp_sb = arg0 + 0xD4;
    CopyBlockTo<u32, 8>((u32 *) temp_sb, (const u32 *) arg1);
    temp_r1 = arg1 + 0x24;
    u8 * arg1_in = arg1;
    M2C_FIELD(arg0, s32 *, 0x110) = (s32) M2C_FIELD(arg1_in, s32 *, 0x3C);
    var_r6 = Step1(arg0, arg1, temp_r1);
    var_r0_2 = 0x16;
    do {
        u8 temp_r0_3;
        if ((u8)((u32) (u16)var_r6) >= 7U) {
            sub_DllBattle_000003A8(0, 0, 0);
        }
        temp_r0_3 = M2C_FIELD(arg0, u8 *, 0xD5);
        switch (temp_r0_3) {
        case 1:
            {
                var_r4_2 = (u8 *) ((var_r6 * 0x18) + 0xD86E8);
            }
            break;
        case 2:
            {
                var_r4_2 = (u8 *) ((var_r6 * 0x18) + 0xD8928);
            }
            break;
        default:
            {
                var_r4_2 = (u8 *) ((var_r6 * 0x18) + 0xD84A8);
            }
            break;
        }
        u8 *at1 = &M2C_FIELD(var_r4_2, u8 *, 0x10);
        M2C_FIELD(sp14, s32 *, 0) = (s32) *at1;
        M2C_FIELD(sp14, s32 *, 4) = 0;
        u8 *part = var_r4_2 + 0xE;
        s32 val = (s32) M2C_FIELD(part, u8 *, 0x0);
        sub_DllBattle_00001720(M2C_FIELD(arg0, u8 ***, 0x120), M2C_FIELD(arg0, s32 *, 0xC), var_r6, M2C_FIELD(arg0, s32 *, 0x118), M2C_FIELD(var_r4_2, s32 *, 4), (s32) M2C_FIELD(var_r4_2, u8 *, 0xC), (s32) M2C_FIELD(var_r4_2, u8 *, 0xD), val, (s32) M2C_FIELD(part, u8 *, 0x1), (s32) *at1, M2C_FIELD(arg0, s32 *, 0xC));
        if (((M2C_FIELD(arg0, u8 ***, 0x20)) == 0) || (M2C_FIELD(*(M2C_FIELD(arg0, u8 ***, 0x20)), s32 (**)(...), 0x34)((M2C_FIELD(arg0, u8 ***, 0x20))) == 0)) {
            sub_DllBattle_000016D8(M2C_FIELD(arg0, u8 ***, 0x120), var_r6, M2C_FIELD(var_r4_2, s32 *, 0x14));
        }
        var_r6 += 1;
    } while ((u32) var_r6 < 7U);
    temp_r1_2 = M2C_FIELD(arg0, u8 *, 0xD6);
    if (temp_r1_2 == 0) {
    } else if (temp_r1_2 == 1) {
        var_r0_2 = 0x18;
    } else if (temp_r1_2 == 2) {
        var_r0_2 = 0x17;
    }
    s32 val_2 = M2C_FIELD(&data_DllBattle_00104AC8, s32 *, 4);
    sub_DllBattle_000016B8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0x118), 0x78, val_2, var_r0_2);
    temp_r0_5 = sub_DllBattle_000530B4(arg0, 6);
    sub_DllBattle_000016E0(arg0 + 4, M2C_FIELD(arg0, s32 *, 0x118), M2C_FIELD(temp_r0_5, u8 *, 0xF));
    sub_DllBattle_000016E0(arg0 + 4, M2C_FIELD(arg0, s32 *, 0x118), M2C_FIELD(temp_r0_5, u8 *, 0x10));
    if (M2C_FIELD(arg0, u8 *, 0xD7) != 0) {
        sub_DllBattle_000015F0(M2C_FIELD(arg0, u8 **, 0x120), 6, 0);
        u8 * temp_r0_5_t66 = temp_r0_5;
        sub_DllBattle_000016E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0x118), M2C_FIELD(temp_r0_5_t66, u8 *, 0xF), 1, 1);
    } else {
        sub_DllBattle_00001600(M2C_FIELD(arg0, u8 **, 0x120), 6, 0);
        u8* a_87 = temp_r0_5;
        sub_DllBattle_000016E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0x118), M2C_FIELD(a_87, u8 *, 0x10), 1, 1);
    }
    var_r4_3 = 0;
    do {
        sub_DllBattle_00052EC4(arg0, var_r4_3);
        var_r4_3 += 1;
    } while ((u32) var_r4_3 < 6U);
}
