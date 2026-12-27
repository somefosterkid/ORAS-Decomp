//! DllField:0x00083DFC sub_DllField_00083DFC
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


extern "C" s32 sub_DllField_00001ED0(s32);
extern "C" s32 sub_DllField_00001ED8(u8 *, f32);
extern "C" s32 sub_DllField_000043D0(u8 *);
extern "C" s32 sub_DllField_00038FC8(u8 *);
extern "C" s32 sub_DllField_000390F8(u8 *);
extern "C" s32 sub_DllField_000394F0(u8 *);
extern "C" s32 sub_DllField_000846B8(u8 *, int);







extern u8 *data_005F5020;

static __forceinline void Step1(u8 *arg0, u8 **temp_r0_2) {
    u8 temp_r2;
    u8 *arg0_1f4 = arg0 + 0x1F4;
            temp_r2 = M2C_FIELD(arg0_1f4, u8 *, 0x4);
            if ((temp_r2 != 1) && (temp_r2 == 2)) {
                temp_r0_2 = M2C_FIELD((arg0_1f4), u8 ***, 0xC);
                M2C_FIELD(*temp_r0_2, s32 (**)(u8 **), 0x40)(temp_r0_2);
            }
            sub_DllField_000394F0(arg0);
}
extern "C" void sub_DllField_00083DFC(u8 *arg0) {
    u8 * h4 = arg0;
    u8 * arg0_self = arg0;
    f32 temp_s0;
    f32 temp_s1;
    s16 temp_r0;
    s32 var_r0;
    s32 temp_r0_4;
    bool temp_r1;
    u8 temp_r2;
    u8 **temp_r0_2;
    u8 **temp_r0_3;
    u8 *temp_r6;
    u8 * h11 = h4;
    if ((M2C_FIELD(arg0_self, s32 *, 0x1D0) != 0) && (M2C_FIELD(arg0_self, u8 *, 0x215) == 0)) {
        sub_DllField_00038FC8(arg0_self);
        if (sub_DllField_000043D0(arg0_self) != 0) {
            var_r0 = 2;
            goto block_5;
        }
        temp_r0 = M2C_FIELD(arg0_self, s16 *, 0x240);
        s16 h3 = temp_r0;
        if ((s32) h3 > 0) {
            var_r0 = h3 - 1;
block_5:
            u32 h7 = var_r0;
            s32 h2 = h7;
            s32 h1 = h2;
            s32 h10 = h1;
            M2C_FIELD(arg0_self, s16 *, 0x240) = h10;
        }
        u8 * h8 = arg0_self;
        if (M2C_FIELD(arg0_self, s8 *, 0x1B0) != 0) {
            sub_DllField_000390F8(arg0_self);
        } else if (M2C_FIELD(arg0_self, u8 *, 0xD8) != 0) {
            Step1(h11, temp_r0_2);
            temp_r1 = M2C_FIELD(h8, s32 *, 0x1A8);
            if (temp_r1 != 0) {
                temp_r6 = arg0_self + 4;
                M2C_FIELD(data_005F5020, s32 *, 8) = (u16)temp_r1;
                u8 * h6 = temp_r6;
                u8 * h5 = h6;
                if ((M2C_FIELD(arg0_self, u8 *, 0x9C) == 0) && ((temp_s0 = M2C_FIELD(h6, f32 *, 0x18), temp_s1 = M2C_FIELD(h6, f32 *, 0x10), !(temp_s0 > temp_s1)) || ((M2C_BITWISE(s32, temp_s0) == 0x3F800000) && ((temp_s0 - 1.0f) <= temp_s1)))) {
                    if ((M2C_FIELD(arg0_self, u8 *, 0x148) == 0) && (M2C_FIELD(arg0_self, u8 *, 0x23C) == 7)) {
                        if (((s32) M2C_FIELD(arg0_self, s16 *, 0x240) > 0) || ((M2C_FIELD(arg0_self, u8 *, 0x1F8) == 2) && (temp_r0_3 = M2C_FIELD(arg0_self, u8 ***, 0x200), temp_r0_4 = M2C_FIELD(*temp_r0_3, s32 (**)(u8 **), 0x7C)(temp_r0_3), (temp_r0_4 != 0)) && (sub_DllField_00001ED0(temp_r0_4 + 0x5C) == 0)) || (M2C_FIELD(arg0_self, u8 *, 0x9D) != 0)) {
                            goto block_30;
                        }
                    } else {
                        goto block_30;
                    }
                } else {
block_30:
                    M2C_FIELD(arg0_self, u8 *, 0x29D) = 0U;
                    M2C_FIELD(arg0_self, u8 *, 0x29C) = 0U;
                    sub_DllField_00001ED8(arg0_self, M2C_FIELD(arg0_self, f32 *, 0x2E8));
                    M2C_FIELD(arg0_self, s8 *, 0x250) = 0;
                    if ((M2C_FIELD(h5, f32 *, 0x18) <= M2C_FIELD(h6, f32 *, 0x10)) && (M2C_FIELD(arg0_self, u8 *, 0xD9) != 0)) {
                        s32 h0 = M2C_FIELD(arg0_self, u16 *, 0x4A);
                        M2C_FIELD(M2C_FIELD(arg0_self, u8 **, 0), s32 (**)(u8 *, u16), 0x18)(arg0_self, h0);
                    }
                }
            }
        }
        sub_DllField_000846B8(arg0_self, 0);
    }
}
