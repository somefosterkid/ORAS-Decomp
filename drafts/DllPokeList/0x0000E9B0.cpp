//@flags: fpreg
//! DllPokeList:0x0000E9B0 sub_DllPokeList_0000E9B0
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
#include "DllPokeList/Unk_DllPokeList_struct_00007C3C.h"
#include "DllPokeList/PokeListLayoutView.h"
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


extern "C" u8 *sub_DllPokeList_000001A4(void*, u32);
extern "C" s32 sub_DllPokeList_000001C4(...);
extern "C" extern void sub_DllPokeList_00000264(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllPokeList_000002BC(...);
extern "C" s32 sub_DllPokeList_0000035C(...);
extern "C" s32 sub_DllPokeList_000067CC(...);
extern "C" s32 sub_DllPokeList_00007DAC(...);
extern "C" PokeListPaneRow data_DllPokeList_000116E8;





static __forceinline u32 Step1(const int kHeld0) {
    u32 var_r4;
    var_r4 = kHeld0;
    return var_r4;
}
extern "C" void sub_DllPokeList_0000E9B0(Unk_DllPokeList_struct_00007C3C *self) {
    Unk_DllPokeList_struct_00007C3C *self_s2 = self;
    Unk_DllPokeList_struct_00007C3C *self_s = self;
    u8 *sp4;
    s32 temp_r4;
    u8 *temp_r5;
    s32 temp_r5_2;
    s32 temp_sl;
    s32 temp_sl_c;
    s32 var_r0;
    u32 var_r4;
    u8 *temp_sb;
    u8 temp_r7;
    u8 *temp_r5_3;
    sub_DllPokeList_00007DAC(self->m_3c, 3);
    temp_sb = (u8 *)(self->m_4);
    const int kHeld0 = 0;
    var_r4 = Step1(kHeld0);
    do {
        {
            const int &k0 = kHeld0;
            if (var_r4 >= 6U) {
                const u32 &k = kHeld0;
                const u32 &k_2 = kHeld0;
                sub_DllPokeList_00000264(k0, k, k_2);
            }
        }
        temp_r5 = (u8 *) self_s2->m_3c;
        temp_r7 = M2C_FIELD(&temp_sb[var_r4], u8 *, 0x56);
        u8 * temp_r5_in = temp_r5;
        sp4 = sub_DllPokeList_000001A4((void *)(temp_r5_in + 0xC), kHeld0);
        temp_sl = M2C_FIELD(M2C_FIELD(temp_r5, u8 **, 8), s32 *, 4);
        temp_r5_2 = sub_DllPokeList_000001C4(temp_r5 + 0xC);
        temp_sl_c = temp_sl;
        switch (temp_r7) {
            /* irregular */
        case 0:
            var_r0 = 0xA2;
            break;
        case 1:
            var_r0 = 0xA1;
            break;
        case 2:
            var_r0 = 0xA3;
            break;
        default:
            sub_DllPokeList_00000264(kHeld0, kHeld0, kHeld0);
            var_r0 = 0xA2;
            break;
        }
        sub_DllPokeList_0000035C(temp_r5_2, sp4, (&data_DllPokeList_000116E8)[var_r4].m_54[2], temp_sl_c, var_r0);
        var_r4 = (u32) (u8) (var_r4 + 1);
    } while (var_r4 < 6U);
    {
        s32 arg1_4 = kHeld0;
        sub_DllPokeList_000067CC(self_s->m_3c, kHeld0, kHeld0, kHeld0, arg1_4);
    }
    temp_r4 = self_s->m_44;
    temp_r5_3 = sub_DllPokeList_000001A4((void *)(temp_r4 + 0xC), kHeld0);
    sub_DllPokeList_000002BC(sub_DllPokeList_000001C4(temp_r4 + 0xC), temp_r5_3, kHeld0, 1, 1);
}
