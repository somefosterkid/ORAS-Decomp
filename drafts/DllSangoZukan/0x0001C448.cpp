//! DllSangoZukan:0x0001C448 sub_DllSangoZukan_0001C448
#include "types.h"
#include <new>
#include "DllSangoZukan/Unk_DllSangoZukan_ObjE0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;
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


extern "C" s32 sub_DllSangoZukan_00000180(void* allocation);
extern "C" s32 sub_DllSangoZukan_00000220(void* p);
extern "C" s32 sub_DllSangoZukan_000003F0(void* mgr, u32 handle);
extern "C" s32 sub_DllSangoZukan_000003F8(void* data, s32 count);
extern "C" s32 sub_DllSangoZukan_00000C78(s32);
extern "C" void *sub_DllSangoZukan_00000C80(void *self);  // D1 (d0fix)
extern "C" s32 sub_DllSangoZukan_00000C88(u32);
extern "C" s32 sub_DllSangoZukan_00000C90(s32);
extern "C" s32 sub_DllSangoZukan_000145E8(u8 *, s32, s32, s32);
extern "C" s32 sub_DllSangoZukan_000152BC(u8 *, int);











extern "C" s32 sub_DllSangoZukan_0001C448(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_r0_10;
    s32 temp_r0_11;
    void *temp_r0_7;
    void *temp_r0_8;
    void *temp_r0_9;
    s32 var_r0_2;
    s8 temp_r0;
    u32 var_r0;
    u8 **temp_r0_5;
    u8 **temp_r0_6;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    u8 *temp_r1;
    u8 *temp_r1_3;
    u8 *temp_r1_4;
    u8 *temp_r1_5;
    u8 *temp_r1_6;
    u8 *temp_r1_7;
    {
        u32 rc = M2C_FIELD(arg0, u32 *, 0x2F8);
        var_r0 = rc;
    }
    switch (var_r0) {
    default:
        return 1;
    case 0:
        sub_DllSangoZukan_000145E8(arg0, arg1, arg2, arg3);
        temp_r0 = M2C_FIELD(arg0, s8 *, 0x2F3);
        if ((temp_r0 != 0) && (temp_r0 != 5)) {
            /* Duplicate return node #56. Try simplifying control flow for better match */
            return 1;
        }
        temp_r1 = M2C_FIELD(arg0, u8 **, 0x2C8);
        if (temp_r1 != 0) {
            M2C_FIELD(temp_r1, u8 *, 4) = 6U;
        }
        if (M2C_FIELD(arg0, u8 **, 0x2CC) != 0) {
            M2C_FIELD((M2C_FIELD(arg0, u8 **, 0x2CC) + 0x3800), s32 *, 0x184) = 0;
            M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x2CC), u8 *, 4) = 6U;
        }
        temp_r1_3 = M2C_FIELD(arg0, u8 **, 0x2E4);
        if (temp_r1_3 != 0) {
            M2C_FIELD(temp_r1_3, u8 *, 4) = 6U;
        }
        temp_r1_4 = M2C_FIELD(arg0, u8 **, 0x2E8);
        if (temp_r1_4 != 0) {
            M2C_FIELD(temp_r1_4, u8 *, 4) = 6U;
        }
        M2C_FIELD(arg0, u32 *, 0x2F8) = (u32) (M2C_FIELD(arg0, u32 *, 0x2F8) + 1);
    case 1:
        temp_r1_5 = M2C_FIELD(arg0, u8 **, 0x2C8);
        var_r0_2 = 1;
        if ((temp_r1_5 != 0) && (M2C_FIELD(temp_r1_5, u8 *, 4) != 0)) {
            var_r0_2 = 0;
        }
        temp_r1_6 = M2C_FIELD(arg0, u8 **, 0x2CC);
        if ((temp_r1_6 != 0) && (M2C_FIELD(temp_r1_6, u8 *, 4) != 0)) {
            var_r0_2 = 0;
        }
        temp_r1_7 = M2C_FIELD(arg0, u8 **, 0x2E4);
        if ((temp_r1_7 != 0) && (M2C_FIELD(temp_r1_7, u8 *, 4) != 0)) {
            var_r0_2 = 0;
        }
        if ((M2C_FIELD(arg0, u8 **, 0x2E8) != 0) && (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x2E8), u8 *, 4) != 0)) {
            /* Duplicate return node #56. Try simplifying control flow for better match */
            return 1;
        }
        if (var_r0_2 != 0) {
            if (M2C_FIELD(arg0, u8 **, 0x2E8) != 0) {
                M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x2E8), u8 **, 0), s32 (**)(u8 *), 4)(M2C_FIELD(arg0, u8 **, 0x2E8));
                M2C_FIELD(arg0, u8 **, 0x2E8) = 0;
            }
            temp_r0_2 = M2C_FIELD(arg0, u8 **, 0x2E4);
            if (temp_r0_2 != 0) {
                M2C_FIELD(M2C_FIELD(temp_r0_2, u8 **, 0), s32 (**)(u8 *), 4)(temp_r0_2);
                M2C_FIELD(arg0, u8 **, 0x2E4) = 0;
            }
            temp_r0_3 = M2C_FIELD(arg0, u8 **, 0x2CC);
            if (temp_r0_3 != 0) {
                M2C_FIELD(M2C_FIELD(temp_r0_3, u8 **, 0), s32 (**)(u8 *), 4)(temp_r0_3);
                M2C_FIELD(arg0, u8 **, 0x2CC) = 0;
            }
            temp_r0_4 = M2C_FIELD(arg0, u8 **, 0x2C8);
            if (temp_r0_4 != 0) {
                M2C_FIELD(M2C_FIELD(temp_r0_4, u8 **, 0), s32 (**)(u8 *), 4)(temp_r0_4);
                M2C_FIELD(arg0, u8 **, 0x2C8) = 0;
            }
            sub_DllSangoZukan_00000220(M2C_FIELD(arg0, void **, 0x2DC));
            sub_DllSangoZukan_00000220(M2C_FIELD(arg0, void **, 0x2D8));
            M2C_FIELD(arg0, s32 *, 0x2D8) = 0;
            M2C_FIELD(arg0, s32 *, 0x2DC) = 0;
            sub_DllSangoZukan_000152BC(arg0, 1);
            M2C_FIELD(arg0, u32 *, 0x2F8) = (u32) (M2C_FIELD(arg0, u32 *, 0x2F8) + 1);
        case 2:
            M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x284), Unk_DllSangoZukan_ObjE0 **, 0x2C)->SetE0(0);
            temp_r0_5 = M2C_FIELD(arg0, u8 ***, 0x320);
            if (temp_r0_5 != 0) {
                M2C_FIELD(*temp_r0_5, s32 (**)(u8 **), 4)(temp_r0_5);
                M2C_FIELD(arg0, u8 ***, 0x320) = 0;
            }
            if (M2C_FIELD(arg0, s32 *, 0x324) != 0) {
                operator delete(M2C_FIELD(arg0, void **, 0x324));
                M2C_FIELD(arg0, s32 *, 0x324) = 0;
            }
            temp_r0_6 = M2C_FIELD(arg0, u8 ***, 0x330);
            if (temp_r0_6 != 0) {
                M2C_FIELD(*temp_r0_6, s32 (**)(u8 **), 4)(temp_r0_6);
                M2C_FIELD(arg0, u8 ***, 0x330) = 0;
            }
            sub_DllSangoZukan_00000C78(M2C_FIELD(arg0, s32 *, 0x2BC));
            temp_r0_7 = M2C_FIELD(arg0, void **, 0x2C0);
            if (temp_r0_7 != 0) {
                operator delete(sub_DllSangoZukan_00000C80(temp_r0_7));
                M2C_FIELD(arg0, s32 *, 0x2C0) = 0;
            }
            sub_DllSangoZukan_00000C78(M2C_FIELD(arg0, s32 *, 0x2A8));
            temp_r0_8 = M2C_FIELD(arg0, void **, 0x2AC);
            if (temp_r0_8 != 0) {
                operator delete(sub_DllSangoZukan_00000C80(temp_r0_8));
                M2C_FIELD(arg0, s32 *, 0x2AC) = 0;
            }
            sub_DllSangoZukan_000003F0(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x284), u8 **, 0x1C), void **, 0x50), M2C_FIELD(arg0, s32 *, 0x2BC));
            M2C_FIELD(arg0, s32 *, 0x2BC) = 0;
            sub_DllSangoZukan_000003F0(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x284), u8 **, 0x1C), void **, 0x50), M2C_FIELD(arg0, s32 *, 0x2A8));
            M2C_FIELD(arg0, s32 *, 0x2A8) = 0;
            sub_DllSangoZukan_000003F0(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x284), u8 **, 0x1C), void **, 0x50), M2C_FIELD(arg0, s32 *, 0x2A4));
            M2C_FIELD(arg0, s32 *, 0x2A4) = 0;
            sub_DllSangoZukan_000003F8(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x284), u8 **, 0x1C), void **, 0x50), M2C_FIELD(arg0, s32 *, 0x2A0));
            M2C_FIELD(arg0, s32 *, 0x2A0) = 0;
            temp_r0_9 = M2C_FIELD(arg0, void **, 0x29C);
            if (temp_r0_9 != 0) {
                sub_DllSangoZukan_00000180(temp_r0_9);
                M2C_FIELD(arg0, s32 *, 0x29C) = 0;
            }
            var_r0 = M2C_FIELD(arg0, u32 *, 0x2F8) + 1;
            M2C_FIELD(arg0, u32 *, 0x2F8) = var_r0;
        case 3:
            temp_r0_10 = sub_DllSangoZukan_00000C88(var_r0);
            if (temp_r0_10 != 0) {
                /* Duplicate return node #56. Try simplifying control flow for better match */
                return 1;
            }
            sub_DllSangoZukan_00000C90(temp_r0_10);
            M2C_FIELD(arg0, u32 *, 0x2F8) = (u32) (M2C_FIELD(arg0, u32 *, 0x2F8) + 1);
            M2C_FIELD(arg0, s32 *, 0x354) = 0;
        case 4:
            temp_r0_11 = M2C_FIELD(arg0, u8 *, 4) + 1;
            M2C_FIELD(arg0, u8 *, 4) = (u8) (temp_r0_11 + (((u32) MULTU_HI(0xAAAAAAAB, temp_r0_11) >> 3) * -0xC));
            return 0;
        }
        /* Duplicate return node #56. Try simplifying control flow for better match */
        return 1;
    }
}
