//@flags: fpreg
//! DllField:0x000B0954 sub_DllField_000B0954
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


extern "C" u8 *sub_DllField_00001300(void* set, u32 idx);
extern "C" s32 sub_DllField_00001580(s32);
extern "C" s32 sub_DllField_00003A50(s32);
extern "C" s32 sub_DllField_00003EB0(s32);
extern "C" s32 sub_DllField_00003EB8(s32);
extern "C" s32 sub_DllField_00003EC0(s32);
extern "C" s32 sub_DllField_00003EC8(s32);
extern "C" s32 sub_DllField_00003F70(s32);
extern "C" s32 sub_DllField_00004FB0(s32, u16);
extern "C" s32 sub_DllField_0007159C(u8 *);
extern "C" s32 sub_DllField_0007274C(u8 *, u16);
extern "C" s32 sub_DllField_0007295C(u8 *, int, int, int);
extern "C" s32 sub_DllField_000729F0(u8 *);
extern "C" s32 (***sub_DllField_00072F3C(...))(s32, u8 *);
extern "C" s32 sub_DllField_00073094(u8 *, int);
extern "C" s32 sub_DllField_000734F8(u8 *, u16);
extern "C" s32 sub_DllField_0007412C(s32, int, int, int);
extern "C" s32 sub_DllField_00074630(u8 *, int, u16, int);
extern "C" s32 sub_DllField_000AEA20(u8 *);
extern "C" s32 sub_DllField_000B06B4(u8 *);




















