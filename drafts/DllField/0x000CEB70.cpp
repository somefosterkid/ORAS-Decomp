//! DllField:0x000CEB70 sub_DllField_000CEB70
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


extern "C" s32 sub_DllField_00000728(void* p);
extern "C" s32 sub_DllField_00003BD8(...);
extern "C" s8 sub_DllField_0006B030(u8 *);
extern "C" s32 sub_DllField_0006B1C8(u8 *, u8);
extern "C" s32 sub_DllField_0006C9AC(u8 *);
extern "C" s32 sub_DllField_0006D1EC(u8 *, s32, int, int);
extern "C" s32 sub_DllField_000CBC20(u8 *);







//! DllField:0x000CEB70 sub_DllField_000CEB70
extern "C" u8 sub_DllField_000CEB70(u8 *arg0) {
    s32 temp_r0;
    temp_r0 = M2C_FIELD(arg0, s32 *, 0xD0);
    int kHeld32 = 0x32;
    switch (temp_r0) {
    case 0:
        if (sub_DllField_000CBC20(arg0) != 0) {
            break;
        }
        u8 const &c0 = 0U;
        M2C_FIELD(arg0, u8 *, 0xC2) = c0;
        M2C_FIELD(arg0, s32 *, 0xD0) = (s32) (M2C_FIELD(arg0, s32 *, 0xD0) + 1);
        break;
    case 1:
        if (sub_DllField_0006C9AC(arg0) != 0) {
            {
                s32 *rt_0 = &M2C_FIELD(arg0, s32 *, 0xb0);
                rt_0[0] = 0;
                rt_0[1] = 0;
                rt_0[2] = 0;
            }
            return M2C_FIELD(arg0, u8 *, 0xCC);
        }
        if (!(M2C_FIELD(arg0, u8 *, 0xC2) == 0xA)) {
            M2C_FIELD(arg0, u8 *, 0xC2) = (u8) (M2C_FIELD(arg0, u8 *, 0xC2) + 1);
            break;
        }
        if (sub_DllField_00000728(M2C_FIELD(arg0, void **, 0x7C)) != 0) {
            break;
        }
        if ((M2C_FIELD(arg0, u8 *, 0x80) == 3 && sub_DllField_00003BD8(*M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x1C), u8 **, 0x60), s32 **, 0x1C) + 0x3400 + 0x18, 1) == 0)
            || (M2C_FIELD(arg0, u8 *, 0x80) == 1 && sub_DllField_00003BD8(*M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x1C), u8 **, 0x60), s32 **, 0x1C) + 0x3400 + 0x18, 0) == 0)
            || (M2C_FIELD(arg0, u8 *, 0x80) == 2 && sub_DllField_00003BD8(*M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x1C), u8 **, 0x60), s32 **, 0x1C) + 0x3400 + 0x18, 2) == 0)) {
            u8 *a_78 = arg0;
            sub_DllField_0006D1EC(a_78, M2C_FIELD(arg0, s32 *, 0x70), 0xAA, 1);
            s32 const &c6 = 2;
            M2C_FIELD(arg0, s32 *, 0xA0) = c6;
            u8 const &c7 = 0U;
            M2C_FIELD(arg0, u8 *, 0xC2) = c7;
            s32 const &c5 = 2;
            M2C_FIELD(arg0, s32 *, 0xD0) = c5;
            break;
        }
        s32 const &c1 = 0x1F;
        M2C_FIELD(arg0, s32 *, 0xA0) = c1;
        {
            s8 const &c2 = 1;
            M2C_FIELD(arg0, s8 *, 0x118) = c2;
        }
        sub_DllField_0006B1C8(arg0, M2C_FIELD(arg0, u8 *, 0x80));
        u8 const &c3 = 0U;
        M2C_FIELD(arg0, u8 *, 0xC2) = c3;
        s32 const &c4 = 0;
        M2C_FIELD(arg0, s32 *, 0xD0) = c4;
        M2C_FIELD(arg0, s8 *, 0xCD) = sub_DllField_0006B030(arg0);
        return kHeld32;

    case 2:
        if (sub_DllField_0006C9AC(arg0) == 0) {
            break;
        }
        {
            s32 *rt_0 = &M2C_FIELD(arg0, s32 *, 0xb0);
            rt_0[0] = 0;
            rt_0[1] = 0;
            rt_0[2] = 0;
        }
        return M2C_FIELD(arg0, u8 *, 0xCC);
    }
    return 0x30U;
}
