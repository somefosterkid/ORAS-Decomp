//! DllField:0x000D587C sub_DllField_000D587C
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


extern "C" s32 sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" void *sub_DllField_000004F0(void* owner);
extern "C" s32 sub_DllField_00001308(s32);
extern "C" s32 sub_DllField_00001350(s32, int);
extern "C" s32 sub_DllField_00001990(void* p, u8 *);
extern "C" s32 sub_DllField_000058A8(s32, s32, u8 *, int, int);
extern "C" s32 sub_DllField_000058C8(s32, u8, u16, s32);
extern "C" s32 sub_DllField_000058D0(s32, s32);
extern "C" s32 sub_DllField_00005910(...);
extern "C" s32 sub_DllField_00005918(s32, s32);
extern "C" s32 sub_DllField_00069260(u8 *);
extern "C" s32 sub_DllField_0006A0D0(u8 *);
extern "C" s32 sub_DllField_000D1A18(...);
extern "C" s32 sub_DllField_000D2BE0(u8 *);
extern "C" s32 sub_DllField_000D43B8(u8 *);















extern s32 data_DllField_000F95A0;

static inline void TwinHeld(u8 * temp_r4_c, int kHeld)
{
    { u8 *at_1 = &M2C_FIELD(temp_r4_c, u8 *, 0xB); *at_1 = kHeld; }
}

