//! 0x003E17EC sub_main_003E17EC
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


extern "C" s32 sub_00126174(s32);
extern "C" s32 sub_main_0011F074(u32 a, u32 b, u32 c);
extern "C" u8 *sub_main_0014E380(void);
extern "C" s32 sub_main_00151D10(s32, s32 *);
extern "C" s32 sub_main_004E724C(s32);
extern "C" s32 sub_main_004E73E4(s32);






#include "Unk_main_vtable_005D66D0.h"
#include "main/Unk_sub_004E724C_Arg0.h"
#include "main/Unk_sub_004E73E4_Arg0.h"

// whether entry i of n exists
static __forceinline bool IsIndexValid(u32 i, u32 n) {
    if (i >= n) {
        return false;
    }
    return true;
}

extern "C" u8 sub_main_004B3CD4(const void *);
typedef u8 undefined;
typedef u8 undefined1;
typedef u16 undefined2;
typedef u32 undefined3;
typedef u32 undefined4;
typedef u8 byte;
typedef u16 ushort;
typedef u32 uint;
typedef u32 ulong;
typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong;
typedef long long longlong;
typedef unsigned long long undefined8;
extern "C" uint _Z12sub_0014E380v(...);
extern "C" Unk_sub_004E724C_Arg0 * _Z12sub_00151D10jPKv(...);
extern "C" s32 sub_main_003E17EC(u8 *arg0, u8 *arg1) {
    s16 sp8;
    s32 sp18;
    s32 sp28;
    int iVar4;
    int iVar9;
    s32 temp_r0_2;
    s32 temp_r0_4;
    s32 var_fp;
    s32 var_r4_2;
    s32 var_r4_3;
    s32 var_r6_2;
    u32 var_r5;
    u8 temp_r1;
    u8 temp_r1_c;
    u8 var_sb;
    s32 var_r6;
    u8 var_sl;
    u8 **var_r4;
    u8 *temp_r0;
    u8 *temp_r0_c;
    u8 *temp_r0_3;
    u8 *temp_r0_5;
    u8 *temp_r1_2;
    u8 *temp_r2_2;
    s32 (*temp_r2)();
    temp_r0 = M2C_FIELD(arg1, u8 **, 0x1C);
    var_r4 = 0;
    temp_r0_c = temp_r0;
    temp_r1 = sub_main_004B3CD4(arg0);
    temp_r1_c = temp_r1;
    switch (temp_r1_c) {
    case 0:
        var_r4 = M2C_FIELD(temp_r0_c, u8 ***, 0x194);
block_5:
        if (var_r4 == 0) {
        default:
            sub_main_0011F074(0, 0, 0);
        }
        break;
    case 1:
        var_r4 = M2C_FIELD(temp_r0_c, u8 ***, 0x198);
        goto block_5;
    }
    var_fp = 1;
    sp8 = sub_00126174(M2C_FIELD(sub_main_0014E380(), s32 *, 0x38));
    var_r5 = 0;
    if (IsIndexValid(0, M2C_FIELD(*var_r4, u32 (**)(u8 **), 8)(var_r4))) {
loop_8:
        M2C_FIELD(*var_r4, s32 (**)(s32 *, u8 **, u32), 4)(&sp18, var_r4, var_r5);
        temp_r0_2 = sub_main_00151D10(M2C_FIELD(sub_main_0014E380(), s32 *, 0x38), &sp18);
        if (temp_r0_2 != 0) {
            temp_r2 = M2C_FIELD(*var_r4, s32 (**)(), 0);
            s16 h6 = sp8;
            if (temp_r0_2 != h6) {
                temp_r2();
                var_sl = 0;
                iVar4 = 0;
                do {
                    s32 h2 = 8;
                    iVar9 = 0;
loop_12:
                    temp_r0_3 = (u8 *) (h6 + h2);
                    u32 h4 = var_r4_2 * 8;
                    temp_r1_2 = arg0 + (var_r6 * 0x18) + (h4);
                    u32 h0 = M2C_FIELD(temp_r0_3, s32 *, 0x44) ^ M2C_FIELD((temp_r1_2 + 0xA50), s32 *, 4);
                    if (!(((M2C_FIELD(temp_r1_2, s32 *, 0xA50) ^ M2C_FIELD(temp_r0_3, s32 *, 0x78)) | (h0)) == 0)) {
                        var_sl = M2C_FIELD(((var_r6 * 3) + arg0 + var_r4_2), u8 *, 0xAB0);
                    } else {
                        var_r4_2 += 1;
                        if (var_r4_2 < 3) {
                            goto loop_12;
                        }
                    }
                    var_r6 += 1;
                } while (var_r6 < 4);
                if (sub_main_004E724C(temp_r0_2) != 0) {
                    if (var_sl == 1) {
                        goto block_34;
                    }
                } else if ((sub_main_004E73E4(temp_r0_2) != 0) && (var_sl != 2)) {
                    goto block_34;
                }
            } else {
                temp_r2();
                temp_r0_4 = sub_main_00151D10(M2C_FIELD(sub_main_0014E380(), s32 *, 0x38), &sp28);
                if (temp_r0_4 != 0) {
                    var_sb = 0;
                    var_r6_2 = 0;
                    do {
                        var_r4_3 = 0;
loop_25:
                        u8 * h3 = arg0 + (var_r6_2 * 0x18);
                        temp_r0_5 = (u8 *) (h6 + 8);
                        temp_r2_2 = h3 + ((s16)var_r4_3 * 8);
                        if (!(((M2C_FIELD(temp_r0_5, s32 *, 0x44) ^ M2C_FIELD((temp_r2_2 + 0xA50), s32 *, 4)) | (M2C_FIELD(temp_r2_2, s32 *, 0xA50) ^ M2C_FIELD(temp_r0_5, s32 *, 0x44))) == 0)) {
                            u8 * h1 = (var_r6_2 * 3) + arg0 + var_r4_3;
                            var_sb = M2C_FIELD((h1), u8 *, 0xAB0);
                        } else {
                            var_r4_3 += 1;
                            if (var_r4_3 < 3) {
                                goto loop_25;
                            }
                        }
                        var_r6_2 += 1;
                    } while (var_r6_2 < 4);
                    u8 h5 = var_sb;
                    if (sub_main_004E724C(temp_r0_4) != 0) {
                        if (h5 == 1) {
                            goto block_34;
                        }
                    } else if ((sub_main_004E73E4(temp_r0_4) != 0) && (h5 != 2)) {
block_34:
                        var_fp = 0;
                    }
                } else {
                    goto block_35;
                }
            }
        } else {
block_35:
            var_r5 += 1;
            if (M2C_FIELD(*var_r4, u32 (**)(u8 **), 8)(var_r4) > var_r5) {
                goto loop_8;
            }
        }
    }
    return var_fp;
}
