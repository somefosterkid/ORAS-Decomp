//@flags: fpreg
//! DllField:0x00073838 sub_DllField_00073838
#include "types.h"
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


extern "C" s32 sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" void *sub_DllField_000004F0(void* owner);
extern "C" u8 **sub_DllField_000012C8(s32, s32, s32, int);
extern "C" s32 sub_DllField_00001358(void* data, s32 count);
extern "C" s32 sub_DllField_00001988(void *, s32, s32, int);
extern "C" s32 sub_DllField_00001A28(int, s32, int);
extern "C" s32 sub_DllField_000029F8(void *, s32);
extern "C" s32 sub_DllField_00003F68(s32, s32, u8 **, s32);








//! DllField:0x00073838 sub_DllField_00073838
extern "C" void sub_DllField_00073838(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s8 sp0[40];
    void *temp_r0_2;
    s32 temp_r0_4;
    u32 var_r0;
    u32 var_r0_2;
    u8 **temp_r0_3;
    u8 **var_r5;
    u8 *temp_r0;
    u8 *temp_r0_5;
    u8 *temp_r1;
    u8 *temp_r7;
    s32 kept = 0;
    if (M2C_FIELD(arg0, s32 *, 0xC) != arg1 || M2C_FIELD(arg0, s32 *, 0x10) != arg2) {
        var_r0 = 1;
        do {
            temp_r1 = arg0 + (var_r0 * 0x14);
            if ((M2C_FIELD(temp_r1, s32 *, 0xC) == arg1 && M2C_FIELD(temp_r1, s32 *, 0x10) == arg2) || (M2C_FIELD(temp_r1, s32 *, 0x20) == arg1 && M2C_FIELD(temp_r1, s32 *, 0x24) == arg2)) {
                return;
            }
            var_r0 += 2;
        } while (var_r0 < 7U);
        var_r0_2 = 0;
        for (;;) {
            if (M2C_FIELD((arg0 + (var_r0_2 * 0x14)), s32 *, 0xC) != -1) {
                var_r0_2 += 1;
                if (var_r0_2 >= 7U) {
                    {
                        u32 k0 = 0;
                        u32 k1 = 0;
                        u32 k2 = 0;
                        sub_DllField_00000330(k0, k1, k2);
                    }
                    return;
                }
            } else {
                break;
            }
        }
        temp_r0 = arg0 + (var_r0_2 * 0x14);
        if ((temp_r7 = temp_r0 + 0xC) != 0) {
            M2C_FIELD(temp_r7, s32 *, 0) = arg1;
            M2C_FIELD(temp_r7, s32 *, 4) = arg2;
            if (arg3 != 0) {
                temp_r0_2 = sub_DllField_000004F0(M2C_FIELD(M2C_FIELD(arg0, u8 **, 8), void **, 0x14));
                if (sub_DllField_000029F8(temp_r0_2, arg1) == 0) {
                    sub_DllField_00001988(temp_r0_2, M2C_FIELD(M2C_FIELD(arg0, u8 **, 4), s32 *, 4), arg1, 0);
                }
                sp0[0] = 0x10;
                M2C_FIELD(sp0, s32 *, 0x10) = 0;
                M2C_FIELD(sp0, u8 ** *, 0x14) = 0;
                M2C_FIELD(sp0, u8 ** *, 0x18) = 0;
                M2C_FIELD(sp0, s32 *, 0x1C) = 0;
                M2C_FIELD(sp0, s32 *, 0x20) = 0;
                M2C_FIELD(sp0, s32 *, 0x24) = 0;
                M2C_FIELD(sp0, s32 *, 0x4) = arg1;
                M2C_FIELD(sp0, s32 *, 0x8) = arg2;
                sp0[12] = 1;
                temp_r0_3 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 4), u8 ***, 8);
                M2C_FIELD(sp0, s32 *, 0x10) = M2C_FIELD(*temp_r0_3, s32 (**)(u8 **), 0x34)(temp_r0_3);
                M2C_FIELD(sp0, u8 ** *, 0x14) = M2C_FIELD(M2C_FIELD(arg0, u8 **, 4), u8 ***, 8);
                M2C_FIELD(sp0, u8 ** *, 0x18) = M2C_FIELD(M2C_FIELD(arg0, u8 **, 4), u8 ***, 8);
                M2C_FIELD(sp0, s32 *, 0x1C) = 0x80;
                M2C_FIELD(sp0, u8 * *, 0x20) = (u8 *) (temp_r7 + 8);
                M2C_FIELD(sp0, u8 * *, 0x24) = (u8 *) (temp_r7 + 0xC);
                if (sub_DllField_00001358(temp_r0_2, (s32)(&sp0[0])) == 0) {
                    sub_DllField_00000330(0, 0, 0);
                }
                return;
            }
            if ((temp_r0_4 = sub_DllField_00001A28(0x78, M2C_FIELD(M2C_FIELD(arg0, u8 **, 4), s32 *, 4), 1)) == 0) {
                var_r5 = 0;
            } else {
                var_r5 = sub_DllField_000012C8(temp_r0_4, M2C_FIELD(M2C_FIELD(arg0, u8 **, 4), s32 *, 4), M2C_FIELD(temp_r7, s32 *, 0), 1);
            }
            M2C_FIELD(sp0, s32 *, 0x4) = kept;
            M2C_FIELD(sp0, s32 *, 0) = 1;
            temp_r0_5 = M2C_FIELD(arg0, u8 **, 4);
            s32 arg0_180 = M2C_FIELD(temp_r0_5, s32 *, 0);
            M2C_FIELD(temp_r7, s32 *, 0x10) = sub_DllField_00003F68(arg0_180, M2C_FIELD(temp_r0_5, s32 *, 0x10), var_r5, arg2);
            if (var_r5 != 0) {
                M2C_FIELD(*var_r5, s32 (**)(u8 **), 4)(var_r5);
            }
            M2C_FIELD(temp_r7, s32 *, 8) = 0;
            return;
        }
        sub_DllField_00000330(0, 0, 0);
    } else {
        return;
    }
}
