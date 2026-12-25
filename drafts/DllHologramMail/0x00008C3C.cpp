//! DllHologramMail:0x00008C3C sub_DllHologramMail_00008C3C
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


extern "C" s32 sub_DllHologramMail_00000510(u8 *);
extern "C" s32 sub_DllHologramMail_00000518(s32);
extern "C" s32 sub_DllHologramMail_00000520(s32, s32);
extern "C" s32 sub_DllHologramMail_00000528(u8 **, s32);
extern "C" s32 sub_DllHologramMail_00000530(s32);
extern "C" s32 sub_DllHologramMail_00000538(u8 *);
extern "C" s32 sub_DllHologramMail_00000540(s32);
extern "C" s32 sub_DllHologramMail_00000850(s32, int);
extern "C" s32 sub_DllHologramMail_000008A0(void *);
extern "C" s32 sub_DllHologramMail_000008A8(s32);
extern "C" s32 sub_DllHologramMail_000008B0(s32);
extern "C" s32 sub_DllHologramMail_000008B8(s32);
extern "C" s32 sub_DllHologramMail_000008C0(s32);
extern "C" s32 sub_DllHologramMail_000008C8(s32);
extern "C" s32 sub_DllHologramMail_000008D0(s32);
extern "C" s32 sub_DllHologramMail_000008D8(s32);
















static __forceinline bool Ask1(s32 temp_r0_6) {
    if (temp_r0_6 == 0) {
        return true;
    }
    return false;
}

static __forceinline void Step1(u8 *arg0, u8 kept, s32 temp_r0_7, u8 **temp_r2, u8 *temp_r4) {
    if ((temp_r4 != 0) && (M2C_FIELD(temp_r4, u8 *, 8) != 0)) {
        sub_DllHologramMail_000008B8(M2C_FIELD(temp_r4, s32 *, 4));
        sub_DllHologramMail_000008C0(M2C_FIELD(temp_r4, s32 *, 4));
        if (sub_DllHologramMail_000008C8(M2C_FIELD(temp_r4, s32 *, 4)) != 0) {
            temp_r0_7 = sub_DllHologramMail_000008D0(M2C_FIELD(temp_r4, s32 *, 4));
            if (temp_r0_7 != 3) {
                temp_r2 = M2C_FIELD(arg0, u8 ***, 0x80);
                s32 temp_r0_7_c = temp_r0_7;
                M2C_FIELD(*temp_r2, s32 (**)(u8 **, s32), 0x18)(temp_r2, temp_r0_7_c);
                M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xC0), u8 *, 8) = kept;
            }
        }
    }
    sub_DllHologramMail_000008D8(M2C_FIELD(arg0, s32 *, 0x5C));
}
extern "C" void sub_DllHologramMail_00008C3C(u8 *arg0) {
    u8 * arg0_self = arg0;
    s32 (*var_r1_2)();
    s32 var_r1;
    s32 temp_r0_2;
    void *temp_r0_4;
    s32 temp_r0_5;
    s32 temp_r0_6;
    s32 temp_r0_7;
    u32 temp_r0_3;
    u8 **temp_r0;
    u8 **temp_r2;
    u8 *temp_r4;
    if (M2C_FIELD(arg0_self, u8 *, 0xA9) == 0) {
        if (M2C_FIELD(arg0_self, u8 *, 0xA8) == 0) {
            if ((sub_DllHologramMail_00000510(arg0_self) != 0) && (M2C_FIELD(arg0_self, s32 *, 0x88) != 0)) {
                temp_r0 = M2C_FIELD(arg0_self, u8 ***, 0x8C);
                if (M2C_FIELD(*temp_r0, s32 (**)(u8 **), 0x1C)(temp_r0) == 0) {
                    M2C_FIELD(arg0_self, s32 *, 0x9C) = sub_DllHologramMail_00000518(M2C_FIELD(arg0_self, s32 *, 0x88));
                }
                sub_DllHologramMail_00000520(M2C_FIELD(arg0_self, s32 *, 0x98), M2C_FIELD(arg0_self, s32 *, 0x88));
                if (M2C_FIELD(M2C_FIELD(arg0_self, u8 **, 0), s32 (**)(u8 *), 0x1C)(arg0_self) != 0) {
                    var_r1 = 0;
                } else {
                    var_r1 = 1;
                }
                sub_DllHologramMail_00000528(M2C_FIELD(arg0_self, u8 ***, 0x8C), var_r1);
                temp_r0_2 = M2C_FIELD(arg0_self, s32 *, 0x9C);
                if ((temp_r0_2 != 0) && (temp_r0_2 == 7)) {
                    M2C_FIELD(M2C_FIELD(arg0_self, u8 **, 0), s32 (**)(u8 *, s32), 0x54)(arg0_self, sub_DllHologramMail_00000530(M2C_FIELD(arg0_self, s32 *, 0x88)));
                }
            }
            goto block_14;
        }
        goto block_15;
    }
block_14:
    if (M2C_FIELD(arg0_self, u8 *, 0xA8) != 0) {
block_15:
        temp_r0_3 = M2C_FIELD(arg0_self, u32 *, 0xA4);
        M2C_FIELD(arg0_self, u32 *, 0xA4) = (u32) (temp_r0_3 + 1);
        if (temp_r0_3 > 0x1EU) {
            M2C_FIELD(arg0_self, u32 *, 0xA4) = 0U;
            M2C_FIELD(arg0_self, u8 *, 0xA8) = 0U;
        }
    }
    sub_DllHologramMail_00000538(arg0_self);
    sub_DllHologramMail_00000540(M2C_FIELD(arg0_self, s32 *, 0xAC));
    temp_r0_4 = M2C_FIELD(arg0_self, void **, 0xB8);
    if (temp_r0_4 != 0) {
        if (sub_DllHologramMail_000008A0(temp_r0_4) == 0) {
            sub_DllHologramMail_000008A8(M2C_FIELD(arg0_self, s32 *, 0xB8));
        }
    }
    temp_r0_5 = M2C_FIELD(arg0_self, s32 *, 0xBC);
    if (temp_r0_5 != 0) {
        temp_r0_6 = sub_DllHologramMail_000008B0(temp_r0_5);
        if (!Ask1(temp_r0_6)) {
            if (temp_r0_6 == 1) {
                sub_DllHologramMail_00000850(M2C_FIELD(arg0_self, s32 *, 0xBC), 0);
                var_r1_2 = M2C_FIELD(*M2C_FIELD(arg0_self, u8 ***, 0x80), s32 (**)(), 0x10);
                var_r1_2();
            }
        } else {
            sub_DllHologramMail_00000850(M2C_FIELD(arg0_self, s32 *, 0xBC), 0);
            var_r1_2 = M2C_FIELD(*M2C_FIELD(arg0_self, u8 ***, 0x80), s32 (**)(), 0xC);
block_28:
            var_r1_2();
        }
    }
    temp_r4 = M2C_FIELD(arg0_self, u8 **, 0xC0);
    Step1(arg0, 0U, temp_r0_7, temp_r2, temp_r4);
}
