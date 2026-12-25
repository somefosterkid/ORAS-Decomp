//! DllBag:0x00010F40 sub_DllBag_00010F40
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


extern "C" s32 sub_DllBag_000001C8(s32, int, int, int, int);
extern "C" s32 sub_DllBag_000001E0(s32, int);
extern "C" s32 sub_DllBag_000001E8(void* a, u32 b, u32 c, u32 d);
extern "C" s32 sub_DllBag_00000268(int, int, int, s32);
extern "C" s32 sub_DllBag_000005F0(s32, int, int);
extern "C" s32 sub_DllBag_000087AC(...);
extern "C" s32 sub_DllBag_00008E74(...);
extern "C" s32 sub_DllBag_0000A04C(u8 *, int);
extern "C" s32 sub_DllBag_0000C990(u8 *, int);
extern "C" u32 sub_DllBag_00013C84(s32);










//! DllBag:0x00010F40 sub_DllBag_00010F40
extern "C" s32 sub_DllBag_00010F40(u8 *arg0) {
    u8 *arg0_c = arg0;
    s32 temp_r1;
    u32 temp_r0;
    u8 *temp_r4;
    u8 *temp_r4_2;
    u8 *temp_r4_3;
    temp_r4 = M2C_FIELD(arg0_c, u8 **, 0x58);
    temp_r0 = sub_DllBag_00013C84(M2C_FIELD(temp_r4, s32 *, 4));
    switch (temp_r0) {
    case 1: {
    temp_r4_2 = M2C_FIELD(arg0_c, u8 **, 0x58);
    sub_DllBag_000087AC(M2C_FIELD(temp_r4_2, u8 **, 0), 0, 0, 0);
    temp_r1 = M2C_FIELD(temp_r4_2, s32 *, 0x50);
    sub_DllBag_00008E74(M2C_FIELD(temp_r4_2, u8 **, 0), 1, M2C_FIELD(temp_r4_2, u16 *, 0x4C), (u16) temp_r1, M2C_FIELD(temp_r4_2, s32 *, 0x54) * temp_r1);
    u8 *ptr5 = M2C_FIELD(temp_r4_2, u8 **, 0);
    sub_DllBag_000001E8(M2C_FIELD(ptr5, void **, 8), 2, 3, 0);
    {
        s32 *at_0 = &M2C_FIELD(arg0_c, s32 *, 0x44);
        *at_0 = 0x44;
    }
    s32 ret = 4;
    { s8 *at = &M2C_FIELD((M2C_FIELD(arg0_c, u8 **, 0x58)), s8 *, 0x2C); *at  = 0;
     }return ret;
    }
    case 2: {
    sub_DllBag_00000268(0x60001, 0, -1, 0);
    u8 *ptr3 = M2C_FIELD(temp_r4, u8 **, 0);
    sub_DllBag_000001C8(M2C_FIELD(ptr3, s32 *, 8), 2, 0x16, 1, 1);
    return 0x42;
    }
    case 3: {
    temp_r4_3 = M2C_FIELD(arg0_c, u8 **, 0x58);
    sub_DllBag_0000A04C(M2C_FIELD(temp_r4_3, u8 **, 0), 0);
    sub_DllBag_000087AC(M2C_FIELD(temp_r4_3, u8 **, 0), 0, 0, 0);
    sub_DllBag_0000C990(M2C_FIELD(temp_r4_3, u8 **, 0), 1);
    u8 *ptr2 = M2C_FIELD(temp_r4_3, u8 **, 0);
    sub_DllBag_000001E0(M2C_FIELD(ptr2, s32 *, 0x58), 1);
    u8 *ptr1 = M2C_FIELD(temp_r4_3, u8 **, 0);
    sub_DllBag_000001E8(M2C_FIELD(ptr1, void **, 8), 2, 3, 0);
    return 0x3F;
    }
    case 4: {
    sub_DllBag_00000268(0x60003, 0, -1, 0);
    u8 *ptr0 = M2C_FIELD(temp_r4, u8 **, 0);
    sub_DllBag_000001C8(M2C_FIELD(ptr0, s32 *, 8), 2, 0x19, 1, 1);
    return 0x43;
    }
    case 5:
    if (sub_DllBag_000005F0(M2C_FIELD(M2C_FIELD(temp_r4, u8 **, 0), s32 *, 8), 2, 0x46) == 0) {
        return 0x41;
    }
    case 6:
        M2C_FIELD(temp_r4, s32 *, 0x50) = M2C_FIELD(temp_r4, s32 *, 0x50) + 1;
        if (M2C_FIELD(temp_r4, s32 *, 0x50) > (s32) M2C_FIELD(temp_r4, u16 *, 0x4E)) M2C_FIELD(temp_r4, s32 *, 0x50) = 1;
    sub_DllBag_00000268(0x60004, 0, -1, 0);
    sub_DllBag_000087AC(M2C_FIELD(temp_r4, u8 **, 0), M2C_FIELD(temp_r4, s32 *, 0x50), M2C_FIELD((temp_r4 + 0x50), s32 *, 4) * M2C_FIELD(temp_r4, s32 *, 0x50), 1);
        break;
    case 7:
            if (sub_DllBag_000005F0(M2C_FIELD(M2C_FIELD(temp_r4, u8 **, 0), s32 *, 8), 2, 0x49) == 0) {
                return 0x41;
            }
    case 8:
        M2C_FIELD(temp_r4, s32 *, 0x50) = M2C_FIELD(temp_r4, s32 *, 0x50) - 1;
        if (M2C_FIELD(temp_r4, s32 *, 0x50) <= 0) M2C_FIELD(temp_r4, s32 *, 0x50) = (s32) M2C_FIELD(temp_r4, u16 *, 0x4E);
    sub_DllBag_00000268(0x60004, 0, -1, 0);
    sub_DllBag_000087AC(M2C_FIELD(temp_r4, u8 **, 0), M2C_FIELD(temp_r4, s32 *, 0x50), M2C_FIELD((temp_r4 + 0x50), s32 *, 4) * M2C_FIELD(temp_r4, s32 *, 0x50), 1);
        break;
    case 9:
        M2C_FIELD(temp_r4, s32 *, 0x50) = M2C_FIELD(temp_r4, s32 *, 0x50) - 10;
        if (M2C_FIELD(temp_r4, s32 *, 0x50) <= 0) M2C_FIELD(temp_r4, s32 *, 0x50) = (s32) M2C_FIELD(temp_r4, u16 *, 0x4E);
    sub_DllBag_00000268(0x60004, 0, -1, 0);
    sub_DllBag_000087AC(M2C_FIELD(temp_r4, u8 **, 0), M2C_FIELD(temp_r4, s32 *, 0x50), M2C_FIELD((temp_r4 + 0x50), s32 *, 4) * M2C_FIELD(temp_r4, s32 *, 0x50), 1);
        break;
    case 10:
        M2C_FIELD(temp_r4, s32 *, 0x50) = M2C_FIELD(temp_r4, s32 *, 0x50) + 10;
        if (M2C_FIELD(temp_r4, s32 *, 0x50) > (s32) M2C_FIELD(temp_r4, u16 *, 0x4E)) M2C_FIELD(temp_r4, s32 *, 0x50) = 1;
    sub_DllBag_00000268(0x60004, 0, -1, 0);
    sub_DllBag_000087AC(M2C_FIELD(temp_r4, u8 **, 0), M2C_FIELD(temp_r4, s32 *, 0x50), M2C_FIELD((temp_r4 + 0x50), s32 *, 4) * M2C_FIELD(temp_r4, s32 *, 0x50), 1);
        break;
    case 0:
    default:
        return 0x41;
    }
    return 0x41;
}
