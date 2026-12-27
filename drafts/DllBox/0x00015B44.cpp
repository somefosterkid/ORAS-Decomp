//@flags: fpreg
//! DllBox:0x00015B44 sub_DllBox_00015B44
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;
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


#include "Vec3.h"
extern "C" s32 sub_DllBox_000001B8(void* a, u32 b, u32 c, u32 d);
extern "C" s32 sub_DllBox_00000328(s32, int, int);
extern "C" s32 sub_DllBox_00000398(s32, s32, s32, Vec3 *);
extern "C" s32 sub_DllBox_0000E9C0(Unk_DllBoxPane *, int);
extern "C" s32 sub_DllBox_0000FC88(Unk_DllBoxPane *, u8, Vec3 *, s32);
extern "C" s32 sub_DllBox_00010568(Unk_DllBoxPane *, u8 *, int);
extern "C" s32 sub_DllBox_00010600(Unk_DllBoxPane *, u8 *, int);
extern "C" s32 sub_DllBox_00011350(u8 *, int);
extern "C" s32 sub_DllBox_0001145C(Unk_DllBoxPane *, u32 *, s32, s32);
extern "C" s32 sub_DllBox_00013384(u8 *);

// the game seeds the first two words of the position with the integer 1 (word stores)
union Vec3Words {
    Vec3 v;
    u32 w[3];
};

extern "C" s32 sub_DllBox_00015B44(u8 *arg0) {
    u8 * h1 = arg0;
    Vec3Words sp;
    Vec3 &sp0 = sp.v;
    Unk_DllBoxPane *temp_r5_2;
    Unk_DllBoxPane *temp_r6;
    s16 temp_r8;
    s32 temp_r0;
    int kHeld0 = 0;
    s32 var_r0;
    u8 temp_r7;
    u8 *temp_r4;
    u8 *temp_r5;
    temp_r5 = h1 + 4;
    temp_r4 = M2C_FIELD(h1, u8 **, 0x50);
    temp_r0 = M2C_FIELD(temp_r4, s32 *, 0x558);
    s32 h3 = 1;
    if (!(temp_r0 == kHeld0)) {
        switch (temp_r0) {
        case 1:
            {
                goto block_9;
            }
            break;
        case 2:
            {
                goto block_12;
            }
            break;
        }
        if (temp_r0 != 3) {
            return 0x2B;
        }
        goto block_18;
    }
    sp.w[0] = 1;
    sp.w[1] = 1;
    sub_DllBox_0001145C(M2C_FIELD(temp_r4, Unk_DllBoxPane **, 0), (u32 *)(temp_r5 + 0x24), h3, h3);
    if (!((u32) M2C_FIELD(temp_r5, u8 *, 0x1E) >= 0x1EU)) {
        M2C_FIELD(temp_r4, s32 *, 0x558) = h3;
    } else {
        sub_DllBox_00010600(M2C_FIELD(temp_r4, Unk_DllBoxPane **, 0), temp_r4 + 8, 2);
        var_r0 = 3;
block_8:
        M2C_FIELD(temp_r4, s32 *, 0x558) = var_r0;
        goto block_20;
    }
block_9:
    if (!(sub_DllBox_00013384(h1) == kHeld0)) {
        var_r0 = 2;
        goto block_8;
    }
    goto block_16;
block_12:
    temp_r6 = M2C_FIELD(temp_r4, Unk_DllBoxPane **, 0);
    temp_r8 = M2C_FIELD(temp_r5, s16 *, 0x20);
    temp_r7 = M2C_FIELD(temp_r5, u8 *, 0x1E);
    if (sub_DllBox_0000E9C0(temp_r6, h3) != kHeld0) {
        u8 temp_r7_in = temp_r7;
        if (temp_r8 == 0xFF) {
            sub_DllBox_0000FC88(temp_r6, temp_r7_in, &sp0, h3);
        } else {
            sub_DllBox_0000FC88(temp_r6, temp_r7_in, &sp0, kHeld0);
        }
        f32 h2 = -8.0f;
        sp0.x += 4.0f;
        sp0.y += h2;
        sub_DllBox_00000398(M2C_FIELD(temp_r6, s32 *, 4), 2, 0x24F, &sp0);
        sub_DllBox_000001B8(M2C_FIELD(temp_r6, void **, 4), 2, 0x24F, h3);
block_16:
        M2C_FIELD(temp_r4, s32 *, 0x558) = kHeld0;
        return 0x2C;
block_18:
        if (!(sub_DllBox_00000328(M2C_FIELD(M2C_FIELD(temp_r4, Unk_DllBoxPane **, 0), s32 *, 4), 2, 2) == kHeld0)) {
            sub_DllBox_00010568(M2C_FIELD(temp_r4, Unk_DllBoxPane **, 0), temp_r4 + 8, 2);
            temp_r5_2 = M2C_FIELD(temp_r4, Unk_DllBoxPane **, 0);
            const s32 &k = 0;
            sub_DllBox_000001B8(M2C_FIELD(temp_r5_2, void **, 4), 2, 0x10C, kHeld0);
            sub_DllBox_000001B8(M2C_FIELD(temp_r5_2, void **, 4), 2, 0x10E, kHeld0);
            sub_DllBox_00011350(h1, 0);
            M2C_FIELD(temp_r4, s32 *, 0x558) = h3;
        }
    }
block_20:
    return 0x2B;
}
