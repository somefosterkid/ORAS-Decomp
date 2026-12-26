//@flags: fpreg
//! DllPokeList:0x0000F2D8 sub_DllPokeList_0000F2D8
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;
#include "DllPokeList/PokeListCursor.h"
#include "DllPokeList/Unk_PokeListStep.h"
#include "DllPokeList/Unk_DllPokeList_ListParam.h"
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

static inline u32 M2C_ror(u32 x, u32 s) { return (x >> (s & 31)) | (x << ((32 - s) & 31)); }
static inline u32 M2C_rev16(u32 x) { return ((x >> 8) & 0x00FF00FFU) | ((x << 8) & 0xFF00FF00U); }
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


extern "C" s32 sub_DllPokeList_0000086C(s32, u8, u8);


extern "C" void sub_DllPokeList_0000F2D8(Unk_PokeListStep *self) {
    PokeListPageState *temp_r4;
    PokeListPageState *temp_r5;
    PokeListPageState *temp_r8_2;
    s32 temp_sl;
    u32 var_r0;
    u32 var_r6;
    u8 *temp_r0;
    u8 *temp_r1;
    u8 temp_r2;
    u8 temp_r2_2;
    u8 temp_r8;
    u8 var_r0_2;
    u8 var_r0_3;
    u8 var_r0_4;
    u8 var_r4;
    var_r6 = 0;
    temp_sl = M2C_FIELD(self->m_4, s32 *, 4);
    do {
        temp_r4 = self->m_4;
        var_r0 = var_r6;
        if (var_r6 >= 8U) {
            { s32 arg1_2 = 0U; sub_DllPokeList_00000264(0U, 0U, arg1_2); }
            var_r0 = 0;
        }
        var_r0_2 = M2C_FIELD(&temp_r4->m_bytes[var_r0], u8 *, 0x43);
        if ((u32) var_r0_2 >= 6U) {
            sub_DllPokeList_00000264(0U, 0U, 0U);
            var_r0_2 = 0;
        }
        temp_r8 = data_DllPokeList_00011348[var_r0_2].m_1;
        if (temp_r8 != var_r6) {
            var_r4 = var_r6 + 1;
            if ((u32) var_r4 <= 5U) {
                do {
                    temp_r5 = self->m_4;
                    var_r0_3 = var_r4;
                    if ((u32) var_r4 >= 8U) {
                        sub_DllPokeList_00000264(0U, 0U, 0U);
                        var_r0_3 = 0;
                    }
                    var_r0_4 = M2C_FIELD(&temp_r5->m_bytes[var_r0_3], u8 *, 0x43);
                    if ((u32) var_r0_4 >= 6U) {
                        sub_DllPokeList_00000264(0U, 0U, 0U);
                        var_r0_4 = 0;
                    }
                    temp_r2 = data_DllPokeList_00011348[var_r0_4].m_1;
                    if (temp_r2 == var_r6) {
                        sub_DllPokeList_0000086C(temp_sl, temp_r8, temp_r2);
                        temp_r8_2 = self->m_4;
                        if (var_r6 >= 8U) {
sub_DllPokeList_00000264(0U, 0U, 0U);
                        }
                        if ((u32) var_r4 >= 8U) {
                            sub_DllPokeList_00000264(0U, 0U, 0U);
                        }
                        temp_r0 = &temp_r8_2->m_bytes[var_r4];
                        temp_r1 = &temp_r8_2->m_bytes[var_r6];
                        temp_r2_2 = M2C_FIELD(temp_r1, u8 *, 0x43);
                        u8 held1 = M2C_FIELD(temp_r0, u8 *, 0x43);
                        M2C_FIELD(temp_r1, u8 *, 0x43) = (u8) held1;
                        M2C_FIELD(temp_r0, u8 *, 0x43) = temp_r2_2;
                        break;
                    }
                    var_r4 += 1;
                } while ((u32) var_r4 <= 5U);
            }
        }
        var_r6 = (u32) (u8) (var_r6 + 1);
    } while (var_r6 <= 5U);
}
