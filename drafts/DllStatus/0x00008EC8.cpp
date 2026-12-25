//! DllStatus:0x00008EC8 sub_DllStatus_00008EC8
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


extern "C" s32 sub_DllStatus_00000190(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllStatus_000007B0(s32, s32, s32);
extern "C" void *sub_DllStatus_00000910(void);
extern "C" void *sub_DllStatus_00000918(void* owner);
extern "C" s32 sub_DllStatus_00000920(void *, s32, int, int);
extern "C" s32 sub_DllStatus_00000928(void *, s8 *);
extern "C" s32 sub_DllStatus_00000930(void *);
extern "C" s32 sub_DllStatus_00000938(void* p, s32 id);
extern "C" s32 sub_DllStatus_000089E8(u8 *);









extern s32 data_DllStatus_00000000;
extern s32 data_DllStatus_00010000;

static inline void TwinHeld(u8 * arg0, s32 temp_r1, void * temp_r6_c, int kHeld)
{
    if (!(sub_DllStatus_00000930(temp_r6_c) == kHeld)) {
        sub_DllStatus_00000938(temp_r6_c, 1);
        sub_DllStatus_000089E8(arg0);
        temp_r1 = M2C_FIELD(arg0, s32 *, 0x64);
        {
            s8 *at_9 = &M2C_FIELD(arg0, s8 *, 0x11C);
            *at_9 = 1;
        }
        if (!(temp_r1 == kHeld)) {
            M2C_FIELD(arg0, s32 *, 0x68) = temp_r1;
            M2C_FIELD(arg0, s8 *, 0x6C) = kHeld;
            sub_DllStatus_000007B0(M2C_FIELD(arg0, s32 *, 0x60), temp_r1, M2C_FIELD(arg0, s32 *, 0x58));
        }
        s32 first1 = (s32) M2C_FIELD(&data_DllStatus_00010000, s32 *, 0xD0);
        s32 first2 = (s32) M2C_FIELD(&data_DllStatus_00010000, s32 *, 0xD4);
        M2C_FIELD(arg0, s32 *, 0x110) = first1;
        M2C_FIELD(((u8 *) (arg0 + 0x110)), s32 *, 4) = first2;
        M2C_FIELD(((u8 *) (arg0 + 0x110)), s32 *, 8) = kHeld;
    }
}

extern "C" s32 sub_DllStatus_00008EC8(u8 *arg0) {
    s8 sp0[40];
    f32 temp_s16;
    s32 temp_r0;
    s32 temp_r1;
    s32 temp_r5;
    s32 temp_r5_c;
    void *temp_r6;
    {
        s32 rc = M2C_FIELD(&data_DllStatus_00000000, s32 *, 4);
        temp_r5 = rc;
    }
    temp_r5_c = temp_r5;
    temp_s16 = M2C_FIELD(&data_DllStatus_00000000, f32 *, 8);
    temp_r6 = sub_DllStatus_00000918(sub_DllStatus_00000910());
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x118);
    switch (temp_r0) {
    case 0:
        {
            sub_DllStatus_00000920(temp_r6, temp_r5_c, 1, 0);
            sp0[0] = 0x10;
            {
                s32 *at_0 = &M2C_FIELD(sp0, s32 *, 0x8);
                *at_0 = 0;
            }
            sp0[12] = 0;
            M2C_FIELD(sp0, s32 *, 0x24) = 0;
            M2C_FIELD(sp0, s32 *, 0x4) = 1;
            M2C_FIELD(sp0, f32 *, 0x10) = temp_s16;
            M2C_FIELD(sp0, f32 *, 0x14) = temp_s16;
            M2C_FIELD(sp0, f32 *, 0x18) = temp_s16;
            M2C_FIELD(sp0, s32 *, 0x1C) = 4;
            M2C_FIELD(sp0, u8 * *, 0x20) = arg0 + 0x54;
            sub_DllStatus_00000928(temp_r6, &sp0[0]);
            {
                s32 *at_8 = &M2C_FIELD(arg0, s32 *, 0x118);
                *at_8 = (s32) (M2C_FIELD(arg0, s32 *, 0x118) + 1);
            }
            return 0;
        }
    case 1:
        break;
    default:
        sub_DllStatus_00000190(0, 0, 0);
        return 1;
    }
    TwinHeld(arg0, temp_r1, temp_r6, 0);
    return 0;
}
