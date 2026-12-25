//! 0x00438DFC sub_main_00438DFC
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


extern "C" u8 *sub_main_001235A8(int, s32);
extern "C" s32 sub_main_00139C3C(void);
extern "C" s32 sub_main_00150610(s32, int, int, u8 *, s32);
extern "C" s32 sub_main_0015064C(s32);
extern "C" s32 sub_main_001506A4(s32);
extern "C" s32 sub_main_0041BBA0(...);
extern "C" s32 sub_main_00421D20(s32);
extern "C" s32 sub_main_00428528(u8 *);
extern "C" s32 sub_main_0042883C(u8 *);
extern "C" s32 sub_main_004288A0(u8 *);
extern "C" s32 sub_main_00428918(u8 *);
extern "C" s32 sub_main_004289D4(u8 *);
extern "C" s32 sub_main_00428AD0(u8 *);
extern "C" s32 sub_main_00428B30(u8 *);
extern "C" s32 sub_main_00428C2C(u8 *);
extern "C" s32 sub_main_00428F14(u8 *);
extern "C" s32 sub_main_00428FBC(u8 *, u8 *);
extern "C" s32 sub_main_004290D0(u8 *);
extern "C" s32 sub_main_0042C580(s32);
extern "C" s32 sub_main_0042C910(s32);
extern "C" s32 sub_main_0042D2B4(s32);
extern "C" u8 *sub_main_0042D770(void);






















extern "C" void sub_main_00438DFC(u8 *arg0) {
    s32 var_r5;
    u32 temp_r0;
    u32 var_r0;
    u8 *temp_r1;
    u8 *temp_r6;
    u8 *var_r0_2;

    sub_main_00428C2C(M2C_FIELD(arg0, u8 **, 0x10));
    temp_r0 = M2C_FIELD(arg0, u32 *, 0x100);
    switch (temp_r0) {
    default:
        return;
    case 0:
        var_r0 = M2C_FIELD(arg0, u32 *, 0x100) + 1;
dupret_41:
        M2C_FIELD(arg0, u32 *, 0x100) = var_r0;
        return;
    case 1:
        if (sub_main_004288A0(M2C_FIELD(arg0, u8 **, 0x10)) != 0) {
            sub_main_0042C580(M2C_FIELD(arg0, s32 *, 0x14));
            var_r5 = 0;
            sub_main_0042883C(M2C_FIELD(arg0, u8 **, 0x10));
            if ((s32) M2C_FIELD(arg0, s32 *, 0x50) > 0) {
                do {
                    var_r0_2 = sub_main_001235A8(0x10, M2C_FIELD(arg0, s32 *, 4));
                    if (var_r0_2 != 0) {
                        var_r0_2 = sub_main_0042D770();
                    }
                    temp_r6 = arg0 + (var_r5 * 4);
                    temp_r1 = arg0 + (var_r5 * 8);
                    M2C_FIELD(temp_r6, u8 **, 0x18) = var_r0_2;
                    M2C_FIELD(var_r0_2, s32 *, 8) = (s32) M2C_FIELD(temp_r1, s32 *, 0x30);
                    M2C_FIELD(var_r0_2, s32 *, 0xC) = (s32) M2C_FIELD(temp_r1, s32 *, 0x34);
                    sub_main_00428FBC(M2C_FIELD(arg0, u8 **, 0x10), M2C_FIELD(temp_r6, u8 **, 0x18));
                    var_r5 += 1;
                } while ((s32) M2C_FIELD(arg0, s32 *, 0x50) > var_r5);
            }
            M2C_FIELD(arg0, u32 *, 0x100) = (u32) (M2C_FIELD(arg0, u32 *, 0x100) + 1);
        }
        if (M2C_FIELD(arg0, u8 *, 0x107) != 1) {

        } else {
            var_r0 = 6;
            goto dupret_41;
        }
        break;
    case 2:
        if (M2C_FIELD(arg0, u8 *, 0x107) != 1) {
            if (sub_main_0042C910(M2C_FIELD(arg0, s32 *, 0x14)) != 0) {
                sub_main_0015064C(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x10), s32 *, 0x18));
                u8 *ptr0 = M2C_FIELD(arg0, u8 **, 0x10);
                sub_main_00150610(M2C_FIELD(ptr0, s32 *, 0x18), 4, 1, arg0 + 0x54, M2C_FIELD(arg0, s32 *, 0xFC));
                var_r0 = M2C_FIELD(arg0, u32 *, 0x100) + 1;
                goto dupret_41;
            }
        } else {
            { var_r0 = 6; /* Duplicate return node #41. Try simplifying control flow for better match */ M2C_FIELD(arg0, u32 *, 0x100) = var_r0; return; }
        }
        break;
    case 3:
        if (sub_main_001506A4(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x10), s32 *, 0x18)) != 0) {
            M2C_FIELD(arg0, u32 *, 0x100) = (u32) (M2C_FIELD(arg0, u32 *, 0x100) + 1);
        }
        if (M2C_FIELD(arg0, u8 *, 0x107) != 1) {
            return;
        }
        { var_r0 = 6; /* Duplicate return node #41. Try simplifying control flow for better match */ M2C_FIELD(arg0, u32 *, 0x100) = var_r0; return; }
    case 4:
        if ((sub_main_00428AD0(M2C_FIELD(arg0, u8 **, 0x10)) == (M2C_FIELD(arg0, s32 *, 0x50) + 1)) && (sub_main_004290D0(M2C_FIELD(arg0, u8 **, 0x10)) != 0)) {
            M2C_FIELD(arg0, u32 *, 0x100) = (u32) (M2C_FIELD(arg0, u32 *, 0x100) + 1);
            sub_main_00421D20(M2C_FIELD(arg0, s32 *, 0xC));
        }
        if (M2C_FIELD(arg0, u8 *, 0x107) == 1) {
            { var_r0 = 6; /* Duplicate return node #41. Try simplifying control flow for better match */ M2C_FIELD(arg0, u32 *, 0x100) = var_r0; return; }
        }
        break;
    case 5:
        M2C_FIELD(arg0, s8 *, 0x105) = 1;
        if (M2C_FIELD(arg0, s8 *, 0x107) != 1) {
            return;
        }
        { var_r0 = 6; /* Duplicate return node #41. Try simplifying control flow for better match */ M2C_FIELD(arg0, u32 *, 0x100) = var_r0; return; }
    case 6:
        if (sub_main_00428528(M2C_FIELD(arg0, u8 **, 0x10)) != 0) {
            var_r0 = M2C_FIELD(arg0, u32 *, 0x100) + 1;
            goto dupret_41;
        }
        return;
    case 7:
        if (sub_main_004289D4(M2C_FIELD(arg0, u8 **, 0x10)) != 0) {
            sub_main_00428F14(M2C_FIELD(arg0, u8 **, 0x10));
            sub_main_0042D2B4(M2C_FIELD(arg0, s32 *, 0x14));
            var_r0 = M2C_FIELD(arg0, u32 *, 0x100) + 1;
            goto dupret_41;
        }
        break;
    case 8:
        if (sub_main_00428918(M2C_FIELD(arg0, u8 **, 0x10)) != 0) {
            sub_main_00428B30(M2C_FIELD(arg0, u8 **, 0x10));
            M2C_FIELD(arg0, u32 *, 0x100) = (u32) (M2C_FIELD(arg0, u32 *, 0x100) + 1);
            return;
        }
        break;
    case 9:
        if (1 != 0) {
            M2C_FIELD(arg0, s8 *, 0x106) = 1;
            sub_main_0041BBA0(sub_main_00139C3C(), 1);
            return;
        }
        break;
    }
}
