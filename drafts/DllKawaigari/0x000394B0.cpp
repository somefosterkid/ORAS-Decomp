//! DllKawaigari:0x000394B0 sub_DllKawaigari_000394B0
#include "types.h"
#include "DllKawaigari/Unk_DllKawaigari_this_0001F5C8.h"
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


extern "C" s32 sub_DllKawaigari_000001C0(...);
extern "C" s32 sub_DllKawaigari_000003D8(u8 *);
extern "C" u64 sub_DllKawaigari_000003E0(void* mutex);
extern "C" u32 sub_DllKawaigari_000003F8(s32, s32, int, int);
extern "C" s32 sub_DllKawaigari_00000400(u32, u32);
extern "C" u32 sub_DllKawaigari_00000408(s32);
extern "C" s32 sub_DllKawaigari_00000420(u8 *, s32, s32, s32, f32);
extern "C" s32 sub_DllKawaigari_00000428(int);
extern "C" s32 sub_DllKawaigari_0001F5C8(u8 *);
extern "C" s32 sub_DllKawaigari_0001F784(u8 *);










static void sub_DllKawaigari_000394B0_body(Unk_DllKawaigari_this_0001F5C8 *arg0, s32 arg1, s32 k0) {
    s32 temp_r6;
    s32 temp_r6_2;
    s32 var_r1;
    u32 temp_r0;
    u32 temp_r0_2;
    u32 temp_r1;
    u32 temp_r1_2;
    u32 *p = &arg0->m_3C.m_value;

    sub_DllKawaigari_000003D8(((u8 *)arg0) + 0x40);
    temp_r6 = *p;
    var_r1 = (u32) (sub_DllKawaigari_000003E0(p + 1) >> 32);
    if (temp_r6 != 0) {
        sub_DllKawaigari_000001C0(arg1, (*(s32 *)&arg0->m_4), (*(s32 *)&arg0->m_20) * (*(s32 *)&arg0->m_24) * 3);
        sub_DllKawaigari_000003D8(((u8 *)arg0) + 0x40);
        *p = 0;
        var_r1 = (u32) (sub_DllKawaigari_000003E0(p + 1) >> 32);
    }
    temp_r0 = sub_DllKawaigari_000003F8((*(s32 *)&arg0->m_C), var_r1, 0, 0);
    temp_r1 = temp_r0 >> 0x1F;
    if (temp_r1 != 0) {
        sub_DllKawaigari_00000400(temp_r0, temp_r1);
    }
    if ((temp_r0 << 0x16) != 0xFF800000) {
        temp_r0_2 = sub_DllKawaigari_00000408((*(s32 *)&arg0->m_C));
        temp_r1_2 = temp_r0_2 >> 0x1F;
        if (temp_r1_2 != 0) {
            sub_DllKawaigari_00000400(temp_r0_2, temp_r1_2);
        }
        sub_DllKawaigari_0001F784(((u8 *)arg0));
        if ((*(s32 *)&arg0->m_28) != 0) {
            u32 *q = &arg0->m_2C.m_value;
            sub_DllKawaigari_000003D8(((u8 *)arg0) + 0x30);
            temp_r6_2 = *q;
            sub_DllKawaigari_000003E0(q + 1);
            if (temp_r6_2 != 0) {
                sub_DllKawaigari_00000420(((u8 *)arg0) + 0x10, (*(s32 *)&arg0->m_0), 1, (*(s32 *)&arg0->m_14), (s32) (s16) (*(s32 *)&arg0->m_18));
                sub_DllKawaigari_00000428(1);
                sub_DllKawaigari_000003D8(((u8 *)arg0) + 0x30);
                *q = k0;
                sub_DllKawaigari_000003E0(q + 1);
                sub_DllKawaigari_0001F5C8(((u8 *)arg0));
            }
        }
    }
}

extern "C" void sub_DllKawaigari_000394B0(Unk_DllKawaigari_this_0001F5C8 *arg0, s32 arg1) {
    sub_DllKawaigari_000394B0_body(arg0, arg1, 0);
}
