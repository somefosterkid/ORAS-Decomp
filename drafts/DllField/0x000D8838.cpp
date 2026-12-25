//@flags: fpreg
//! DllField:0x000D8838 sub_DllField_000D8838
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;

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


extern "C" u8 *sub_DllField_000003D0(...);
extern "C" s32 sub_DllField_00069378(...);


extern s32 data_DllField_000FA008;

// the pair at +0x40 is read as a whole and written back as a whole
struct FloatWordPair {
    f32 m_value;
    s32 m_word;
};

extern "C" void sub_DllField_000D8838(u8 *arg0) {
    
    

    u8 * temp_r0 = sub_DllField_000003D0(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(((s32 *)((u8 *)(&data_DllField_000FA008) + (M2C_FIELD(arg0, u8 *, 0x10) * 4))), s32 *, 0));
    FloatWordPair pair = M2C_FIELD(temp_r0, FloatWordPair *, 0x40);
    f32* p_value5 = &pair.m_value;
    bool kHeld0 = false;
    if (!((*p_value5) >= 0.0f)) {
        (*p_value5) = 1.0f;
        M2C_FIELD(temp_r0, FloatWordPair *, 0x40) = pair;
        M2C_FIELD(temp_r0, u8 *, 0xB7) = (u8) (M2C_FIELD(temp_r0, u8 *, 0xB7) & 0xCF);
        sub_DllField_00069378(M2C_FIELD(arg0, s32 *, 8), (M2C_FIELD(arg0, u8 *, 0x10) * 2) + 2, temp_r0, 2U);
        M2C_FIELD(arg0, s8 *, 0x1C) = kHeld0;
        return;
    }
    (*p_value5) = -1.0f;
    M2C_FIELD(temp_r0, FloatWordPair *, 0x40) = pair;
    M2C_FIELD(temp_r0, u8 *, 0xB7) = (u8) (M2C_FIELD(temp_r0, u8 *, 0xB7) & 0xCF);
    u8 temp_r3 = M2C_FIELD(arg0, u8 *, 0x10);
    sub_DllField_00069378(M2C_FIELD(arg0, s32 *, 8), (temp_r3 * 2) + 3, temp_r0, temp_r3);
    M2C_FIELD(arg0, s8 *, 0x1C) = 1;
}
