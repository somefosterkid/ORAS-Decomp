//! DllField:0x000CE860 sub_DllField_000CE860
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
extern "C" s32 sub_DllField_000003A0(s32, int);
extern "C" s32 sub_DllField_000007E8(void);
extern "C" s32 sub_DllField_00001260(s32, s32);
extern "C" s32 sub_DllField_00001280(s32, int);
extern "C" s32 sub_DllField_000016F0(s32, int);
extern "C" s32 sub_DllField_00003990(s32, int);
extern "C" s32 sub_DllField_00003AF8(...);
extern "C" s32 sub_DllField_00003BD8(...);
extern "C" s32 sub_DllField_00005790(void);
extern "C" s8 sub_DllField_0006B030(u8 *);
extern "C" s32 sub_DllField_0006B1C8(u8 *, u8);
extern "C" s32 sub_DllField_0006B6D4(void);
extern "C" s32 sub_DllField_0006C0E4(u8 *, int);
extern "C" s32 sub_DllField_0006C308(u8 *);
extern "C" s32 sub_DllField_0006D1EC(...);
extern "C" s32 sub_DllField_0006D3FC(u8 *, int);
extern "C" s32 sub_DllField_000B2458(...);
extern "C" s32 sub_DllField_000B2F48(s32);

extern s32 data_DllField_000FAB48[4];

static __forceinline bool Ask1(s32 temp_r0) {
    if (temp_r0 == 0) {
        return true;
    }
    return false;
}

extern "C" s32 sub_DllField_000CE860(u8 *arg0) {
  u8 * arg0_l = arg0;
    u8 *arg0_c = arg0_l;
    const int kHeld1 = 1;
    s32 state = M2C_FIELD(arg0_c, s32 *, 0xD0);
    {
        u8 * c5_0 = M2C_FIELD(arg0_c, u8 **, 0x1C);
        s32 *temp_r5 = M2C_FIELD(M2C_FIELD(c5_0, u8 **, 0x60), s32 **, 0x1C);
        s32 state_in = state;
        if (state_in == 0) {
            if (sub_DllField_00001260(M2C_FIELD(arg0_c, s32 *, 0x70), M2C_FIELD(arg0_c, s32 *, 0xC8)) == 0) {
                return 0x2D;
            }
            sub_DllField_00003990(M2C_FIELD(arg0_c, s32 *, 0x70), M2C_FIELD(arg0_c, s32 *, 0xC8));
            M2C_FIELD(arg0_c, s32 *, 0xD0) = M2C_FIELD(arg0_c, s32 *, 0xD0) + 1;
            return 0x2D;
        }
        if (state == kHeld1) {
            s32 zero = 0;
            u32 i = zero;
            do {
                sub_DllField_0006D1EC(arg0_c, M2C_FIELD(arg0_c, s32 *, 0x74), data_DllField_000FAB48[i], zero);
                i += kHeld1;
            } while (i < 4U);
            M2C_FIELD(arg0_c, s8 *, 0x9C) = zero;
            const int &k1 = kHeld1;
            sub_DllField_000003A0(M2C_FIELD(arg0_c, s32 *, 0x110), 0);
            if (sub_DllField_000016F0(M2C_FIELD(arg0_c, s32 *, 0x70), k1) != 0) {
                sub_DllField_00003990(M2C_FIELD(arg0_c, s32 *, 0x70), k1);
            }
            sub_DllField_0006C0E4(arg0_c, 0);
            if (M2C_FIELD(arg0_c, u8 *, 0x80) >= 4U) {
                u8 * arg0_in = arg0_c;
                sub_DllField_0006D1EC(arg0_in, M2C_FIELD(arg0_in, s32 *, 0x70), 0x43, 0);
            }
            M2C_FIELD(arg0_c, s32 *, 0xD0) = M2C_FIELD(arg0_c, s32 *, 0xD0) + 1;
            return 0x2D;
        }
        if (state == 2) {
            if (M2C_FIELD(arg0_c, s32 *, 0x78) != 0) {
                sub_DllField_00005790();
                _ZdlPv();
                M2C_FIELD(arg0_c, s32 *, 0x78) = 0;
            }
            sub_DllField_0006D3FC(arg0_c, kHeld1);
            s32 *count = &M2C_FIELD(arg0_c, s32 *, 0xB0);
            (*count) = (*count) | 2;
            M2C_FIELD(arg0_c, s32 *, 0xD0) = 0;
            s32 ret = 0x32;
            switch (M2C_FIELD(arg0_c, u8 *, 0x80)) {
            case 0:
            case 8:
                return 0;
            case 2:
                {
                    s32 temp_r0 = M2C_FIELD(arg0_c, s32 *, 0x48);
                    if (!Ask1(temp_r0)) {
                        sub_DllField_000B2F48(temp_r0 + 0xE0);
                        sub_DllField_000B2458(M2C_FIELD(arg0_c, s32 *, 0x48) + 0xE0);
                        sub_DllField_0006C308(arg0_c);
                        if (M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 0x100), u8 *, 0x11) != 0) {
                            return 4;
                        }
                        if (sub_DllField_000007E8() == 0) {
                            return 0x10;
                        }
                        if (sub_DllField_00003AF8(*temp_r5 + 0x14C00 + 0x368) != 0) {
                            return kHeld1;
                        }
                        return 0x11;
                    }
                    if (sub_DllField_00003BD8(*M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 0x1C), u8 **, 0x60), s32 **, 0x1C) + 0x3400 + 0x18, 2) == 0) {
                        M2C_FIELD(arg0_c, s32 *, 0xD0) = kHeld1;
                        return 0x30;
                    }
                    break;
                }
            case 3:
                if (M2C_FIELD(arg0_c, s32 *, 0x4C) == 0) {
                } else {
                    sub_DllField_0006B6D4();
                    return 0x27;
                }
                if (sub_DllField_00003BD8(*M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 0x1C), u8 **, 0x60), s32 **, 0x1C) + 0x3400 + 0x18) == 0) {
                    M2C_FIELD(arg0_c, s32 *, 0xD0) = kHeld1;
                    return 0x30;
                }
                break;
            case 1:
                {
                    u8 *temp_r5_2 = M2C_FIELD(arg0_c, u8 **, 0x50);
                    if (temp_r5_2 != 0) {
                        sub_DllField_00001280(M2C_FIELD(temp_r5_2, s32 *, 0xA0), ((const int &) kHeld1));
                        sub_DllField_00001280(M2C_FIELD(temp_r5_2, s32 *, 0xA8), ((const int &) kHeld1));
                        return 0x29;
                    }
                    if (sub_DllField_00003BD8(*M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 0x1C), u8 **, 0x60), s32 **, 0x1C) + 0x3400 + 0x18, 0) == 0) {
                        M2C_FIELD(arg0_c, s32 *, 0xD0) = kHeld1;
                        return 0x30;
                    }
                    break;
                }
            case 4:
            case 5:
            case 6:
            case 7:
                if (M2C_FIELD(arg0_c, s32 *, 0x54) != 0) {
                    return 0x35;
                }
                break;
            default:
                return 0x2D;
            }
            sub_DllField_0006B1C8(arg0_c, M2C_FIELD(arg0_c, u8 *, 0x80));
            M2C_FIELD(arg0_c, s8 *, 0xCD) = sub_DllField_0006B030(arg0_c);
            return ret;
        }
    }
    return 0x2D;
}
