//@flags: fpreg
//! DllBox:0x00009FB0 sub_DllBox_00009FB0
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
#include "DllBox/Unk_DllBoxPane.h"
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


extern "C" s32 sub_DllBox_00000198(const void*);
extern "C" s32 sub_DllBox_000001D0(int, int, int, s32);
extern "C" s32 sub_DllBox_000001E0(s32);
extern "C" s32 sub_DllBox_000002B0(...);
extern "C" s32 sub_DllBox_00000350(s32, int, int, int, u16 *);
extern "C" s32 sub_DllBox_00000368(s32, u16 *, u16 *);
extern "C" s32 sub_DllBox_000003B8(s32);
extern "C" s32 sub_DllBox_000003D0(s32, int, s32);
extern "C" s32 sub_DllBox_0000E880(Unk_DllBoxPane *);
extern "C" s32 sub_DllBox_0000E9C0(Unk_DllBoxPane *, int);
extern "C" s32 sub_DllBox_0000EF94(u8 *, int);
extern "C" u8 sub_DllBox_000112B0(u8 *, s32);
extern "C" s32 sub_DllBox_0001145C(Unk_DllBoxPane *, u32 *, s32, s32, u16 *, s32);
extern "C" s32 sub_DllBox_000122D0(...);
extern "C" s32 sub_DllBox_00012334(...);
extern "C" s32 sub_DllBox_000131F4(Unk_DllBoxPane *, u16, u16, s32);
extern "C" s32 sub_DllBox_000132B4(...);
extern "C" s32 sub_DllBox_0001A484(Unk_DllBoxPane *);

// Reads the touch position of the box into *x / *y; returns 0 when there is none.
static inline u8 ReadTouchPos(u8 *obj, u16 *x, u16 *y) {
    u8 *h = M2C_FIELD(obj, u8 **, 4);
    if (sub_DllBox_000003B8(M2C_FIELD(h, s32 *, 0x14)) == 0) {
        return 0;
    }
    sub_DllBox_00000368(M2C_FIELD(h, s32 *, 0x14), x, y);
    int kHeld1 = 1;
    return kHeld1;
}