static __forceinline void Put1(u8 * o, s8 v0, s8 v1, s32 v2) { M2C_FIELD( o , s8 *, 0x1B0) = v0; M2C_FIELD( o , s8 *, 0x130) = v1; M2C_FIELD( o , s32 *, 0x124) = v2; }
extern "C" s32 sub_DllField_000B0954(u8 *arg0) {
    s32 (***temp_r0_2)(void *, u8 *);
    s32 (***temp_r0_8)(s32, u8 *);
    s32 temp_r0;
    s32 temp_r0_5;
    s32 temp_r0_7;
    u16 temp_r6;
    u16 var_r0;
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    u8 *temp_r0_6;
    u8 *temp_r5;
    u8 *temp_r5_2;
    u8 *sub100 = arg0 + 0x100;
    u8 *ptr_e8;
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x128);
    switch (temp_r0) {
        /* irregular */
    case 0:
        if (sub_DllField_000B06B4(arg0) != 0) {
            M2C_FIELD(sub_DllField_00072F3C(arg0, 0), u8 **, 4) = (u8 *) (arg0 + 0xE0);
            M2C_FIELD(arg0, s32 *, 0x124) = 0;
            M2C_FIELD(arg0, s32 *, 0x128) = (s32) (M2C_FIELD(arg0, s32 *, 0x128) + 1);
        case 1:
            temp_r0_2 = (s32 (***)(void *, u8 *)) (sub_DllField_00072F3C(arg0, 0));
            if ((**temp_r0_2)(temp_r0_2, arg0 + 0x124) != 0) {
                if (sub_DllField_00003A50(M2C_FIELD(arg0, s32 *, 0x110)) != 0) {
                    sub_DllField_000729F0(arg0);
                }
                temp_r0_3 = M2C_FIELD(arg0, u8 **, 0x134);
                if (temp_r0_3 != 0) {
                    var_r0 = M2C_FIELD(temp_r0_3, u16 *, 0x5A);
                    goto block_15;
                }
                temp_r0_4 = M2C_FIELD(arg0, u8 **, 0x138);
                if (temp_r0_4 != 0) {
                    var_r0 = M2C_FIELD(temp_r0_4, u16 *, 0x344);
block_15:
                    M2C_FIELD(arg0, u16 *, 0xF0) = var_r0;
                }
                Put1(arg0, 0, 0, 0);
                M2C_FIELD(arg0, s32 *, 0x128) = (s32) (M2C_FIELD(arg0, s32 *, 0x128) + 1);
            } else if ((M2C_FIELD(arg0, u8 *, 0x144) == 1) && (M2C_FIELD(*temp_r0_2, s32 (**)(s32 (***)(s32, u8 *)), 0x10)((s32 (***)(s32, u8 *))(temp_r0_2)) == 0)) {
                sub_DllField_00074630(arg0, 0, M2C_FIELD(sub100, u16 *, 0xD0), 1);
                M2C_FIELD(arg0, u8 *, 0x144) = 0U;
            }
        }
        break;
    case 2:
        {
            temp_r0_4 = M2C_FIELD(arg0, u8 **, 0xE8);
            temp_r6 = M2C_FIELD(temp_r0_4, u16 *, 0xF0);
        }
        if (M2C_FIELD(arg0, u16 *, 0xF0) != temp_r6) {
            temp_r5 = M2C_FIELD(arg0, u8 **, 0x134);
            if ((temp_r5 != 0) && (temp_r0_5 = M2C_FIELD(temp_r5, s32 *, 0x4C), (temp_r0_5 != 0))) {
                sub_DllField_00003EC8(temp_r0_5);
                if (sub_DllField_00073094(temp_r5, 1) != 0) {
                    u8 * h1 = temp_r5;
                    u8 * h0 = h1;
                    sub_DllField_00003EB0(M2C_FIELD(h0, s32 *, 0x4C));
                    sub_DllField_00003EB8(M2C_FIELD(temp_r5, s32 *, 0x4C));
                    sub_DllField_00004FB0(M2C_FIELD(temp_r5, s32 *, 0x4C), temp_r6);
                    sub_DllField_00003EC0(M2C_FIELD(temp_r5, s32 *, 0x4C));
                    const s32 &k = 1;
                    const s32 &k_2 = 0xC3;
                    const s32 &k_3 = 0;
                    sub_DllField_0007412C(M2C_FIELD(temp_r5, s32 *, 0x10), 1, 0xC3, k_3);
                    M2C_FIELD(temp_r5, s8 *, 0x58) = 0;
                    goto block_30;
                }
            } else {
block_30:
                temp_r0_6 = M2C_FIELD(arg0, u8 **, 0x138);
                if (temp_r0_6 != 0) {
                    sub_DllField_000734F8(temp_r0_6, temp_r6);
                }
                sub_DllField_0007274C(arg0, temp_r6);
                M2C_FIELD(arg0, u16 *, 0xF0) = temp_r6;
            }
        }
        sub_DllField_000AEA20(arg0);
        temp_r5_2 = (u8 *)(*M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xE8), u8 **, 0x60), s32 **, 0x1C) + 0x27C00 + 0x2D8);
        if (!((M2C_FIELD(arg0, u8 *, 0x520) != 1) || (temp_r0_7 = sub_DllField_00001580(M2C_FIELD(arg0, s32 *, 0xEC)), (temp_r0_7 != 0)) || (sub_DllField_00003F70(temp_r0_7) == 0) || (M2C_FIELD(temp_r5_2, u8 *, 0x63BA) != 1))) {
            if (!(M2C_FIELD(sub_DllField_00001300(M2C_FIELD(arg0, void **, 0x98), 0x10), u8 *, 0xB7) & 1)) {
                sub_DllField_0007295C(arg0, 0, 0x10, 1);
            }
        } else {
            if (M2C_FIELD(sub_DllField_00001300(M2C_FIELD(arg0, void **, 0x98), 0x10), u8 *, 0xB7) & 1) {
                sub_DllField_0007295C(arg0, 0, 0x10, 0);
            }
        }
        temp_r0_8 = sub_DllField_00072F3C(arg0, 0);
        M2C_FIELD(*temp_r0_8, s32 (**)(s32 (***)(s32, u8 *)), 4)(temp_r0_8);
        break;
    case 3:
        if (sub_DllField_0007159C(arg0) != 0) {
            M2C_FIELD(arg0, u8 *, 0x144) = 1U;
            M2C_FIELD(arg0, s32 *, 0x128) = 0;
        }
        break;
    }
    return 1;
}
