//@flags: fpreg
//! 0x001C3974 sub_main_001C3974
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;
#include "Unk_main_vtable_005DAE24.h"
#include "main/CtrStream.h"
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
template <class T, class U> static inline T M2C_bitcast(U x) { return sizeof(T) == sizeof(U) ? *(T *)&x : (T)x; }
#define M2C_BITWISE(type, expr) (M2C_bitcast<type>(expr))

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

static inline u32 M2C_ror(u32 x, u32 s) { return (x >> (s & 31)) | (x << ((32 - s) & 31)); }
static inline u32 M2C_rev16(u32 x) { return ((x >> 8) & 0x00FF00FFU) | ((x << 8) & 0xFF00FF00U); }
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


extern "C" s32 sub_main_001C9E48(...);
extern "C" s32 sub_main_001D1FF8(...);
extern "C" u64 sub_main_001D5630(Unk_main_vtable_005DAE24 *self, s32, Unk_main_vtable_005DAE24 *);
extern "C" u32 sub_main_001D5A38(CtrConnInfo *, u8 *, u8 *, f32);
extern "C" s32 sub_main_001D6F48(...);
extern "C" f32 sub_main_001D8704(...);
extern "C" u8 *sub_main_001D95F0(...);
extern "C" s32 sub_main_001DA178(s32, s32, CtrConnInfo *, u8 *, f32, f32, u8 *, u8 *);
extern "C" CtrBufferHolder data_00617A78;
extern "C" CtrConnState data_00687B20;







extern u32 data_0062B3B4;