static __forceinline void Step1(s32 temp_r0_3, u8 *const &temp_r4) {
    sub_DllBox_000003D0(M2C_FIELD(M2C_FIELD(temp_r4, Unk_DllBoxPane **, 0), s32 *, 0x18), 0, temp_r0_3);
        M2C_FIELD(temp_r4, s32 *, 0x558) = 1;
}
static __forceinline void Piece1(u8 *arg0_in1, s32 val1) { { s32 * at = & M2C_FIELD ( M2C_FIELD ( arg0_in1 , u8 * * , 0x50 ) , s32 * , 0x558 ) ; * at = val1 ; } }
extern "C" s32 sub_DllBox_00009FB0(u8 *arg0) {
    u16 sp8;
    u16 spC;
    s32 var_r3;
    s32 temp_r0_3;
    s32 var_r1;
    s32 var_r2;
    u8 *temp_r0_2;
    u8 *temp_r4;
    u8 *temp_r4_2;
    u8 *temp_r5;
    u8 *temp_r7_3;
    temp_r5 = arg0 + 4;
    u8 *arg0_in1 = arg0;
    {
        u8 * rc = M2C_FIELD(arg0_in1, u8 **, 0x50);
        temp_r4 = rc;
    }
    switch (M2C_FIELD(temp_r4, s32 *, 0x558)) {
    case 0:
        if (ReadTouchPos(temp_r4, &sp8, &spC) == 0) {
            goto set_state3;
        }
        M2C_FIELD(temp_r4, u16 *, 0x52C) = sp8;
        M2C_FIELD(temp_r4, u16 *, 0x52E) = spC;
        {
            u8 * rc = M2C_FIELD(arg0_in1, u8 **, 0x50);
            temp_r0_2 = rc;
        }
        var_r1 = M2C_FIELD(temp_r0_2, u16 *, 0x528) - sp8;
        if (!(var_r1 >= 0)) {
            var_r1 = 0 - var_r1;
        }
        var_r2 = M2C_FIELD(temp_r0_2, u16 *, 0x52A) - spC;
        if (!(var_r2 >= 0)) {
            var_r2 = 0 - var_r2;
        }
        if ((s32) (var_r1 + var_r2) < 4) {
            goto done;
        }
        {
            { u16 *g_20 = &M2C_FIELD(temp_r5, u16 *, 0x20); s16 ld0 = (s16) (*g_20);
            sub_DllBox_000132B4(temp_r0_2 + 0x400 + 0x104, M2C_FIELD(temp_r0_2, s32 *, 0x520), ld0, M2C_FIELD(temp_r5, u8 *, 0x1E)); }
}
        temp_r0_3 = sub_DllBox_00000198(M2C_FIELD(temp_r4, const void **, 0x520));
        if (!(temp_r0_3 != 0)) {
            M2C_FIELD(temp_r4, s32 *, 0x558) = 2;
            goto done;
        }
        Step1(temp_r0_3, temp_r4);
        goto done;
    case 1:
        if (ReadTouchPos(temp_r4, &sp8, &spC) == 0) {
            goto set_state3;
        }
        if (sub_DllBox_0000E9C0(M2C_FIELD(temp_r4, Unk_DllBoxPane **, 0), 1) == 0) {
            goto done;
        }
        sub_DllBox_0001145C(M2C_FIELD(temp_r4, Unk_DllBoxPane **, 0), (u32 *)(temp_r5 + 0x24), 1, 1, (u16 *)1, 1);
        sub_DllBox_0000EF94(arg0_in1, 0);
        M2C_FIELD(temp_r4, u16 *, 0x52C) = sp8;
        M2C_FIELD(temp_r4, u16 *, 0x52E) = spC;
        {
            s8 *at_6 = &M2C_FIELD(temp_r4, s8 *, 0x530);
            { u16 *g_20 = &M2C_FIELD(temp_r5, u16 *, 0x20); *at_6 = (s8) (*g_20); }
}
        {
            u8 *at_7 = &M2C_FIELD(temp_r4, u8 *, 0x531);
            *at_7 = (u8) M2C_FIELD(temp_r5, u8 *, 0x1E);
        }
        sub_DllBox_0000E880(M2C_FIELD(temp_r4, Unk_DllBoxPane **, 0));
        {
            Unk_DllBoxPane * c64_0 = M2C_FIELD(temp_r4, Unk_DllBoxPane **, 0);
            sub_DllBox_00000350(M2C_FIELD(c64_0, s32 *, 4), 2, 0xC, 1, (u16 *)1);
        }
        sub_DllBox_0001A484(M2C_FIELD(temp_r4, Unk_DllBoxPane **, 0));
        M2C_FIELD(temp_r4, s32 *, 0x544) = 3;
        M2C_FIELD((temp_r4 + 0x544), s32 *, 0x14) = 0;
        sub_DllBox_000001D0(0x60009, 0, -1, 0);
        return 0x5A;
    case 2:
        if (ReadTouchPos(temp_r4, &sp8, &spC) == 0) {
            goto set_state3;
        }
        M2C_FIELD(temp_r4, u16 *, 0x52C) = sp8;
        M2C_FIELD(temp_r4, u16 *, 0x52E) = spC;
        goto done;
    case 3:
        goto do_state3;
    }
    goto done;
set_state3:
    M2C_FIELD(temp_r4, s32 *, 0x558) = 3;
done:
    return 0x58;
do_state3:
    M2C_FIELD(temp_r4, s32 *, 0x558) = 0;
    if (!(M2C_FIELD(temp_r5, u16 *, 0x20) == 0xFF)) {
        var_r3 = 0;
    } else {
        var_r3 = 1;
    }
    if (!(M2C_FIELD(temp_r5, u8 *, 0x1E) != sub_DllBox_000131F4(M2C_FIELD(temp_r4, Unk_DllBoxPane **, 0), M2C_FIELD(temp_r4, u16 *, 0x52C), M2C_FIELD(temp_r4, u16 *, 0x52E), var_r3))) {
        if (M2C_FIELD(temp_r5, u8 *, 0x1D) != 0) {
            goto block_27;
        }
        goto block_28;
    }
block_27:
    temp_r7_3 = M2C_FIELD(temp_r4, u8 **, 4);
    sub_DllBox_000002B0(M2C_FIELD(temp_r7_3, s32 *, 0x1C), sub_DllBox_000112B0(temp_r7_3, M2C_FIELD(temp_r5, u8 *, 0x1E)));
    temp_r4_2 = M2C_FIELD(temp_r4, u8 **, 4);
    sub_DllBox_000122D0(arg0_in1, 1, M2C_FIELD(temp_r5, u8 *, 0x1D), sub_DllBox_00012334(temp_r4_2, sub_DllBox_000001E0(M2C_FIELD(temp_r4_2, s32 *, 0x1C))));
    return 0x29;
block_28:
    sub_DllBox_000001D0(0x60001, 0, -1, 0);
    s32 kept = 0x2B;
    Piece1(arg0_in1, 0);
    return kept;
}
