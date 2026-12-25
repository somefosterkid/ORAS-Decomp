//! DllBag:0x0001025C sub_DllBag_0001025C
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


extern "C" s32 _ZdlPv(...);
extern "C" s32 sub_DllBag_000001E0(s32, int);
extern "C" s32 sub_DllBag_000001E8(void* a, u32 b, u32 c, u32 d);
extern "C" s32 sub_DllBag_00000248(s32, int, int, M2C_UNK32 *);
extern "C" s32 sub_DllBag_00000320(s32);
extern "C" s32 sub_DllBag_000004F8(s32);
extern "C" s32 sub_DllBag_000005C0(int, u16, s32, int);
extern "C" s32 sub_DllBag_00000678(s32, u16, int, s32);
extern "C" s32 sub_DllBag_00009DD0(u8 *);
extern "C" s32 sub_DllBag_0000A04C(u8 *, int);
extern "C" s32 sub_DllBag_0000A55C(u8 *);
extern "C" s32 sub_DllBag_0000A840(u8 *, u8 *, int, int, M2C_UNK32, s32);
extern "C" s32 sub_DllBag_0000AAC0(u8 *, int);
extern "C" s32 sub_DllBag_0000C990(u8 *, s32);














static __forceinline void Step1(u8 *temp_r4, bool kHeld1) {
    {
        M2C_UNK32 sp0;
        s32 ahead = M2C_FIELD(M2C_FIELD(temp_r4, u8 **, 0), s32 *, 8);
        M2C_FIELD(&sp0, M2C_UNK32 *, 0) = 0xC3A00000;
        M2C_FIELD(&sp0, f32 *, 4) = 0.0f;
        M2C_FIELD(&sp0, f32 *, 8) = 0.0f;
        sub_DllBag_00000248(ahead, kHeld1, 0xB0, &sp0);
    }
}
extern "C" s32 sub_DllBag_0001025C(u8 *arg0) {
    s32 var_r1;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_z;
    u8 temp_r0_5;
    u8 *temp_r4;
    u8 *temp_r7;
    u8 *temp_r7_2;
    bool kHeld1 = true;
    temp_r4 = M2C_FIELD(arg0, u8 **, 0x58);
    temp_r0 = M2C_FIELD(temp_r4, s32 *, 0x128);
    if (temp_r0 == 0) {
        goto block_4;
    }
    if (temp_r0 != kHeld1) {
        if (temp_r0 != 2) {
            return 0x13;
        }
        goto block_17;
block_4:
        sub_DllBag_0000A55C(arg0);
        sub_DllBag_0000AAC0(arg0, 0);
        sub_DllBag_000001E8(M2C_FIELD(M2C_FIELD(temp_r4, u8 **, 0), void **, 8), 2, 3, kHeld1);
        M2C_FIELD(temp_r4, s32 *, 0x128) = kHeld1;
    } else {
        temp_r0_2 = sub_DllBag_000004F8(M2C_FIELD(temp_r4, s32 *, 0x28));
        if (temp_r0_2 == 0) {
            goto block_9;
        }
        if (temp_r0_2 == kHeld1) {
            goto block_14;
        }
        if (temp_r0_2 == 2) {
            goto block_25;
block_9:
            temp_r7 = M2C_FIELD(arg0, u8 **, 0x58);
            temp_r0_3 = M2C_FIELD(temp_r7, s32 *, 0x28);
            if (temp_r0_3 == 0) {
                goto block_11;
            }
            sub_DllBag_00000320(temp_r0_3);
            _ZdlPv();
            M2C_FIELD(temp_r7, s32 *, 0x28) = 0;
block_11:
            sub_DllBag_000001E8(M2C_FIELD(M2C_FIELD(temp_r4, u8 **, 0), void **, 8), 2, 3, 0);
            temp_z = sub_DllBag_00000678(M2C_FIELD(M2C_FIELD(arg0, u8 **, 8), s32 *, 0x30), M2C_FIELD(temp_r4, u16 *, 0x5C), 0x3E7, M2C_FIELD(arg0, s32 *, 0x60)) == 0;
            if (!(temp_z)) {
                sub_DllBag_0000A840(M2C_FIELD(temp_r4, u8 **, 0), arg0 + 0x5C, 5, 0U, 0, 0);
                M2C_FIELD(temp_r4, s32 *, 0x128) = 2;
                M2C_FIELD(arg0, s32 *, 0x44) = 0x13;
                M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x58), s8 *, 0x2C) = kHeld1;
                int kHeld4 = 1;
                return kHeld4;
            }
            sub_DllBag_000005C0(0x28, M2C_FIELD(temp_r4, u16 *, 0x4C), M2C_FIELD(temp_r4, s32 *, 0x58), 0);
            sub_DllBag_0000A840(M2C_FIELD(temp_r4, u8 **, 0), arg0 + 0x5C, 3, M2C_FIELD(temp_r4, u16 *, 0x4C), (M2C_UNK32) M2C_FIELD(temp_r4, u16 *, 0x5C), 0);
            M2C_FIELD(temp_r4, s32 *, 0x128) = 0;
            M2C_FIELD(arg0, s32 *, 0x44) = 0x14;
            s32 kept = 1;
            M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x58), s8 *, 0x2C) = kHeld1;
            return kept;
block_14:
            temp_r7_2 = M2C_FIELD(arg0, u8 **, 0x58);
            temp_r0_4 = M2C_FIELD(temp_r7_2, s32 *, 0x28);
            if (temp_r0_4 != 0) {
                sub_DllBag_00000320(temp_r0_4);
                _ZdlPv();
                M2C_FIELD(temp_r7_2, s32 *, 0x28) = 0;
            }
            sub_DllBag_000001E8(M2C_FIELD(M2C_FIELD(temp_r4, u8 **, 0), void **, 8), 2, 3, 0);
            M2C_FIELD(temp_r4, s32 *, 0x128) = 2;
        }
block_17:
        temp_r0_5 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 8), u8 *, 0);
        if (temp_r0_5 != 0) {
            if (temp_r0_5 == 5) {
                goto block_20;
            }
        } else {
block_20:
            Step1(temp_r4, kHeld1);
        }
        sub_DllBag_0000A04C(M2C_FIELD(temp_r4, u8 **, 0), 0);
        if (M2C_FIELD((arg0 + 8), s32 *, 0x34) != 5) {
            var_r1 = kHeld1;
        } else {
            var_r1 = 0;
        }
        sub_DllBag_0000C990(M2C_FIELD(temp_r4, u8 **, 0), var_r1);
        sub_DllBag_000001E0(M2C_FIELD(M2C_FIELD(temp_r4, u8 **, 0), s32 *, 0x58), kHeld1);
        sub_DllBag_0000AAC0(arg0, 0);
        M2C_FIELD(temp_r4, s32 *, 0x128) = 0;
        return sub_DllBag_00009DD0(arg0);
    }
block_25:
    return 0x13;
}
