//@flags: fpreg
//! DllField:0x000759F0 sub_DllField_000759F0
#include "types.h"
#include "DllField/Unk_DllField_vtable_0010A848.h"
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


extern "C" s32 sub_DllField_00000328(...);
extern "C" s32 sub_DllField_00000D40(s32, int);
extern "C" s32 sub_DllField_00003FA8(...);
extern "C" f32 sub_DllField_00090548(s32);





extern s8 data_DllField_001416B6;

//! DllField:0x000759F0 sub_DllField_000759F0
extern "C" s32 sub_DllField_00000BD0(...);
extern "C" void sub_DllField_000759F0(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    Unk_DllField_vtable_0010A848 *arg0_t = (Unk_DllField_vtable_0010A848 *)arg0;
    s32 var_r1;
    f32 var_s0;
    u32 temp_r0;
    s32 temp_r0_2;
    s32 var_r0;
    s32 var_r0_2;
    u16 *at_0;
    s32 temp_r0_n;
    if (M2C_FIELD(arg0, u16 *, 0x88) == arg1) {
        temp_r0_n = sub_DllField_00000BD0(arg0_t->m_c);
        if ((temp_r0_n != 0) && (arg1 != 0x3B)) {
            if (arg1 != 0x4A) {
                var_s0 = 1.0f - sub_DllField_00090548(temp_r0_n);
                var_s0 = var_s0 >= 0.0f ? var_s0 : -var_s0;
                if (M2C_BITWISE(s32, var_s0) < 0x3F800000) {
                    if (!((s32) M2C_FIELD(arg0, s32 *, 0x8C) < 5)) {
                        sub_DllField_00000328(0xA009B, 0, -1, 0);
                    } else {
                        sub_DllField_00000328(0xA0095, 0, -1, 0);
                        if (!((u32) M2C_FIELD(arg0, s32 *, 0x8C) >= 5U)) {
                            sub_DllField_00003FA8(0xA0095, *(&data_DllField_001416B6 + M2C_FIELD(arg0, s32 *, 0x8C)), -1, -1);
                        } else {
                        }
                    }
                }
            } else if (arg3 != 0) {
                if ((s32) M2C_FIELD(arg0, s32 *, 0x8C) >= 5) {
                    sub_DllField_00000328(0xA009B, 0, -1, 0);
                    return;
                }
                sub_DllField_00000328(0xA0095, 0, -1, 0);
                if ((u32) M2C_FIELD(arg0, s32 *, 0x8C) < 5U) {
                    sub_DllField_00003FA8(0xA0095, *(&data_DllField_001416B6 + M2C_FIELD(arg0, s32 *, 0x8C)), -1, -1);
                }
            }
        }
    } else {
        temp_r0 = *M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x34), u8 **, 0x60), s32 **, 0x1C) + 0x1C800 + 0xD4;
        switch (arg1) {
        case 0x4A:
            var_r1 = 0xA0;
            sub_DllField_00000D40(temp_r0, var_r1);
            break;
        case 0x3B:
            var_r1 = 0x9E;
            {
                sub_DllField_00000D40(temp_r0, var_r1);
                break;
            }
        case 0x47:
            var_r1 = 0x9C;
            {
                sub_DllField_00000D40(temp_r0, var_r1);
                break;
            }
        case 0x48:
            var_r1 = 0x9D;
            {
                sub_DllField_00000D40(temp_r0, var_r1);
                break;
            }
        case 0x49:
            var_r1 = 0x9F;
            {
                sub_DllField_00000D40(temp_r0, var_r1);
                break;
            }
        case 0x4B:
            var_r1 = 0xA1;
            {
                sub_DllField_00000D40(temp_r0, var_r1);
                break;
            }
        case 0x4C:
            var_r1 = 0xA2;
            {
                sub_DllField_00000D40(temp_r0, var_r1);
                break;
            }
        case 0x4D:
            var_r1 = 0xA3;
            {
                sub_DllField_00000D40(temp_r0, var_r1);
                break;
            }
        case 0x4E:
            sub_DllField_00000D40(temp_r0, 0xA4);
            break;
        }
        {
            at_0 = &M2C_FIELD(arg0, u16 *, 0x88);
            *at_0 = (u16) arg1;
        }
        var_r0 = M2C_FIELD(arg0, s32 *, 0x8C);
        if (var_r0 < 0x2710) {
            var_r0 += 1;
            M2C_FIELD(arg0, s32 *, 0x8C) = var_r0;
        }
        if (var_r0 >= 5) {
            sub_DllField_00000328(0xA009B, 0, -1, 0);
        } else {
            sub_DllField_00000328(0xA0095, 0, -1, 0);
            temp_r0_2 = M2C_FIELD(arg0, s32 *, 0x8C);
            if ((u32) temp_r0_2 < 5U) {
                sub_DllField_00003FA8(0xA0095, *(&data_DllField_001416B6 + temp_r0_2), -1, -1);
            }
        }
        if (arg1 == 0x49) {
            var_r0_2 = 0x7FFFFFFF;
        } else {
            var_r0_2 = 0x3C;
        }
        M2C_FIELD(arg0, s32 *, 0x90) = var_r0_2;
    }
}
