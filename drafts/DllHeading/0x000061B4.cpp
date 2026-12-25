//! DllHeading:0x000061B4 sub_DllHeading_000061B4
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


extern "C" s32 sub_DllHeading_00000418(s32, s32, int, int);
extern "C" s32 sub_DllHeading_00000420(u8 *, s32);
extern "C" s32 sub_DllHeading_000005C0(s32);
extern "C" s32 sub_DllHeading_00000610(u8 *, s32, s32);
extern "C" s32 sub_DllHeading_00000618(s32, f32);
extern "C" s32 sub_DllHeading_00000620(int, int);
extern "C" s32 sub_DllHeading_00000628(void);
extern "C" s32 sub_DllHeading_00000630(void);
extern "C" s32 sub_DllHeading_00000638(int);
extern "C" s32 sub_DllHeading_00000640(int);
extern "C" s32 sub_DllHeading_00000648(int, int, int, int);
extern "C" s32 sub_DllHeading_00004AE8(s32);
extern "C" s32 sub_DllHeading_00004B74(s32, int);
extern "C" s32 sub_DllHeading_00004CB8(u8 *);
extern "C" s32 sub_DllHeading_00004E1C(s32);
extern "C" s32 sub_DllHeading_00004EEC(u8 *);
extern "C" s32 sub_DllHeading_000050DC(u8 *);
extern "C" s32 sub_DllHeading_000051AC(u8 *, int);
extern "C" s32 sub_DllHeading_00005208(u8 *, int);
extern "C" u8 sub_DllHeading_00006E8C(u8 *, s32, s32);
extern "C" u8 sub_DllHeading_00006F9C(u8 *);
extern "C" u8 sub_DllHeading_00007118(u8 *, s32, s32, s32);
extern "C" u8 sub_DllHeading_00007344(u8 *);
extern "C" u8 sub_DllHeading_000075A4(u8 *, s32, s32);
























static __forceinline void Upd(u8 *p) { sub_DllHeading_00004CB8(p); sub_DllHeading_000005C0(M2C_FIELD(p, s32 *, 0x10)); }
static __forceinline u8 Fade(u8 *arg0) {
        M2C_FIELD(arg0, s32 *, 0x60) = (s32) (M2C_FIELD(arg0, s32 *, 0x60) + 1);
        sub_DllHeading_000005C0(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xC8), s32 *, 0xC));
        sub_DllHeading_00005208(M2C_FIELD(arg0, u8 **, 0xA4), 1);
        if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xA4), u8 *, 0x4E9) == 1) {
            u8 *temp_r0 = M2C_FIELD(arg0, u8 **, 0xB8);
            if (M2C_FIELD(temp_r0, s32 *, 0x30) != 0xA) {
                sub_DllHeading_000051AC(temp_r0, 0);
                sub_DllHeading_000051AC(M2C_FIELD(arg0, u8 **, 0xB8), 2);
            }
        }
        sub_DllHeading_000050DC(M2C_FIELD(arg0, u8 **, 0xB8));
        sub_DllHeading_00004EEC(arg0);
        sub_DllHeading_00004E1C(M2C_FIELD(arg0, s32 *, 0xA8));
        Upd(M2C_FIELD(arg0, u8 **, 0xB0));
        sub_DllHeading_00004B74(M2C_FIELD(arg0, s32 *, 0xB4), 1);
        sub_DllHeading_00004AE8(M2C_FIELD(arg0, s32 *, 0xC4));
    if (M2C_FIELD(arg0, s32 *, 0x60) >= 0x1E) {
        M2C_FIELD(arg0, s32 *, 0x60) = 0;
        return 4;
    }
    return 3;
}
extern "C" s32 sub_DllHeading_000061B4(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_r1;
    s32 temp_r8;
    u32 var_r4_2;
    u8 var_r0;
    u8 var_r0_2;
    u8 var_r4;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r6;
    u8 *temp_r7;
    u8 kept = 1U;
{ u8 rc = M2C_FIELD(arg0, u8 *, 0x30); var_r4 = rc; }
    switch (var_r4) {
    case 0:
        if (sub_DllHeading_00000610(arg0, arg1, arg2) == 0) {
            break;
        }
        sub_DllHeading_00000618(0, 1.0f);
        sub_DllHeading_00000620(0x20002, 0);
        M2C_FIELD(arg0, u8 *, 0x30) = 1U;
        break;
    case 1:
        var_r0 = sub_DllHeading_00006E8C(arg0, arg1, arg2);
        var_r4 = var_r0;
        break;
    case 2:
        var_r0 = sub_DllHeading_00006F9C(arg0);
        var_r4 = var_r0;
        break;
    case 3:
        var_r4 = Fade(arg0);
        break;
    case 4:
        var_r0 = sub_DllHeading_00007344(arg0);
        var_r4 = var_r0;
        break;
    case 5:
        var_r0 = sub_DllHeading_00007118(arg0, arg1, arg2, arg3);
        var_r4 = var_r0;
        break;
    case 6:
        var_r4 = sub_DllHeading_000075A4(arg0, arg1, arg2);
        break;
    case 8:
        if (sub_DllHeading_00000610(arg0, arg1, arg2) == 0) {
            break;
        }
        if (M2C_FIELD(arg0, u8 *, 0x9C) != 0) {
            if (!(sub_DllHeading_00000628() != 0)) {
                M2C_FIELD(arg0, s32 *, 4) = 0;
                return 1;
            }
            break;
        }
        if (sub_DllHeading_00000630() != 0) {
            break;
        }
        sub_DllHeading_00000638(0x120001);
        {
            s32 k0 = 0;
            sub_DllHeading_00000618(k0, 0.3f);
        }
        sub_DllHeading_00000640(0x3C);
        M2C_FIELD(arg0, u8 *, 0x9C) =  kept;
        break;
    }
    if (M2C_FIELD(arg0, u8 *, 0x30) != var_r4) {
        if (var_r4 == 1) {
            var_r0_2 = 1;
        } else if (var_r4 == 2) {
            var_r0_2 = 2;
        } else if (var_r4 == 3) {
            var_r0_2 = 3;
        } else if (var_r4 == 4) {
            var_r0_2 = 4;
        } else if (var_r4 == 5) {
            var_r0_2 = 5;
        } else if (var_r4 == 6) {
            var_r0_2 = 6;
        } else {
            if (var_r4 != 7) {
                return 0;
            }
            { u8 * rc = M2C_FIELD(arg0, u8 **, 0xB8); temp_r6 = rc; }
            var_r4_2 = 0;
            do {
                temp_r7 = M2C_FIELD((temp_r6 + (var_r4_2 * 0x34)), u8 **, 0xC);
                if (!(temp_r7 == 0)) {
                    temp_r1 = M2C_FIELD(temp_r7, s32 *, 0x1D0);
                    temp_r8 = M2C_FIELD(temp_r6, s32 *, 0xAC);
                    if (!(temp_r1 == 0)) {
                        sub_DllHeading_00000418(temp_r8, temp_r1, 0, -1);
                    }
                    sub_DllHeading_00000420(temp_r7, temp_r8);
                }
                var_r4_2 += 1;
            } while (var_r4_2 < 3U);
            M2C_FIELD(arg0, u8 *, 0x30) = 8U;
            sub_DllHeading_00000648(2, 0, 2, 0);
            return 0;
        }
        M2C_FIELD(arg0, u8 *, 0x30) = var_r0_2;
        return 0;
    }
    return 0;
}
