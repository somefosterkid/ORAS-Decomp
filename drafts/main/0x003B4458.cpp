//@flags: fpreg
//! 0x003B4458 sub_main_003B4458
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
extern "C" u8 sub_main_00150010(u32, u8);


extern "C" s32 sub_main_0012C2F8(u8 *, int);
extern "C" s32 sub_main_0012FCB4(s32);
extern "C" s32 sub_main_0012FCE4(s32);
extern "C" s32 sub_main_0012FD18(s32);
extern "C" s32 sub_main_0012FD8C(s32);
extern "C" s32 sub_main_0014F294(...);
extern "C" s32 sub_main_0014F530(s32, int, int);
extern "C" s32 sub_main_0014F800(...);
extern "C" s32 sub_main_0014FAE4(s32, s32);
extern "C" s32 sub_main_0014FB88(...);
extern "C" s32 sub_main_0014FC04(s32, s32, s32);
extern "C" s32 sub_main_0014FC80(...);
extern "C" u32 sub_main_00153154(...);
extern "C" u32 sub_main_00153200(s32, int);
extern "C" s32 sub_main_001532E0(s32);
extern "C" s32 sub_main_00153318(s32);
extern "C" s32 sub_main_0015334C(s32, int);


















extern u8 data_005A6BDC[];

extern "C" void sub_main_003B4458(u8 *arg0, s32 arg1) {
    s32 sp0;
    s32 sp4;
    u32 sp8;
    s32 spC;
    s32 var_r4_2;
    s32 temp_r0;
    s32 temp_r5_2;
    s32 temp_r7_c;
    s32 var_r4;
    u32 temp_r0_2;
    u32 var_sl;
    int var_r8;
    u8 *temp_r5;
    s32 var_r8_s;
    sp0 = sub_main_00153318(M2C_FIELD(arg0, s32 *, 0xC));
    if (sub_main_001532E0(M2C_FIELD(arg0, s32 *, 0xC)) != arg1) {
        if (((sp0 - 0x200) - 0x86) == 0) {
            var_r8 = 0;
            do {
                temp_r7_c = sub_main_0015334C(M2C_FIELD(arg0, s32 *, 0xC), (u8)var_r8);
                var_sl = 0;
loop_5:
                var_r4 = 0;
                temp_r5 = (u8 *) (((u8 *)((s32)data_005A6BDC)) + (var_sl * 6));
loop_6:
                if ((*((u16 *)(temp_r5 + (var_r4 * 2))) == temp_r7_c) && (var_r4 != arg1)) {
                    sp8 = sub_main_00153200(M2C_FIELD(arg0, s32 *, 0xC), (u8)var_r8);
                    u8 r_ = sub_main_0014FB88(M2C_FIELD(arg0, s32 *, 0xC), (u8)var_r8, *((u16 *)(temp_r5 + (arg1 * 2))));
                    sp4 = (s32) var_r8;
                    temp_r0 = sub_main_0015334C(M2C_FIELD(arg0, s32 *, 0xC), r_);
                    spC = temp_r0;
                    temp_r0_2 = sub_main_00150010(temp_r0, (u8)sub_main_00153154(M2C_FIELD(arg0, s32 *, 0xC), sp4));
                    if (sp8 > temp_r0_2) {
                        sub_main_0014F530(M2C_FIELD(arg0, s32 *, 0xC), (u8)var_r8, (u8) temp_r0_2);
                    }
                }
                var_r4 += 1;
                if (var_r4 < 3) {
                    goto loop_6;
                }
                var_sl += 1;
                if (var_sl < 2U) {
                    goto loop_5;
                }
                var_r8_s += 1;
            } while ((s32) var_r8_s < 4);
        }
        sub_main_0014FAE4(M2C_FIELD(arg0, s32 *, 0xC), arg1);
        var_r4_2 = 0;
        sub_main_0012FCB4(M2C_FIELD(arg0, s32 *, 0xC));
        temp_r5_2 = sub_main_0012FCE4(M2C_FIELD(arg0, s32 *, 0xC));
        if (sub_main_0012FD18(M2C_FIELD(arg0, s32 *, 0xC)) != 0) {
            var_r4_2 = 2;
        } else if (temp_r5_2 != 0) {
            var_r4_2 = 1;
        }
        sub_main_0014F294(M2C_FIELD(arg0, s32 *, 0xC), sub_main_0014FC04(sp0, arg1, var_r4_2));
        sub_main_0014F800(M2C_FIELD(arg0, s32 *, 0xC), sub_main_0014FC80(sp0, arg1, sub_main_0012FD8C(M2C_FIELD(arg0, s32 *, 0xC))));
        sub_main_0012C2F8(arg0, 1);
    }
}
