//@flags: fpreg
//! 0x002ECB0C sub_main_002ECB0C
#include "types.h"
#include "Unk_RelPtrCalls.h"
#include "nw_gfx_ResPtr.h"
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


extern "C" s32 sub_main_0019B668(...);
extern "C" s32 sub_main_0019B738(...);
extern "C" s32 sub_main_002EC648(u8 *, u8 **, u8 **);
extern "C" s32 sub_main_002F4258(u8 *, u8 **);
extern "C" s32 sub_main_002F5164(u8 *, u8 **);
extern "C" s32 sub_main_002F5738(u8 *, u8 **);






extern u8 *data_0061E0BC;
extern s32 data_0062B138;

extern "C" void sub_main_002ECB0C(u8 *arg0, u8 **arg1, u8 *arg2, s32 arg3) {
    u8 ** arg1_l = arg1;
    u8 * arg0_l = arg0;
    s32 *var_r0;
    s32 *temp_r0_5;
    s32 *var_r0_2;
    s32 *var_r4;
    s32 temp_r0_2;
    s32 temp_r0_4;
    s32 temp_r1;
    s32 temp_r1_2;
    s16 temp_r1_3;
    s32 temp_r1_4;
    u8 **var_r1;
    u8 **var_r2;
    u8 **var_r6;
    u8 *temp_r0;
    u8 *temp_r0_3;
    s32 *temp_r7;
    u8 *var_r0_3;
    u8 *var_r0_4;
    if (arg2 != 0) {
        M2C_FIELD(data_0061E0BC, s32 *, 0) = 0x80000006;
        M2C_FIELD(data_0061E0BC, s32 *, 4) = 0x804F02C0;
        u8 * val = arg2 + 0x20;
        sub_main_0019B738(data_0061E0BC + 8, val);
        var_r6 = arg1_l;
        data_0061E0BC += 0x18;
        if (var_r6 != 0) {
            var_r0 = M2C_FIELD(*var_r6, s32 *(**)(u8 **), 8)(arg1_l);
            for (;;) {
                if (!(var_r0 != &data_0062B138)) {
                    break;
                }
                var_r0 = *(s32 * *)var_r0;
                if (var_r0 == 0) {
                    var_r6 = 0;
                    break;
                }
            }
        } else {
            var_r6 = 0;
        }
        temp_r0 = M2C_FIELD(arg0_l, u8 **, 8);
        if (M2C_FIELD(temp_r0, u8 ** *, 0x1C) != arg1_l) {
            if (var_r6 != 0) {
                sub_main_002F5738(temp_r0, var_r6);
            } else {
                sub_main_002F5164(temp_r0, arg1_l);
            }
        }
        temp_r1 = M2C_FIELD(arg0, s32 *, 0x30);
        var_r4 = (s32 *)((Unk_RelPtr *)((arg2 + 0x30)))->Ref().m_Data;
        {
            s32 * rc = (s32 *)((u8 *)(var_r4) + (M2C_FIELD(arg2, s32 *, 0x2C) * 4));
            temp_r7 = rc;
        }
        s32 h0 = arg3;
        if (var_r4 != temp_r7) {
            do {
                temp_r0_2 = *var_r4;
                {
                    s32 * rc = (s32 *)((Unk_RelPtr *)(var_r4))->Ref().m_Data;
                    var_r0_2 = rc;
                }
                u32 h1 = *var_r0_2;
                if ((var_r6 != 0) && (h1 != 0)) {
                    temp_r1_2 = *var_r4;
                    var_r2 = (u8 **)((Unk_RelPtr *)(var_r4))->Ref().m_Data;
                    sub_main_002EC648(arg0_l, var_r6, var_r2);
                } else {
                    temp_r0_3 = M2C_FIELD(M2C_FIELD(arg0_l, u8 **, 8), u8 **, 8);
                    M2C_FIELD(temp_r0_3, s32 *, 0x14) = (s32) (M2C_FIELD(temp_r0_3, s32 *, 0x14) & ~6);
                    M2C_FIELD(data_0061E0BC, s32 *, 0) = 0x80000019;
                    M2C_FIELD(data_0061E0BC, s32 *, 4) = 0xF02C0;
                    u8 ** val_2 = (u8 **)((u8 *)(arg1_l) + 0x8C);
                    sub_main_0019B668(data_0061E0BC + 8, val_2, 0xBF02C1);
                    data_0061E0BC += 0x40;
                }
                temp_r0_4 = *var_r4;
                var_r0_3 = (u8 *)((Unk_RelPtr *)(var_r4))->Ref().m_Data;
                temp_r1_3 = M2C_FIELD(var_r0_3, s32 *, 0x10);
                var_r0_4 = (u8 *)((Unk_RelPtr *)(var_r0_3 + 0x10))->Ref().m_Data;
                temp_r0_5 = (s32 *)(var_r0_4 + (h0 * 4));
                u8 * h2 = (u8 *)(var_r4);
                temp_r1_4 = *temp_r0_5;
                var_r1 = (u8 **)((Unk_RelPtr *)(temp_r0_5))->Ref().m_Data;
                sub_main_002F4258(M2C_FIELD(arg0_l, u8 **, 8), var_r1);
                var_r4 = (s32 *)(h2 + 4);
            } while (var_r4 != temp_r7);
        }
    }
}
