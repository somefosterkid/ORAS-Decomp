//@flags: noai
//! DllBattle:0x000D2104 sub_DllBattle_000D2104
#include "types.h"
#include "DllBattle/sub_DllBattle_0007A934.h"
#include "DllBattle/Unk_DllBattle_000D2104.h"
#include "DllBattle/Unk_DllBattle_0006783C.h"
#include "DllBattle/Unk_DllBattle_struct_00005E64_A1.h"

// kept for its caller
namespace u_0007A934 {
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


extern "C" extern void sub_DllBattle_000003A8(u32 a, u32 b, u32 c);
extern "C" u32 sub_DllBattle_00000420(...);
extern "C" u32 sub_DllBattle_0006783C(Unk_DllBattle_0006783C *, u32);
extern "C" u32 sub_DllBattle_0007A8BC(Unk_DllBattle_struct_00005E64_A1 *self, u32);

extern u8 data_DllBattle_000DC410[];

extern "C" u32 sub_DllBattle_0007A934(Unk_DllBattle_struct_00005E64_A1 *self, u32 arg1) {
    const u8 *temp_r1_l;
    u16 arg2_0;
    u16 var_r0;
    u16 var_r4;
    u32 temp_r0;
    const u8 *temp_r1;
    temp_r0 = sub_DllBattle_0006783C((Unk_DllBattle_0006783C *) self, arg1);
    switch (temp_r0) {
    case 8:
        var_r4 = (u16) sub_DllBattle_0007A8BC(self, temp_r0);
        u8 var_r0_2 = self->m_100[4];
        if ((u32) var_r0_2 < 0xDU) {
            temp_r1 = &data_DllBattle_000DC410[var_r0_2 * 2];
            temp_r1_l = temp_r1;
            arg2_0 = (u16) (temp_r1_l[0] * var_r4);
            return sub_DllBattle_00000420(arg2_0, temp_r1_l[1]);
        }
        sub_DllBattle_000003A8(0U, 0U, 0U);
        var_r0 = var_r4;
        return (u32) var_r0;
    case 9:
        var_r4 = (u16) sub_DllBattle_0007A8BC(self, temp_r0);
        var_r0_2 = self->m_100[5];
        if ((u32) var_r0_2 < 0xDU) {
            temp_r1 = &data_DllBattle_000DC410[var_r0_2 * 2];
            temp_r1_l = temp_r1;
            arg2_0 = (u16) (temp_r1_l[0] * var_r4);
            return sub_DllBattle_00000420(arg2_0, temp_r1_l[1]);
        }
        sub_DllBattle_000003A8(0U, 0U, 0U);
        var_r0 = var_r4;
        return (u32) var_r0;
    case 10:
        var_r4 = (u16) sub_DllBattle_0007A8BC(self, temp_r0);
        var_r0_2 = self->m_100[6];
        if ((u32) var_r0_2 < 0xDU) {
            temp_r1 = &data_DllBattle_000DC410[var_r0_2 * 2];
            temp_r1_l = temp_r1;
            arg2_0 = (u16) (temp_r1_l[0] * var_r4);
            return sub_DllBattle_00000420(arg2_0, temp_r1_l[1]);
        }
        sub_DllBattle_000003A8(0U, 0U, 0U);
        var_r0 = var_r4;
        return (u32) var_r0;
    case 11:
        var_r4 = (u16) sub_DllBattle_0007A8BC(self, temp_r0);
        var_r0_2 = self->m_100[7];
        if ((u32) var_r0_2 < 0xDU) {
            temp_r1 = &data_DllBattle_000DC410[var_r0_2 * 2];
            temp_r1_l = temp_r1;
            arg2_0 = (u16) (temp_r1_l[0] * var_r4);
            return sub_DllBattle_00000420(arg2_0, temp_r1_l[1]);
        }
        sub_DllBattle_000003A8(0U, 0U, 0U);
        var_r0 = var_r4;
        return (u32) var_r0;
    case 12:
        var_r4 = (u16) sub_DllBattle_0007A8BC(self, temp_r0);
        var_r0_2 = self->m_100[8];
        if (!((u32) var_r0_2 >= 0xDU)) {
            temp_r1 = &data_DllBattle_000DC410[var_r0_2 * 2];
            temp_r1_l = temp_r1;
            arg2_0 = (u16) (temp_r1_l[0] * var_r4);
            return sub_DllBattle_00000420(arg2_0, temp_r1_l[1]);
        }
        sub_DllBattle_000003A8(0U, 0U, 0U);
        var_r0 = var_r4;
        return (u32) var_r0;
    case 1:
        return (u32) (s8) self->m_100[4];
    case 2:
        return (u32) (s8) self->m_100[5];
    case 3:
        return (u32) (s8) self->m_100[6];
    case 4:
        return (u32) (s8) self->m_100[7];
    case 5:
        return (u32) (s8) self->m_100[8];
    case 6:
        return (u32) (s8) self->m_100[9];
    case 7:
        return (u32) (s8) self->m_100[10];
    case 15:
        return (u32) self->unk_16[2];
    case 18:
        return (u32) self->m_100[3];
    case 13:
        return (u32) self->m_10;
    case 14:
        return (u32) self->m_e;
    case 20:
        return (u32) self->unk_1A;
    case 17:
        if (self->m_1c[16] & 7) {
            var_r0 = 0;
            return (u32) var_r0;
        }
        return (u32) M2C_FIELD(self, u16 *, 0x14E);
    case 19:
        return M2C_FIELD(self, u32 *, 8);
    case 0:
    default:
        sub_DllBattle_000003A8(0U, 0U, 0U);
        return 0U;
    case 16:
        return (u32) M2C_FIELD(self, u16 *, 0x14E);
    }
}
}
using ::u_0007A934::sub_DllBattle_0007A934;

extern "C" void sub_DllBattle_000003A8(u32 a, u32 b, u32 c);

static __forceinline u32 Fraction(Unk_DllBattle_000D2104 *self, u32 shift) {
    u32 value = sub_DllBattle_0007A934(self, 0xe) >> shift;
    u32 value_c = value;
    if (value_c == 0) {
        value = 1;
    }
    return value;
}

static __forceinline bool IsActive(const Unk_DllBattle_000D2104 *self, u32 id) {
    return (self->m_1c[id] & 7) != 0;
}

extern "C" u32 sub_DllBattle_000D2104(Unk_DllBattle_000D2104 *self, u32 id) {
    Unk_DllBattle_000D2104 *self_c = self;
    Unk_DllBattle_000D2104 * arg1_0 = self_c;
    u32 arg2_1 = id;
    if (id >= 0x26) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    if (IsActive(arg1_0, arg2_1)) {
        u32 cond;
        switch (id) {
        case 5:
            {
                cond = self_c->m_1c[5];
                if ((cond & 7) == 1 && (cond & 0x1f8) == 0x78) {
                    u32 frac = Fraction(self_c, 4);
                    return Fraction(self_c, 4) * self_c->m_b9;
                }
                return Fraction(self_c, 3);
            }
        case 4:
            return Fraction(self_c, 3);
        case 9:
            if (IsActive(self_c, 2)) {
                return Fraction(self_c, 2);
            }
            break;
        case 10:
            return Fraction(self_c, 2);
        }
    }
    return 0;
}
