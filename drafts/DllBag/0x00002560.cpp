//! DllBag:0x00002560 sub_DllBag_00002560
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


extern "C" s32 sub_DllBag_000001E0(...);
extern "C" s32 sub_DllBag_00000368(s32, u16, int);
extern "C" s32 sub_DllBag_00000380(u8);
extern "C" s32 sub_DllBag_000003A8(Unk_FSPart* p, u16 a, u16 b, void* heap);
extern "C" s32 sub_DllBag_000003B0(s32, int);
extern "C" s32 sub_DllBag_000003B8(s32, u16);
extern "C" s32 sub_DllBag_00009D10(u8 *, u16);
extern "C" s32 sub_DllBag_00009DD0(u8 *);
extern "C" s32 sub_DllBag_0000A840(u8 *, u8 *, int, u16, int, int);
extern "C" s32 sub_DllBag_0000AAC0(u8 *, int);
extern "C" s32 sub_DllBag_0000C0A0(u8 *);
extern "C" s32 sub_DllBag_0000C104(u8 *, s32);
extern "C" s32 sub_DllBag_0000C178(u8 *, s32, u16 *, u8 *, int, int);
extern "C" s32 sub_DllBag_0000C824(u8 *, u16);
extern "C" s32 sub_DllBag_0000C990(u8 *, s32);
extern "C" s32 sub_DllBag_0000CA88(u8 *);
















extern "C" s32 sub_DllBag_00002560(u8 *arg0) {
    u16 sp8[2];
    s32 temp_r0;
    s32 var_r0;
    s32 var_r1;
    s32 var_z;
    u8 * h7 = M2C_FIELD(arg0, u8 **, 0x58);
    u16 temp_r7;
    u16 var_r0_2;
    u8 *temp_r0_2;
    u8 *temp_r4;
    u8 *temp_r6;
    s32 ret_2;
    temp_r4 = h7;
    sub_DllBag_0000AAC0(arg0, 0);
    temp_r7 = M2C_FIELD(temp_r4, u16 *, 0x4C);
    u8 * h8 = arg0;
    u8 * h1 = h8;
    u8 * h4 = h1;
    temp_r6 = h4 + 8;
    if ((sub_DllBag_00000368(M2C_FIELD(M2C_FIELD(h4, u8 **, 0x58), s32 *, 0x10), temp_r7, 9) == 0) && (sub_DllBag_00000380(temp_r7) != 0)) {
        if ((temp_r7 != 0x217) && (temp_r0 = (temp_r7 - 0x200) - 0x16, var_z = temp_r0 == 0, (temp_r0 != 0))) {
        } else {
            var_z = M2C_FIELD(temp_r6, u8 *, 0x2C) == 0;
        }
        u8 * h6 = temp_r6;
        if (!var_z) {
            sub_DllBag_000003A8(M2C_FIELD(M2C_FIELD(h6, u8 **, 0), Unk_FSPart **, 0x30), M2C_FIELD(temp_r4, u16 *, 0x4C), 1, M2C_FIELD(h4, void **, 0x60));
            sub_DllBag_0000C824(h4, M2C_FIELD(temp_r4, u16 *, 0x4C));
            sub_DllBag_0000C104(h4, M2C_FIELD(h4, s32 *, 0x3C));
            sub_DllBag_0000CA88(h4);
            sub_DllBag_0000C0A0(h4);
            sub_DllBag_000001E0(M2C_FIELD(M2C_FIELD(temp_r4, u8 **, 0), s32 *, 0x58), 0);
            temp_r0_2 = M2C_FIELD(h4, u8 **, 8);
            const int &k0 = 0;
            var_r0 = M2C_FIELD(temp_r0_2, s32 *, 0x2C);
            if (M2C_FIELD(temp_r0_2, u8 *, 0) != 2) {
                var_r0 = sub_DllBag_000003B0(var_r0, k0);
            }
            u16 h5 = M2C_FIELD(temp_r4, u16 *, 0x4C);
            sub_DllBag_000003B8(var_r0, h5);
            u8 * h3 = temp_r4;
            u16 h2 = M2C_FIELD(h3, u16 *, 0x4C);
            sub_DllBag_00009D10(h4, h2);
            M2C_FIELD(M2C_FIELD(temp_r6, u8 **, 0), s16 *, 0x42) = 0;
            sub_DllBag_0000A840(M2C_FIELD(temp_r4, u8 **, 0), h4 + 0x5C, 1, M2C_FIELD(temp_r4, u16 *, 0x4C), 0, 0);
            M2C_FIELD(h4, s32 *, 0x44) = 0x3D;
            u16 ret = 1;
            M2C_FIELD(M2C_FIELD(h4, u8 **, 0x58), s8 *, 0x2C) = 1;
            return (u16)ret;
        }
    }
    s16 h0 = M2C_FIELD(temp_r4, u16 *, 0x4C);
    sp8[0] = h0;
    sp8[1] = M2C_FIELD(temp_r4, u16 *, 0x4E);
    var_r0_2 = M2C_FIELD(temp_r6, u16 *, 0x30);
    const int &k1 = 1;
    if (var_r0_2 != 0) {
        var_r0_2 = k1;
    }
    sub_DllBag_0000C178(M2C_FIELD(temp_r4, u8 **, 0), M2C_FIELD(temp_r4, s32 *, 0x10), &sp8[0], h4 + 0x5C, (s32) var_r0_2, k1);
    sub_DllBag_00009D10(h4, M2C_FIELD(temp_r4, u16 *, 0x4C));
    if (M2C_FIELD(temp_r6, s32 *, 0x34) == 5) {
        var_r1 = 0;
    } else {
        var_r1 = 1;
    }
    sub_DllBag_0000C990(M2C_FIELD(temp_r4, u8 **, 0), var_r1);
    sub_DllBag_0000A840(M2C_FIELD(temp_r4, u8 **, 0), h4 + 0x5C, 4, M2C_FIELD(temp_r4, u16 *, 0x4C), 0, 0);
    M2C_FIELD(h4, s32 *, 0x44) = sub_DllBag_00009DD0(h4);
    ret_2 = 1;
    M2C_FIELD(M2C_FIELD(h4, u8 **, 0x58), s8 *, 0x2C) = k1;
    return ret_2;
}
