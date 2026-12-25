//! DllCommendation:0x00000DE8 sub_DllCommendation_00000DE8
#include "types.h"
#include "DllCommendation/CommendationStep.h"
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


extern "C" s32 sub_DllCommendation_000001F8(s32, int, int, int, int);
extern "C" s32 sub_DllCommendation_000002F8(s32, int, int);
extern "C" s32 sub_DllCommendation_00000300(...);
extern "C" s32 sub_DllCommendation_00000308(void);
extern "C" s32 sub_DllCommendation_00000310(...);
extern "C" s32 sub_DllCommendation_00000318(void);






extern const Unk_PtmfWords data_DllCommendation_00002000[];
extern s32 data_DllCommendation_00002090;

extern "C" s32 sub_DllCommendation_00000DE8(u8 *arg0) {
    u8 *arg0_c = arg0;
    s32 temp_r0;
    u32 temp_r0_2;
    temp_r0 = M2C_FIELD(arg0_c, s32 *, 0x84);
    switch (temp_r0) {
        case 0:
        temp_r0_2 = M2C_FIELD(arg0_c, u32 *, 0x8C) + 1;
        M2C_FIELD(arg0_c, u32 *, 0x8C) = temp_r0_2;
        if (temp_r0_2 == 0) break;
        sub_DllCommendation_000001F8(M2C_FIELD(arg0_c, s32 *, 0x5C), 0, 3, 1, 1);
        M2C_FIELD(arg0_c, s32 *, 0x84) = 1;
        break;
        case 1:
        if (!(sub_DllCommendation_000002F8(M2C_FIELD(arg0_c, s32 *, 0x5C), 0, 3) == 0)) {
            M2C_FIELD(arg0_c, s32 *, 0x84) = 2;
        }
        break;
        case 2:
        sub_DllCommendation_00000300(M2C_FIELD(((u8 *)&data_DllCommendation_00002090 + (M2C_FIELD(arg0_c, u8 *, 0x89) * 0x14)), s32 *, 8));
        M2C_FIELD(arg0_c, s32 *, 0x84) = 3;
        case 3:
        if (!(sub_DllCommendation_00000308() != 0)) {
            if (sub_DllCommendation_00000310(M2C_FIELD(((u8 *)&data_DllCommendation_00002090 + (M2C_FIELD(arg0_c, u8 *, 0x89) * 0x14)), s32 *, 8)) == 0) break;
            sub_DllCommendation_00000318();
            CommendationWork *self = reinterpret_cast<CommendationWork *>(arg0_c);
            Unk_PtmfWords next = data_DllCommendation_00002000[0];
            self->m_stepWords = next;
            self->m_84 = 0;
}
        break;
    }
    return 0;
}
