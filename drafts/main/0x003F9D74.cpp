//@flags: noai
//! 0x003F9D74 sub_main_003F9D74
#include "types.h"
#include "nw_ut_Flag_g6t897.h"

// kept for its caller
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined4; typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef int code(...); typedef unsigned long long undefined8;
extern "C" s32 sub_main_0019BF88(s32, u8, u8 *);
extern "C" s32 sub_main_0019BF90(s32, s32, s32);
extern "C" s32 sub_main_0019BFA0(s32, u8, u8 *);
extern "C" u32 sub_main_0019C7D8(s32, u8, u8 *);
extern "C" void sub_main_003F9914(u8 *arg0, s32 arg1, u32 arg2) {
    u32 n = arg2;
    s32 t = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x8B4), s32 *, 0x36C0);
    if (n <= sub_main_0019C7D8(t, arg1, arg0)) {
        s32 r = sub_main_0019BF88(t, arg1, arg0);
        s32 d = r - 0xFFFF;
        if (d != 0) sub_main_0019BF90(t, r, d);
    }
    sub_main_0019BFA0(t, arg1, arg0);
}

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


extern "C" s32 sub_main_003F3014(u8 *);
extern "C" s32 sub_main_003F9980(u8 *, int);
extern "C" s32 sub_main_003F9C10(u8 *);
extern "C" s32 sub_main_003F9CB4(u8 *);
extern "C" s32 sub_main_003F9F90(u8 *);
extern "C" s32 sub_main_003FA368(u8 *);
extern "C" s32 sub_main_003FA74C(u8 *);
extern "C" s32 sub_main_0040306C(u32, int);









extern s32 data_005F4634;

extern "C" s32 sub_main_003F9D74(u8 *arg0) {
    u8 * h0 = arg0;
    s32 temp_r0;
    u8 temp_r0_4;
    bool temp_r0_4_c;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r1;
    s32 var_r1_2;
    u8 (*temp_r2_2)();
    u8 (*temp_r2_3)();
    u32 var_r0_3;
    u8 var_r0_4;
    u32 temp_r0_2;
    u32 temp_r0_3;
    u32 temp_r2;
    u8 temp_r1;
    u8 temp_r1_c;
    u8 temp_r1_2;
    var_r0 = 0x100 & ~M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x8B4) + 0x3000), s32 *, 0x6B0);
    if (var_r0 == 0) {
        if (nw::ut::CheckFlag<u32>(M2C_FIELD(arg0, s32 *, 8), 0x40000000U)) {
            sub_main_003F3014(arg0);
        }
        temp_r0 = M2C_FIELD(arg0, s32 *, 8);
        var_r1 = 0x20 & ~temp_r0;
        if ((var_r1 == 0) || (var_r1 = 0x40000000, var_r0 = 0x40000000 & ~temp_r0, (var_r0 == 0))) {
            sub_main_003F9CB4(arg0);
            sub_main_003FA368(arg0);
            sub_main_003F9F90(arg0);
            if ((u8) M2C_FIELD(arg0, u16 *, 0x12) != 0x3E) {
                temp_r0_2 = (u32) M2C_FIELD(arg0, u32 *, 0x148) >> 0x18;
                if (!(!(!((temp_r0_2 != 7) && (temp_r0_2 != 0x28))))) {
                    sub_main_003F9914(arg0, 0xD, 1);
                    var_r1_2 = M2C_FIELD(arg0, s32 *, 8) | 0x40000;
                } else {
                    sub_main_003F9980(arg0, 0xD);
                    var_r1_2 = M2C_FIELD(arg0, s32 *, 8) & ~0x40000;
                }
                {
                    s32 *at_0 = &M2C_FIELD(arg0, s32 *, 8);
                    *at_0 = var_r1_2;
                }
            }
            temp_r2 = M2C_FIELD(arg0, u32 *, 0x148);
            temp_r0_3 = temp_r2 >> 0x18;
            if (!(temp_r0_3 == 0x2 || temp_r0_3 == 0x4)) {
                if (temp_r0_3 == 0x2B) {
                    goto block_27;
                } else if (temp_r0_3 == 0x34 || temp_r0_3 == 0x33) {
                    goto block_27;
                } else {
                    var_r0_2 = M2C_FIELD(arg0, s32 *, 8) & ~0x08000000;
                    goto block_25;
                }
            } else {
block_27:
                temp_r0_4 = M2C_FIELD(arg0, s32 *, 8);
                s32 temp_r0_4_c2 = temp_r0_4;
                temp_r0_4_c = temp_r0_4_c2;
                if (0x08000000 & ~temp_r0_4_c) {
                    var_r0_2 = temp_r0_4_c | 0x08000000;
block_25:
                    M2C_FIELD(arg0, s32 *, 8) = var_r0_2;
                }
            }
            if (sub_main_0040306C(temp_r2, 0) != 0) {
                temp_r1_c = (M2C_FIELD(arg0, u8 *, 0x59));
                var_r0_3 = 0xA1;
                if ((u32) temp_r1_c < 0x17U) {
                    temp_r2_2 = (u8 (*)()) (*(((s32 *)((u8 *)&data_005F4634 + (temp_r1_c * 4)))));
                    if (temp_r2_2 != 0) {
                        var_r0_3 = temp_r2_2();
                    }
                }
                {
                    u8 *at_2 = &M2C_FIELD(arg0, u8 *, 0x58);
                    *at_2 = var_r0_3;
                }
                M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) | 0x02000000);
            }
            if ((u8) M2C_FIELD(arg0, u16 *, 0x12) == 0x3C) {
                var_r0_4 = 0xB3;
                temp_r1_2 = M2C_FIELD(h0, u8 *, 0x59);
                if ((u32) temp_r1_2 < 0x17U) {
                    temp_r2_3 = (u8 (*)()) (*(((s32 *)((u8 *)&data_005F4634 + (temp_r1_2 * 4)))));
                    if (temp_r2_3 != 0) {
                        var_r0_4 = temp_r2_3();
                    }
                }
                {
                    u8 *at_2 = &M2C_FIELD(arg0, u8 *, 0x58);
                    *at_2 = var_r0_4;
                }
            }
            sub_main_003F9C10(arg0);
            sub_main_003FA74C(arg0);
            var_r0 = M2C_FIELD(arg0, s32 *, 8) & ~0x40000000 & ~0xA0;
            M2C_FIELD(arg0, s32 *, 8) = var_r0;
        }
    }
    return var_r0;
}
