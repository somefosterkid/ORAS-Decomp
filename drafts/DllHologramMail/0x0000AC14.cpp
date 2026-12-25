//@flags: fpreg
//! DllHologramMail:0x0000AC14 sub_DllHologramMail_0000AC14
#include "types.h"
#include "InlineCopy.h"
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


extern "C" u8 **sub_DllHologramMail_000001A8(u32 size, void* heap);
extern "C" s32 sub_DllHologramMail_00000210(void* a, u32 b, u32 c, u32 d);
extern "C" s32 sub_DllHologramMail_00000218(s32, int);
extern "C" u8 **sub_DllHologramMail_00000380(u8 **, int, s32);
extern "C" s32 sub_DllHologramMail_00000558(u8 *);
extern "C" s32 sub_DllHologramMail_00000670(void* dst, const void* src, u32 size);
extern "C" u8 ***sub_DllHologramMail_00000CF8(s32, s32);
extern "C" u8 **sub_DllHologramMail_00000D00(u8 **, u8 *, s32);
extern "C" s32 sub_DllHologramMail_00000D10(u8*);
extern "C" s32 sub_DllHologramMail_00000D18(u8 *);
extern "C" s32 sub_DllHologramMail_00000D20(s32, u8 ***, int);
extern "C" s32 sub_DllHologramMail_00000D28(s32, u8 *, u8 *, u8 *, u8 *, s32 *);
extern "C" s32 sub_DllHologramMail_00000D30(...);
extern "C" u8 sub_DllHologramMail_00000D38(s32, int);
extern "C" s32 sub_DllHologramMail_00000D40(...);
extern "C" s32 sub_DllHologramMail_00000D48(s32, int);
extern "C" s32 sub_DllHologramMail_0000802C(...);

















extern s32 data_DllHologramMail_0000E000;

static __forceinline void Piece1(u8 *temp_r5_3, u8 ** *sp8) { sub_DllHologramMail_00000670(temp_r5_3 + 0xD8, &sp8[0], 0x11); }
extern "C" void sub_DllHologramMail_0000AC14(u8 *arg0, s32 arg1) {
    u8 **sp8[5];
    u8 sp1C;
    u8 sp20;
    u8 sp24;
    u8 sp28;
    s32 sp2C;
    s32 temp_r5;
    u8 temp_r5_2;
    u8 temp_sb;
    u8 ***temp_r0;
    u8 **var_r0;
    u8 **var_r0_2;
    u8 *temp_r5_3;
    u8 *temp_r5_4;
    u8 *temp_r6;
    temp_r6 = arg0 + (arg1 * 8);
    s32 zero = 0;
    sp8[0] = 0;
    M2C_FIELD(sp8, s8 *, 0x4) = 0;
    M2C_FIELD(sp8, u8 * *, 0x8) = 0;
    M2C_FIELD(sp8, s32 *, 0xC) = 0;
    M2C_FIELD(sp8, s8 *, 0x10) = 0;
    if (!(M2C_FIELD(temp_r6, u8 *, 0x81F8) == 0)) {
        if (M2C_FIELD(temp_r6, u8 *, 0x81F8) != 1) {
            goto block_16;
        }
        goto block_11;
    }
    temp_r0 = sub_DllHologramMail_00000CF8(M2C_FIELD(arg0, s32 *, 0x8304), M2C_FIELD(temp_r6, s32 *, 0x81FC));
    sub_DllHologramMail_00000670(arg0 + 0x114, temp_r0, 0x80E4);
    if (!(M2C_FIELD(arg0, u8 ***, 0x8300) == 0)) {
        M2C_FIELD(*M2C_FIELD(arg0, u8 ***, 0x8300), s32 (**)(u8 **), 4)(M2C_FIELD(arg0, u8 ***, 0x8300));
        M2C_FIELD(arg0, u8 ***, 0x8300) = 0;
    }
    { u8 ** rc = sub_DllHologramMail_000001A8(0x10, M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x8310), void **, 4)); var_r0 = rc; }
    if (!(var_r0 == 0)) {
        var_r0 = sub_DllHologramMail_00000D00(var_r0, arg0 + 0x144, M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x8310), s32 *, 4));
    }
    M2C_FIELD(arg0, u8 ***, 0x8300) = var_r0;
    sp8[0] = var_r0;
    M2C_FIELD(sp8, s8 *, 0x4) = 0;
    M2C_FIELD(sp8, u8 * *, 0x8) = arg0 + 0x900 + 0xF2;
    M2C_FIELD(sp8, s32 *, 0xC) = M2C_FIELD(arg0, s32 *, 0x81F4);
    M2C_FIELD(sp8, s8 *, 0x10) = 0;
    if (!(sub_DllHologramMail_00000D10((arg0 + 0x900 + 0x8E)) == 0)) {
        if (sub_DllHologramMail_00000D18((arg0 + 0x900 + 0x8E)) == 0) {
            goto block_10;
        }
        M2C_FIELD(sp8, s8 *, 0x10) = 1;
    }
