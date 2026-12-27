//! DllTitle:0x00014594 sub_DllTitle_00014594
#include "types.h"
#include "DllTitle/Unk_DllTitle_flow_00014214_A0.h"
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
extern "C" s32 sub_DllTitle_0000D850(const void *);


extern "C" s32 sub_DllTitle_000127B0(...);
extern "C" u32 sub_DllTitle_0001CEB8(...);


//! DllTitle:0x00014594 sub_DllTitle_00014594
extern "C" void sub_DllTitle_00014594(Unk_DllTitle_flow_00014214_A0 *arg0) {
    u8 **temp_r0_2;
    s32 *ptr0;
    s32 sp0;
    s32 sp4;
    s32 temp_r0;
    s32 temp_r2;
    s32 temp_r2_2;
    s32 var_r0;
    s32 var_r5;
    s32 var_r7;
    u8 temp_r0_3;
    u8 temp_r0_3_c;
    u8 *temp_r1;
    u8 *var_r2;
    s32 h2 = arg0->m_c;
    u8 ** h3;
    if (h2 != 1) {
        if (sub_DllTitle_0000D850(arg0) != 0 && arg0->m_c != 4) {
            s32 h1;
            h1 = 0;
            var_r7 = 0;
            var_r5 = h1;
            do {
                u8 * h5 = (u8 *)arg0;
                if (!((M2C_FIELD((((u8 *)arg0) + (var_r5 * 4)), s32 *, 0x474)) < 0)) {
                    h3 = M2C_FIELD((((u8 *)arg0) + ((M2C_FIELD((((u8 *)arg0) + (var_r5 * 4)), s32 *, 0x474)) * 4)), u8 ***, 0x2F4);
                    temp_r0_2 = h3;
                    M2C_FIELD(*temp_r0_2, s32 (**)(u8 **, s32 *), 0x10)(temp_r0_2, &sp0);
                    sp0 = M2C_FIELD(*M2C_FIELD((((u8 *)arg0) + (M2C_FIELD((((u8 *)arg0) + (var_r5 * 4)), s32 *, 0x474) * 4)), u8 ***, 0x2F4), s32 (**)(...), 0x20)(M2C_FIELD(((h5) + (M2C_FIELD((((u8 *)arg0) + (var_r5 * 4)), s32 *, 0x474) * 4)), u8 ***, 0x2F4)) - sp0;
                    s32 h7 = M2C_FIELD((((u8 *)arg0) + (M2C_FIELD((((u8 *)arg0) + (var_r5 * 4)), s32 *, 0x474) * 4)), s32 *, 0x454);
                    ptr0 = M2C_FIELD(((u8 *)arg0), s32 **, 0x18);
                    sub_DllTitle_000127B0(*ptr0, h7, &sp4);
                    if (sp4 == 0 && sp0 > 0) {
                        var_r7 = 1;
                    }
                }
                var_r5 += 1;
            } while (var_r5 < 2);
            if (var_r7 == 0) {
                return;
            }
        }
        temp_r0_3 = sub_DllTitle_0001CEB8(*M2C_FIELD(((u8 *)arg0), s32 **, 0x18));
        temp_r0_3_c = temp_r0_3;
        if (temp_r0_3_c == 0 || temp_r0_3_c == 3) {
        } else {
            if (temp_r0_3_c == 0x10) {
                return;
            }
            if (!(temp_r0_3_c == 0x11)) {
                arg0->m_c = 7;
                return;
            }
            if (arg0->m_c != 3) {
                arg0->m_c = 8;
            } else {
                var_r0 = 0;
                for (;;) {
                    u32 h0 = var_r0 * 4;
                    temp_r1 = ((u8 *)arg0) + (h0);
                    temp_r2 = M2C_FIELD(temp_r1, s32 *, 0x474);
                    if (temp_r2 >= 0) {
                        var_r2 = ((u8 *)arg0) + (temp_r2 * 0x28) + 0x314;
                        if (var_r2 != 0) {
                            temp_r2_2 = M2C_FIELD(var_r2, s32 *, 8);
                            if (temp_r2_2 != 0 && temp_r2_2 != 1) {
                                var_r2 = (u8 *)1;
                            } else {
                                var_r2 = (u8 *)2;
                            }
                        }
                        u8 * h6 = temp_r1;
                        s32 h4 = M2C_FIELD(h6, s32 *, 0x47C) - M2C_FIELD(h6, s32 *, 0x484);
                        if (!((s32) var_r2 <= (s32) (h4))) {
                            arg0->m_c = 8;
                        }
                    }
                    var_r0 += 1;
                    if (var_r0 >= 2) {
                        return;
                    }
                }
            }
        }
    } else {
        return;
    }
}