extern "C" s32 sub_DllField_000D587C(u8 *arg0) {
    u8 temp_r5;
    s32 rc_c;
    s32 ret;
    s32 temp_r0_6;
    s32 temp_r0_8;
    s32 temp_r0_9;
    void *temp_r5_3;
    s32 var_r1;
    s32 var_r4;
    u32 var_r4_2;
    u8 temp_r0;
    u8 temp_r0_2;
    u8 temp_r0_4;
    s32 rc;
    u8 temp_r5_c;
    u8 *temp_r0_3;
    u8 *temp_r0_5;
    u8 *temp_r0_7;
    u8 *temp_r4;
    u8 *temp_r4_c;
    u8 *temp_r5_2;
    temp_r4 = M2C_FIELD(arg0, u8 **, 0x1C4);
    temp_r4_c = temp_r4;
    temp_r0 = M2C_FIELD(temp_r4_c, u8 *, 0xB) + 1;
    M2C_FIELD(temp_r4_c, u8 *, 0xB) = temp_r0;
    if (!((u32) temp_r0 < 0x1EU)) {
        TwinHeld(temp_r4_c, 0);
        temp_r5 = M2C_FIELD(temp_r4_c, u8 *, 0xA);
        temp_r5_c = temp_r5;
        if (!((u32) temp_r5_c < 3U)) {
            sub_DllField_00000330(0, 0, 0);
        } else if (!(M2C_FIELD(temp_r4_c, u16 *, 8) == 0x12C)) {
            M2C_FIELD(temp_r4_c, u16 *, 8) = (u16) (sub_DllField_000D1A18(temp_r4_c, M2C_FIELD(temp_r4_c, s32 *, 0), M2C_FIELD(temp_r4_c, s32 *, 4) + (M2C_FIELD(temp_r4_c, u16 *, 8) * 0x38), sub_DllField_00005910(M2C_FIELD(temp_r4_c, s32 *, 0), *((u8 *)&data_DllField_000F95A0 + temp_r5_c)), (s32) *((u8 *)&data_DllField_000F95A0 + temp_r5_c)) + M2C_FIELD(temp_r4_c, u16 *, 8));
        }
        temp_r0_2 = M2C_FIELD(temp_r4_c, u8 *, 0xA) + 1;
        {
            u8 *at_1 = &M2C_FIELD(temp_r4_c, u8 *, 0xA);
            *at_1 = temp_r0_2;
        }
        if (!((u32) temp_r0_2 < 3U)) {
            M2C_FIELD(temp_r4_c, u8 *, 0xA) = 0U;
        }
    }
    sub_DllField_00069260(arg0);
    if (sub_DllField_00001350(M2C_FIELD(arg0, s32 *, 0x120), 0x91) != 0) {
        var_r4 = 0;
        do {
            temp_r0_3 = arg0 + (var_r4 * 8);
            temp_r5_2 = temp_r0_3 + 0x1CC;
            if (!((temp_r0_4 = M2C_FIELD(temp_r0_3, u8 *, 0x1D0)) == 0)) {
                switch (temp_r0_4) {
                case 1:
                    if (!(sub_DllField_000058D0(M2C_FIELD(arg0, s32 *, 0x1C8), var_r4) != 0)) {
                        if (sub_DllField_00005918(M2C_FIELD(arg0, s32 *, 0x1C8), var_r4) == 0) {
                            break;
                        }
                    }
                    sub_DllField_000058C8(M2C_FIELD(arg0, s32 *, 0x1C8), M2C_FIELD(temp_r5_2, u8 *, 5), M2C_FIELD(temp_r5_2, u16 *, 6), var_r4);
                    M2C_FIELD(temp_r5_2, s8 *, 4) = 2;
                case 2:
                    if (!(sub_DllField_000058D0(M2C_FIELD(arg0, s32 *, 0x1C8), var_r4) == 0)) {
                        sub_DllField_000058A8(M2C_FIELD(arg0, s32 *, 0x1C8), var_r4, M2C_FIELD(temp_r5_2, u8 **, 0), 0, 0);
                        temp_r0_5 = M2C_FIELD(temp_r5_2, u8 **, 0);
                        M2C_FIELD(temp_r0_5, u8 *, 0xB7) = (u8) ((M2C_FIELD(temp_r0_5, u8 *, 0xB7) & 0xFE) | 1);
                        M2C_FIELD(temp_r5_2, s8 *, 4) = 0;
                    }
                    break;
                }
            }
            var_r4 += 1;
        } while (var_r4 < 0x20);
    }
    sub_DllField_0006A0D0(arg0);
    sub_DllField_000D43B8(arg0);
    temp_r0_6 = M2C_FIELD(arg0, s32 *, 0x110);
    {
        s32 *at_5 = &M2C_FIELD(arg0, s32 *, 0x108);
        *at_5 = 0;
    }
    switch (temp_r0_6) {
    case 0:
        { u8 * c82_0 = M2C_FIELD(arg0, u8 **, 8); temp_r5_3 = sub_DllField_000004F0(M2C_FIELD(c82_0, void **, 0x14)); }
        var_r4_2 = 0;
        do {
            temp_r0_7 = arg0 + (var_r4_2 * 0x14);
            if (M2C_FIELD(temp_r0_7, s32 *, 0xC) == -1 || sub_DllField_00001990(temp_r5_3, temp_r0_7 + 0x14) != 0) {
                var_r4_2 += 1;
            } else {
                return 6;
            }
        } while (var_r4_2 < 7U);
        M2C_FIELD(arg0, s32 *, 0x108) = (s32) (M2C_FIELD(arg0, s32 *, 0x108) | 1);
    default:
        return 6;
    case 1:
        return sub_DllField_000D2BE0(arg0);
    case 2:
        temp_r0_8 = sub_DllField_00001308(M2C_FIELD(arg0, s32 *, 0x1C0));
        if (temp_r0_8 == 0 || temp_r0_8 == 1) {
            return 6;
        }
        if (temp_r0_8 == 2) {
            return 0x11;
        }
        if (temp_r0_8 != 3) {
            return 6;
        }
        {
            rc = M2C_FIELD(arg0, s32 *, 0x108) | 0x10;
            rc_c = rc;
            var_r1 = rc_c;
        }
        s32 ret_2 = 5;
        M2C_FIELD(arg0, s32 *, 0x108) = var_r1;
        return ret_2;
    case 3:
        temp_r0_9 = sub_DllField_00001308(M2C_FIELD(arg0, s32 *, 0x1C0));
        if (temp_r0_9 == 0 || temp_r0_9 == 1) {
            return 6;
        }
        if (temp_r0_9 == 2) {
            return 0x11;
        }
        if (temp_r0_9 != 3) {
            return 6;
        }
        ret = 5;
        var_r1 = M2C_FIELD(arg0, s32 *, 0x108) | 0x200;
        M2C_FIELD(arg0, s32 *, 0x108) = var_r1;
        return ret;
    }
}
