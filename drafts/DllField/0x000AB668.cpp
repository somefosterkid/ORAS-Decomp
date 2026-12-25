//@flags: fpreg
//! DllField:0x000AB668 sub_DllField_000AB668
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


extern "C" s32 _ZdlPv(...);
extern "C" s32 sub_DllField_000002D8(void* allocation);
extern "C" s32 sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" void *sub_DllField_000004F0(void* owner);
extern "C" s32 sub_DllField_00001368(...);
extern "C" s32 sub_DllField_00001990(void* p, u8 *);
extern "C" s32 sub_DllField_00001E80(void);
extern "C" s32 sub_DllField_00002B18(void);
extern "C" s32 sub_DllField_00003B38(void *, u8 *);
extern "C" s32 sub_DllField_00003B60(void);
extern "C" s32 sub_DllField_00003B68(s32);
extern "C" s32 sub_DllField_00003B70(void);
extern "C" s32 sub_DllField_00073A60(u8 *, int, int);
extern "C" s32 sub_DllField_00073AF8(u8 *, int, int);
extern "C" s32 sub_DllField_00073B88(u8 *, int, int);
extern "C" s32 sub_DllField_00073C00(void);
















static s32 sub_DllField_000AB668_body(u8 *arg0, s32 *arg1, s32 k0) {
    {
        s32 temp_r0;
        void *temp_r0_8;
        u32 var_r1;
        u32 var_r1_2;
        u8 **temp_r0_3;
        u8 **temp_r0_4;
        u8 **temp_r0_5;
        u8 **temp_r0_6;
        u8 **temp_r0_7;
        u8 **temp_r0_9;
        u8 *temp_r0_10;
        u8 *temp_r0_11;
        u8 *temp_r0_2;
        u8 *temp_r1;
        temp_r0 = *arg1;
        switch (temp_r0) {
        case 0:
            temp_r0_2 = M2C_FIELD(arg0, u8 **, 0x14);
            var_r1 = 0;
            do {
                if (M2C_FIELD((temp_r0_2 + (var_r1 * 8)), u8 **, 4) != (arg0 + 8)) {
                    goto block_11;
                }
                if (!(M2C_FIELD((temp_r0_2 + (var_r1 * 8)), s32 *, 4) == 0)) {
                    var_r1_2 = 0;
                    goto block_10;
                }
                goto block_19;
block_10:
                goto loop_13;
block_11:
                var_r1 += 1;
            } while (var_r1 < 8U);
            goto block_19;
loop_13:
            if (!(M2C_FIELD((temp_r0_2 + (var_r1_2 * 8)), u8 **, 4) != (arg0 + 8))) {
                temp_r1 = temp_r0_2 + (var_r1_2 * 8);
                if (!(M2C_FIELD(temp_r0_2, u8 **, 0x64) != (temp_r1 + 4))) {
                    M2C_FIELD(temp_r0_2, s32 *, 0x64) = 0;
                }
                M2C_FIELD(temp_r1, s32 *, 4) = 0;
                sub_DllField_00073C00();
            } else {
                var_r1_2 += 1;
                if (var_r1_2 < 8U) {
                    goto loop_13;
                }
                sub_DllField_00000330(0, 0, 0);
            }
block_19:
            temp_r0_3 = M2C_FIELD(arg0, u8 ***, 0x5C);
            if (!(temp_r0_3 == 0)) {
                M2C_FIELD(*temp_r0_3, s32 (**)(...), 4)(temp_r0_3);
                M2C_FIELD(arg0, u8 ***, 0x5C) = 0;
            }
            temp_r0_4 = M2C_FIELD(arg0, u8 ***, 0x58);
            if (!(temp_r0_4 == 0)) {
                M2C_FIELD(*temp_r0_4, s32 (**)(...), 4)(temp_r0_4);
                M2C_FIELD(arg0, u8 ***, 0x58) = 0;
            }
            temp_r0_5 = M2C_FIELD(arg0, u8 ***, 0x54);
            if (!(temp_r0_5 == 0)) {
                M2C_FIELD(*temp_r0_5, s32 (**)(...), 4)(temp_r0_5);
                M2C_FIELD(arg0, u8 ***, 0x54) = 0;
            }
            temp_r0_6 = M2C_FIELD(arg0, u8 ***, 0x3C);
            if (!(temp_r0_6 == 0)) {
                M2C_FIELD(*temp_r0_6, s32 (**)(...), 4)(temp_r0_6);
                M2C_FIELD(arg0, u8 ***, 0x3C) = 0;
            }
            if (!(M2C_FIELD(arg0, s32 *, 0x68) == 0)) {
                sub_DllField_00002B18();
                _ZdlPv();
                M2C_FIELD(arg0, s32 *, 0x68) = 0;
            }
            *arg1 = k0;
        case 1:
            if (!(M2C_FIELD(arg0, u8 ***, 0xF8) == 0)) {
                if (sub_DllField_00001E80() != 0) {
                    break;
                }
                temp_r0_7 = M2C_FIELD(arg0, u8 ***, 0xF8);
                if (temp_r0_7 != 0) {
                    M2C_FIELD(*temp_r0_7, s32 (**)(...), 4)(temp_r0_7);
                    M2C_FIELD(arg0, u8 ***, 0xF8) = 0;
                }
            }
            if (!(M2C_FIELD(arg0, s32 *, 0x104) == 0)) {
                if (sub_DllField_00003B60() == 0) {
                    break;
                }
                sub_DllField_00003B68(M2C_FIELD(arg0, s32 *, 0x104));
                if (M2C_FIELD(arg0, s32 *, 0x104) != 0) {
                    sub_DllField_00003B70();
                    _ZdlPv();
                    M2C_FIELD(arg0, s32 *, 0x104) = 0;
                }
            }
            temp_r0_8 = sub_DllField_000004F0(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x10), u8 **, 8), void **, 0x14));
            if (!(sub_DllField_00001990(temp_r0_8, arg0 + 0x4C) != 0)) {
                if (sub_DllField_00003B38(temp_r0_8, arg0 + 0x4C) == 0) {
                    break;
                }
            }
            if (!(M2C_FIELD(arg0, s32 *, 0x4C) == 0)) {
                sub_DllField_000002D8(0);
                M2C_FIELD(arg0, s32 *, 0x4C) = 0;
            }
            temp_r0_9 = M2C_FIELD(arg0, u8 ***, 0x48);
            if (!(temp_r0_9 == 0)) {
                M2C_FIELD(*temp_r0_9, s32 (**)(...), 4)(temp_r0_9);
                M2C_FIELD(arg0, u8 ***, 0x48) = 0;
            }
            if (!(sub_DllField_00073B88(M2C_FIELD(arg0, u8 **, 0x10), 0xF6, 0) == 0)) {
                if (sub_DllField_00073AF8(M2C_FIELD(arg0, u8 **, 0x10), 0xF6, 0) == 0) {
                    *arg1 = 3;
                    break;
                }
            }
            *arg1 = 2;
        case 2:
            temp_r0_10 = M2C_FIELD(arg0, u8 **, 0x10);
            u8 *temp_r0_10_s10 = temp_r0_10 + 0x10;
            if (!(M2C_FIELD(temp_r0_10_s10, s32 *, 0x98) == 0)) {
                sub_DllField_00001368(*M2C_FIELD(temp_r0_10, s32 **, 4));
                M2C_FIELD(temp_r0_10_s10, s32 *, 0x98) = 0;
            }
            temp_r0_11 = M2C_FIELD(arg0, u8 **, 0x10);
            u8 *temp_r0_11_s8 = temp_r0_11 + 0x8;
            if (!(M2C_FIELD(temp_r0_11_s8, s32 *, 0x98) == 0)) {
                sub_DllField_00001368(*M2C_FIELD(temp_r0_11, s32 **, 4));
                M2C_FIELD(temp_r0_11_s8, s32 *, 0x98) = 0;
            }
            sub_DllField_00073A60(M2C_FIELD(arg0, u8 **, 0x10), 0xF6, 0);
            *arg1 = 0;
            return 1;
        case 3:
            if (!(sub_DllField_00073AF8(M2C_FIELD(arg0, u8 **, 0x10), 0xF6, 0) == 0)) {
                *arg1 = 2;
            }
            break;
        }
    }
    return 0;
}

extern "C" s32 sub_DllField_000AB668(u8 *arg0, s32 *arg1) {
    return sub_DllField_000AB668_body(arg0, arg1, 1);
}
