//@flags: fpreg
//! DllBag:0x000114B4 sub_DllBag_000114B4
#include "types.h"
struct Unk_FSPart;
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


extern "C" s32 sub_DllBag_000001D8(s32, int, int, int, u8 *);
extern "C" s32 sub_DllBag_000001E0(...);
extern "C" s32 sub_DllBag_000001E8(void* a, u32 b, u32 c, u32 d);
extern "C" s32 sub_DllBag_00000230(s32);
extern "C" s32 sub_DllBag_00000238(s32);
extern "C" s32 sub_DllBag_000002C8(u16);
extern "C" s32 sub_DllBag_000003A8(Unk_FSPart* p, u16 a, u16 b, void* heap);
extern "C" s32 sub_DllBag_00000678(s32, int, int, s32);
extern "C" s32 sub_DllBag_00000940(void);
extern "C" s32 sub_DllBag_000090F0(u8 *);
extern "C" s32 sub_DllBag_00009DD0(u8 *);
extern "C" s32 sub_DllBag_0000AAC0(u8 *, int);
extern "C" s32 sub_DllBag_0000AC10(u8 *, int);
extern "C" s32 sub_DllBag_0000B150(...);
extern "C" s32 sub_DllBag_0000B43C(u8 *, int, int);
extern "C" s32 sub_DllBag_0000B630(...);
extern "C" s32 sub_DllBag_0000B688(u8 *, int, int, int, u8 *);
extern "C" s32 sub_DllBag_0000B6E0(u8 *, int);
extern "C" s32 sub_DllBag_0000C7B4(u8 *);
extern "C" s32 sub_DllBag_0000C824(u8 *, u16);
extern "C" s32 sub_DllBag_0000C990(u8 *, int);





















extern s32 data_DllBag_000153A4;

static inline void TwinHeld(u8 *const &arg0, u8 * arg0_8, u16 temp_r8, int kHeld)
{
    if (!(temp_r8 == kHeld)) {
        sub_DllBag_000003A8(M2C_FIELD(M2C_FIELD(arg0_8, u8 **, 0x0), Unk_FSPart **, 0x30), temp_r8, 1, M2C_FIELD(arg0_8, void **, 0x60));
        sub_DllBag_0000C824(arg0, temp_r8);
    }
}

