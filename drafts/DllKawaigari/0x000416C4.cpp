//! DllKawaigari:0x000416C4 sub_DllKawaigari_000416C4
#include "types.h"
#include "Vec3.h"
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


extern "C" u8 *sub_DllKawaigari_00000248(void* set, u32 idx);
extern "C" s32 sub_DllKawaigari_00000250(s32, u8 *);
extern "C" s32 sub_DllKawaigari_00000258(...);
extern "C" s32 sub_DllKawaigari_00000280(s32, s32, s32, u8 *);
extern "C" s32 sub_DllKawaigari_00000630(s32, int);
extern "C" s32 sub_DllKawaigari_00000640(s32);
extern "C" s32 sub_DllKawaigari_00000650(s32, u16 *, u16 *);
extern "C" u8 *sub_DllKawaigari_00000C80(s32);
extern "C" s32 sub_DllKawaigari_00000C88(s32, s32, s32, Vec3 *);
extern "C" s32 sub_DllKawaigari_0001DD28(u8 *, u16);
extern "C" s32 sub_DllKawaigari_0001DE44(u8 *, f32);











static __forceinline void SetState(u8 *self, s32 state) {
    M2C_FIELD(self, s32 *, 0x4C) = state;
}
static __forceinline void SetStateReset(u8 *self, s32 state) {
    M2C_FIELD(self, u8 *, 0x8E) = 0U;
    M2C_FIELD(self, s32 *, 0x4C) = state;
}
extern "C" s32 sub_DllKawaigari_000416C4(u8 *arg0) {
    u16 sp0;
    u16 sp4;
    Vec3 sp8;
    s32 temp_r0_2;
    s32 temp_r5;
    u8 *temp_r0;
    temp_r5 = sub_DllKawaigari_00000630(M2C_FIELD(arg0, s32 *, 8), 0);
    M2C_FIELD(arg0, u8 *, 0x8E) = (u8) (M2C_FIELD(arg0, u8 *, 0x8E) + 1);
    if (sub_DllKawaigari_00000640(temp_r5) == 0) {
        M2C_FIELD(arg0, s32 *, 0x4C) = 4;
    } else {
        sub_DllKawaigari_00000650(temp_r5, &sp0, &sp4);
        if ((u32) M2C_FIELD(arg0, u8 *, 0x8E) >= 3U) {
            s32 arg1_126 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x38), s32 *, 0xC);
            sub_DllKawaigari_00000280(M2C_FIELD(arg0, s32 *, 0x20), arg1_126, M2C_FIELD(arg0, s32 *, 0x80), arg0 + 0x90);
            temp_r0 = sub_DllKawaigari_00000248(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x38), void **, 0xC), M2C_FIELD(arg0, s32 *, 0x80));
            temp_r0_2 = M2C_FIELD(temp_r0, s32 *, 0xC);
            if (temp_r0_2 != 0) {
                sub_DllKawaigari_00000250(temp_r0_2, temp_r0);
            }
            sub_DllKawaigari_00000258(M2C_FIELD(sub_DllKawaigari_00000C80(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x38), s32 *, 0xC)), s32 *, 0x10), temp_r0);
            s16 val = (s16) sp0;
            f32 val_2 = (f32) (0x78 - (s16) sp4);
            M2C_FIELD(&sp8, Vec3 *, 0).Set((f32) (val - 0xA0), val_2, 0.0f);
            { u8 * *g_38 = &M2C_FIELD(arg0, u8 **, 0x38); s32 arg1_135 = M2C_FIELD((*g_38), s32 *, 0xC);
            sub_DllKawaigari_00000C88(M2C_FIELD(arg0, s32 *, 0x20), arg1_135, M2C_FIELD(arg0, s32 *, 0x80), &sp8);
            sub_DllKawaigari_0001DE44(arg0, 1.5f);
            SetStateReset(arg0, 7); }
        } else if ((u32) ((M2C_FIELD(arg0, s16 *, 0x84) - sp0) + 3) > 6U) {
            sub_DllKawaigari_0001DD28(arg0, sp0);
            SetState(arg0, 0xA);
        }
        M2C_FIELD(arg0, u16 *, 0x86) = sp0;
        M2C_FIELD(arg0, u16 *, 0x88) = sp0;
    }
    return 0;
}