block_10:
    sub_DllHologramMail_00000D20(M2C_FIELD(arg0, s32 *, 0x8304), temp_r0, 1);
    goto block_16;
block_11:
    if (!(M2C_FIELD(arg0, u8 ***, 0x8300) == 0)) {
        M2C_FIELD(*M2C_FIELD(arg0, u8 ***, 0x8300), s32 (**)(u8 **), 4)(M2C_FIELD(arg0, u8 ***, 0x8300));
        M2C_FIELD(arg0, u8 ***, 0x8300) = 0;
    }
    var_r0_2 = sub_DllHologramMail_000001A8(0x10, M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x8310), void **, 4));
    if (!(var_r0_2 == 0)) {
        var_r0_2 = sub_DllHologramMail_00000380(var_r0_2, 0x400, M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x8310), s32 *, 4));
    }
    M2C_FIELD(arg0, u8 ***, 0x8300) = var_r0_2;
    sub_DllHologramMail_00000D28(M2C_FIELD(arg0, s32 *, 0x8308), &sp1C, &sp20, &sp24, &sp28, &sp2C);
    temp_r5 = *M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x8324), u8 **, 0x14), s32 **, 0x1C) + 0x1C800 + 0xD4;
    sub_DllHologramMail_00000D30(sub_DllHologramMail_00000558(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x830C), u8 **, 0x88)), 0, sp1C, 2, 2, 1);
    sub_DllHologramMail_00000D30(sub_DllHologramMail_00000558(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x830C), u8 **, 0x88)), 1, sp20, 2, 0, 1);
    sub_DllHologramMail_00000D30(sub_DllHologramMail_00000558(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x830C), u8 **, 0x88)), 2, sp24, 2, 0, 1);
    sub_DllHologramMail_00000D30(sub_DllHologramMail_00000558(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x830C), u8 **, 0x88)), 3, sp28, 2, 0, 1);
    sub_DllHologramMail_00000D30(sub_DllHologramMail_00000558(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x830C), u8 **, 0x88)), 4, sp2C, 7, 0, 1);
    temp_sb = sub_DllHologramMail_00000D38(temp_r5, 0x3E);
    sub_DllHologramMail_00000D30(sub_DllHologramMail_00000558(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x830C), u8 **, 0x88)), 5, temp_sb, 6, 0, 1);
    temp_r5_2 = sub_DllHologramMail_00000D38(temp_r5, 0x40);
    sub_DllHologramMail_00000D30(sub_DllHologramMail_00000558(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x830C), u8 **, 0x88)), 6, temp_r5_2, 9, 0, 1);
    sub_DllHologramMail_00000D40(sub_DllHologramMail_00000558(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x830C), u8 **, 0x88)), M2C_FIELD(arg0, u8 ***, 0x8300), 0x86);
    u8 ** ahead = M2C_FIELD(arg0, u8 ***, 0x8300);
    M2C_FIELD(sp8, s8 *, 0x4) = 1;
    M2C_FIELD(sp8, u8 * *, 0x8) = 0;
    sp8[0] = ahead;
    M2C_FIELD(sp8, s32 *, 0xC) = 0;
    M2C_FIELD(sp8, s8 *, 0x10) = 0;
    sub_DllHologramMail_00000D48(M2C_FIELD(arg0, s32 *, 0x8308), 2);
block_16:
    temp_r5_3 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x830C), u8 **, 0x8C);
    Piece1(temp_r5_3, sp8);
    M2C_FIELD(temp_r5_3, u64 *, 0xCC) = M2C_FIELD(&data_DllHologramMail_0000E000, u64 *, 4);
    M2C_FIELD(temp_r6, s8 *, 0xC) = 0;
    temp_r5_4 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x830C), u8 **, 0x88);
    sub_DllHologramMail_00000210(M2C_FIELD(temp_r5_4, void **, 0x5C), 0, 0x5A, zero);
    M2C_FIELD(temp_r5_4, s8 *, 0xA9) = 1;
    sub_DllHologramMail_00000218(M2C_FIELD(temp_r5_4, s32 *, 0xAC), zero);
    sub_DllHologramMail_0000802C(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x830C), u8 **, 0x88), s32 *, 0x8C), 2);
    return;
}