static s32 sub_DllBag_000114B4_body(u8 *arg0, s32 k0, s32 k1) {
    u8 *arg0_8;
    u16 temp_r8;
    u16 temp_sb;
    u32 var_r4;
    u8 temp_r0_2;
    u8 **temp_r0_4;
    u8 **temp_r0_5;
    u8 **temp_r1;
    u8 **temp_r6;
    u8 *temp_r0;
    u8 *temp_r0_3;
    u8 *temp_r4;
    u8 *temp_r4_2;
    u8 *temp_r6_2;
    temp_r4 = *M2C_FIELD(arg0, u8 ***, 0x58);
    if (sub_DllBag_00000230(M2C_FIELD(temp_r4, s32 *, 8)) == 0) {
        return 0x27;
    }
    if (sub_DllBag_00000238(M2C_FIELD(temp_r4, s32 *, 0x6C)) == 0) {
        return 0x27;
    }
    arg0_8 = arg0 + 0x8;
    temp_r0 = M2C_FIELD(arg0_8, u8 **, 0x48);
    temp_r8 = M2C_FIELD(temp_r0, u16 *, 0x26);
    temp_sb = M2C_FIELD(temp_r0, u16 *, 0x24);
    TwinHeld(arg0, arg0_8, temp_r8, 0);
    sub_DllBag_000090F0(arg0);
    sub_DllBag_00000940();
    sub_DllBag_0000B6E0(arg0, 1);
    temp_r0_2 = M2C_FIELD(M2C_FIELD(arg0_8, u8 **, 0x0), u8 *, 0);
    switch (temp_r0_2) {
    case 1:
    case 6:
        temp_r6 = M2C_FIELD(arg0, u8 ***, 0x58);
        var_r4 = 0;
        do {
        sub_DllBag_000001E8(M2C_FIELD(M2C_FIELD(temp_r6, u8 **, 0), void **, 8), 1, M2C_FIELD(((s32 *)((u8 *)(&data_DllBag_000153A4) + (var_r4 * 0x28))), s32 *, 0), 0);
        var_r4 += 1;
        } while (var_r4 < 6U);
        sub_DllBag_0000B688(M2C_FIELD(M2C_FIELD(arg0, u8 ***, 0x58), u8 **, 0), 1, 0, 1, M2C_FIELD(M2C_FIELD(arg0, u8 ***, 0x58), u8 **, 0));
        break;
    default:
        sub_DllBag_0000B688(M2C_FIELD(M2C_FIELD(arg0, u8 ***, 0x58), u8 **, 0), 1, 1, 1, M2C_FIELD(M2C_FIELD(arg0, u8 ***, 0x58), u8 **, 0));
        break;
    }
    if (temp_r8 == 0) {
        temp_r0_3 = M2C_FIELD(arg0, u8 **, 8);
        if (M2C_FIELD(temp_r0_3, u8 *, 0) == 0 && sub_DllBag_00000678(M2C_FIELD(temp_r0_3, s32 *, 0x30), 0x32, 1, M2C_FIELD(arg0, s32 *, 0x60)) != 0) {
            sub_DllBag_0000AAC0(arg0, 1);
            sub_DllBag_0000C7B4(arg0);
            sub_DllBag_0000B43C(arg0, (s16) temp_sb, 0);
            temp_r0_4 = M2C_FIELD(arg0, u8 ***, 0x58);
            sub_DllBag_0000B150(M2C_FIELD(temp_r0_4, u8 **, 0), M2C_FIELD(temp_r0_4, s32 *, 0x58), M2C_FIELD(temp_r0_4, s8 *, 0x5E), M2C_FIELD(temp_r0_4, s8 *, 0x5E), M2C_FIELD(temp_r0_4, s32 *, 0x10), (s32) M2C_FIELD(temp_r0_4, u16 *, 0x4C), arg0 + 0x5C);
            temp_r1 = M2C_FIELD(arg0, u8 ***, 0x58);
            temp_r6_2 = arg0 + 0x5C;
            temp_r4_2 = M2C_FIELD(temp_r1, u8 **, 0);
            u16 val = M2C_FIELD(temp_r1, u16 *, 0x4C);
            u16 val_in = val;
            if (!(sub_DllBag_000002C8(val_in) == 0)) {
                sub_DllBag_0000AC10(temp_r4_2, 1);
                sub_DllBag_000001D8(M2C_FIELD(temp_r4_2, s32 *, 8), 2, 0x22, k1, temp_r6_2);
            } else {
                u8 * temp_r4_2_in = temp_r4_2;
                sub_DllBag_0000AC10(temp_r4_2_in, 1);
                sub_DllBag_000001D8(M2C_FIELD(temp_r4_2, s32 *, 8), 2, 0x22, k0, temp_r6_2);
            }
            sub_DllBag_000001E0(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 ***, 0x58), u8 **, 0), s32 *, 0x58), 0);
            sub_DllBag_0000C990(M2C_FIELD(M2C_FIELD(arg0, u8 ***, 0x58), u8 **, 0), 0);
            temp_r0_5 = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 ***, 0x58), u8 **, 4), u8 ***, 0x24);
            M2C_FIELD(*temp_r0_5, s32 (**)(u8 **), 0x20)(temp_r0_5);
            return sub_DllBag_0000B630(arg0, 0xD);
        }
    }
    return sub_DllBag_0000B630(arg0, sub_DllBag_00009DD0(arg0));
}

extern "C" s32 sub_DllBag_000114B4(u8 *arg0) {
    return sub_DllBag_000114B4_body(arg0, 92, 93);
}
