//@flags: fpregO2
//! 0x0047A604 sub_main_0047A604
#include "types.h"
#include "Unk_RelPtrCalls.h"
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


extern "C" s32 *_Znaj(...);
extern "C" s32 sub_00126174(...);


extern s32 data_006172DC;

static inline void TwinHeld(int kHeld)
{
        sub_00126174(0, 0, 0);
}

extern "C" void sub_main_0047A604(u8 *arg0, s32 arg1, u8 *arg2) {
    u8 *arg0_s = arg0;
    s32 *var_r0;
    s32 *var_r0_4;
    s32 *temp_r0_2;
    s32 *temp_r0_4;
    s32 temp_r0;
    s32 temp_r0_3;
    s32 temp_r0_5;
    s32 temp_r1;
    s32 temp_r1_2;
    s32 var_r0_2;
    s32 var_r0_3;
    u8 *var_r0_5;
    s32 var_r1_2;
    s32 var_r5_2;
    u32 temp_r5;
    u32 var_r1;
    u32 var_r8;
    u8 **var_r5;
    u8 **var_r6;
    u8 *temp_r0_6;
    var_r8 = 0;
    if (arg2 != 0) {
        {
            u32 rc = M2C_FIELD(arg2, u32 *, 0x1C);
            var_r8 = rc;
        }
    }
    var_r5 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), u8 **(**)(u8 *), 0x24)(arg0);
    if (var_r5 != 0) {
        var_r0 = M2C_FIELD(*var_r5, s32 *(**)(u8 **), 8)(var_r5);
loop_4:
        if (var_r0 != &data_006172DC) {
            var_r0 = *(s32 * *)var_r0;
            if (var_r0 == 0) {
                goto block_6;
            }
            goto loop_4;
        }
    } else {
block_6:
        var_r5 = 0;
    }
    temp_r0 = (s32) (M2C_FIELD(((u8 **)((u8 *)(var_r5) + 0x164)), s32 *, 4) - M2C_FIELD(var_r5, s32 *, 0x164)) >> 2;
    M2C_FIELD(arg0, s32 *, 0xB4) = temp_r0;
    M2C_FIELD(arg0, u32 *, 0xC0) = var_r8;
    s32 rhs = (s32) M2C_FIELD(arg0, s32 *, 0xC4);
    if (temp_r0 > rhs) {
        TwinHeld(0);
    }
    u8 * h0 = arg0;
    if (M2C_FIELD(arg0, u32 *, 0xC0) != 0) {
        if (M2C_FIELD(arg0, s32 **, 0xB0) != 0) {
            sub_00126174(0, 0, 0);
        }
        temp_r5 = M2C_FIELD(h0, u32 *, 0xC0);
        temp_r0_2 = _Znaj(temp_r5 * 4, arg1);
        M2C_FIELD(arg0, s32 **, 0xB0) = temp_r0_2;
        if (temp_r5 != 0) {
            var_r1 = temp_r5 & 1;
            var_r0_2 = 0;
            if (var_r1 == 1) {
                var_r0_2 = 1;
                *temp_r0_2 = 0;
            }
            if (var_r1 < temp_r5) {
                do {
                    var_r1 += 2;
                    M2C_FIELD(arg0, s32 **, 0xB0)[var_r0_2] = 0;
                    temp_r0_3 = var_r0_2 + 1;
                    M2C_FIELD(arg0, s32 **, 0xB0)[temp_r0_3] = 0;
                    var_r0_2 = temp_r0_3 + 1;
                } while (var_r1 < temp_r5);
            }
        }
    }
    temp_r0_4 = _Znaj(M2C_FIELD(arg0, s32 *, 0xC4) * 4, arg1);
    M2C_FIELD(arg0, s32 **, 0xB8) = temp_r0_4;
    temp_r0_5 = M2C_FIELD(arg0, s32 *, 0xC4);
    if (temp_r0_5 > 0) {
        var_r1_2 = 0;
        var_r0_3 = temp_r0_5 & 1;
        if (var_r0_3 == 1) {
            *temp_r0_4 = 0;
        }
        if (var_r0_3 == 1) {
            var_r1_2 = 1;
        }
        if ((s32) M2C_FIELD(arg0, s32 *, 0xC4) > var_r0_3) {
            do {
                var_r0_3 += 2;
                M2C_FIELD(arg0, s32 **, 0xB8)[var_r1_2] = 0;
                temp_r1 = var_r1_2 + 1;
                M2C_FIELD(arg0, s32 **, 0xB8)[temp_r1] = 0;
                var_r1_2 = temp_r1 + 1;
            } while ((s32) M2C_FIELD(arg0, s32 *, 0xC4) > var_r0_3);
        }
    }
    var_r5_2 = 0;
    if ((s32) M2C_FIELD(arg0_s, s32 *, 0xB4) > 0) {
        do {
            {
                u8 ** rc = M2C_FIELD(M2C_FIELD(arg0_s, u8 **, 0), u8 **(**)(u8 *), 0x24)(arg0_s);
                var_r6 = rc;
            }
            if (var_r6 != 0) {
                var_r0_4 = M2C_FIELD(*var_r6, s32 *(**)(u8 **), 8)(var_r6);
loop_27:
                if (var_r0_4 != &data_006172DC) {
                    var_r0_4 = *(s32 * *)var_r0_4;
                    if (var_r0_4 == 0) {
                        goto block_29;
                    }
                    goto loop_27;
                }
            } else {
block_29:
                var_r6 = 0;
            }
            temp_r0_6 = M2C_FIELD(*(s32 *)(M2C_FIELD(var_r6, s32 *, 0x164) + (var_r5_2 * 4)), u8 **, 8);
            var_r0_5 = (u8 *)((Unk_RelPtr *)(temp_r0_6 + 0xC))->Get();
            M2C_FIELD(arg0_s, s32 **, 0xB8)[var_r5_2] = (s32) (var_r0_5);
            var_r5_2 += 1;
        } while ((s32) M2C_FIELD(arg0_s, s32 *, 0xB4) > var_r5_2);
    }
}
