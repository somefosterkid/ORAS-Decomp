//@flags: O2
//! 0x0044C778 sub_main_0044C778
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;
#include "DllField/Unk_DllField_vtable_0010A7E0.h"
#include "Unk_main_vtable_005DF63C.h"
#include "Unk_MainState.h"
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


extern "C" u64 sub_main_00115904(Unk_main_vtable_005DF63C *self, u32, Unk_MainScene *);
extern "C" s32 sub_main_0011BF44(Unk_DllField_vtable_0010A7E0 *self, s32, s32, s32);
extern "C" Unk_MainState data_005F4F88;
extern "C" void sub_main_0044C778(void) {
    Unk_MainScene *temp_r0;
    Unk_MainStateSub *temp_r4;
    u32 var_r1;
    void *temp_r3;
    Unk_MainScene *temp_r2;

    if ((u8) data_005F4F88.m_01 == 0) {
        return;
    }
    var_r1 = 0;
    temp_r0 = data_005F4F88.m_10->m_18;
    do {
        temp_r2 = ((Unk_MainScene *) &M2C_FIELD(temp_r0, u8 *, (var_r1 * 8)));
        var_r1 += 1;
        M2C_FIELD(temp_r2, s32 *, 0xC) = -1;
        M2C_FIELD(temp_r2, f32 *, 0x10) = 1.0f;
    } while (var_r1 < 2U);
    { s32 *at_2 = &M2C_FIELD(temp_r0, s32 *, 4); *at_2 = 0; }
    temp_r0->m_08 = 0;
    temp_r4 = data_005F4F88.m_10;
    int kHeldA = 0xA;
    sub_main_0011BF44((Unk_DllField_vtable_0010A7E0 *) (temp_r4->m_04), (s32) sub_main_00115904((Unk_main_vtable_005DF63C *)0x90004, var_r1, temp_r0), kHeldA, (s32) (temp_r4->m_04));
}