extern "C" s32 sub_main_001C3974(s32 *arg0, u8 *arg1, Unk_main_vtable_005DAE24 *arg2) {
    f32 temp_s16;
    f32 temp_s4;
    f32 temp_s5;
    f64 temp_d0;
    f64 temp_d1;
    f64 temp_d2;
    s32 temp_r0;
    s32 temp_r1;
    s32 var_r4;
    u32 temp_r0_2;
    u32 temp_r1_2;
    u32 var_r0;

    sub_main_001D1FF8();
    *arg0 = 0;
    data_00617A78.m_buffer = sub_main_001D95F0(sub_main_001D6F48(M2C_FIELD(&data_00687B20, s32 *, 0x54), M2C_FIELD(&data_00687B20, Unk_main_vtable_005DAE24 **, 0x58), data_00687B20.m_48, data_00687B20.m_48->m_20, data_00687B20.m_48->m_40));
    temp_s16 = sub_main_001D8704(data_00687B20.m_48, data_00687B20.m_48->m_20, data_00687B20.m_48->m_40);
    var_r0 = data_0062B3B4;
    if (var_r0 != -1U) {
        var_r0 = (var_r0 * 4) + 0x11;
    }
    data_00617A78.m_00 = var_r0;
    if (var_r0 == -1U) {
        var_r0 = sub_main_001D5A38(data_00687B20.m_48, data_00687B20.m_48->m_20, data_00687B20.m_48->m_40, temp_s16);
        data_00617A78.m_00 = var_r0;
    }
    if (((s32) var_r0 <= 0x11) || ((var_r0 & 0x80000003) != 1)) {
        sub_main_001D1FF8();
        if (data_00617A78.m_buffer != 0) {
            goto block_7;
        }
        /* Duplicate return node #23. Try simplifying control flow for better match */
        return 0;
    }
    temp_r1 = (s32) (var_r0 - 0x11) >> 2;
    if (temp_r1 > 0x28) {
        *arg0 = temp_r1;
        data_00687B20.m_50 = temp_r1;
        sub_main_001D1FF8();
        if (data_00617A78.m_buffer != 0) {
            goto block_7;
        }
        /* Duplicate return node #23. Try simplifying control flow for better match */
        return 0;
    }
    temp_d0 = M2C_FIELD(data_00687B20.m_48, f64 *, 0);
    temp_d1 = M2C_FIELD(data_00687B20.m_48, f64 *, 8);
    temp_s4 = ((f32) M2C_FIELD(data_00687B20.m_48, f64 *, 0x20) - (f32) temp_d0) + (f32) M2C_FIELD(data_00687B20.m_48, f64 *, 0x40);
    temp_s5 = ((f32) M2C_FIELD(data_00687B20.m_48, f64 *, 0x28) - (f32) temp_d1) + (f32) M2C_FIELD(data_00687B20.m_48, f64 *, 0x48);
    if ((temp_s4 >= 0.0f) && (temp_s5 >= 0.0f)) {
        if (temp_r1 != 1) {
            var_r4 = 4;
            temp_d2 = (f64) (1.0f - (3.0f / ((f32) var_r0 - 7.0f)));
loop_18:
            temp_r0 = sub_main_001DA178((s32) (temp_d0 + (f64) ((f32) temp_d2 * (f32) ((f64) temp_s4 - temp_d0))), (s32) (temp_d1 + (f64) ((f32) temp_d2 * (f32) ((f64) temp_s5 - temp_d1))), data_00687B20.m_48, data_00687B20.m_48->m_20, temp_s16, (f32) var_r4, data_00687B20.m_48->m_40, arg1);
            if (temp_r0 != 1) {
                var_r4 *= 2;
                if (var_r4 > 0x10) {
                    if (temp_r0 != 0) {
                        goto block_21;
                    }
                    sub_main_001D1FF8();
                    if (data_00617A78.m_buffer != 0) {
                        goto block_7;
                    }
                    /* Duplicate return node #23. Try simplifying control flow for better match */
                    return 0;
                }
                goto loop_18;
            }
block_21:
            temp_r0_2 = M2C_FIELD(arg1, u32 *, 8);
            temp_r1_2 = temp_r0_2 + 0x40800000;
            if (temp_r1_2 == 0) {
                sub_main_001D1FF8(temp_r0_2, temp_r1_2);
                if (data_00617A78.m_buffer != 0) {
                    goto block_7;
                }
                /* Duplicate return node #23. Try simplifying control flow for better match */
                return 0;
            }
            M2C_FIELD(arg2, f32 *, 0x48) = (f32) M2C_FIELD(arg1, f32 *, 0);
            M2C_FIELD(arg2, f32 *, 0x4C) = (f32) M2C_FIELD(arg1, f32 *, 4);
            M2C_FIELD(arg2, u32 *, 0x50) = (u32) M2C_FIELD(arg1, u32 *, 8);
            M2C_FIELD(arg2, s32 *, 4) = 1;
            M2C_FIELD(arg2, s32 *, 0x54) = (s32) M2C_FIELD(arg1, s32 *, 0xC);
            sub_main_001D5630(arg2, M2C_FIELD(&data_00687B20, s32 *, 0x54), M2C_FIELD(&data_00687B20, Unk_main_vtable_005DAE24 **, 0x58));
            /* Duplicate return node #28. Try simplifying control flow for better match */
            return 1;
        }
        M2C_FIELD(arg2, f32 *, 0x48) = (f32) ((arg2->m_28 + M2C_FIELD(arg2, f32 *, 0x38)) - M2C_BITWISE(f32, arg2->m_18));
        M2C_FIELD(arg2, f32 *, 0x4C) = (f32) ((M2C_FIELD(arg2, f32 *, 0x3C) + arg2->m_2c) - M2C_BITWISE(f32, arg2->m_1c));
        M2C_FIELD(arg2, u32 *, 0x50) = M2C_BITWISE(u32, ((M2C_FIELD(arg2, f32 *, 0x40) + arg2->m_30) - M2C_FIELD(arg2, f32 *, 0x20)));
        sub_main_001D5630(arg2, M2C_FIELD(&data_00687B20, s32 *, 0x54), M2C_FIELD(&data_00687B20, Unk_main_vtable_005DAE24 **, 0x58));
        return 1;
    }
    sub_main_001D1FF8();
    if (data_00617A78.m_buffer != 0) {
block_7:
        sub_main_001C9E48(data_00617A78.m_buffer);
        data_00617A78.m_buffer = 0;
    }
    return 0;
}
