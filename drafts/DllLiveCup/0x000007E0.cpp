//! DllLiveCup:0x000007E0 sub_DllLiveCup_000007E0
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
#include "DllLiveCup/Unk_DllLiveCup_vtable_0000BB54.h"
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


extern "C" s32 sub_DllLiveCup_00000190(...);
extern "C" s32 sub_DllLiveCup_00000198(int, int);
extern "C" s32 sub_DllLiveCup_000001A0(u8, s32, s32);
extern "C" extern void sub_DllLiveCup_000001A8(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllLiveCup_000001B0(int, int, int, int);
extern "C" s32 sub_DllLiveCup_000001B8(...);
extern "C" s32 sub_DllLiveCup_000001C0(...);
extern "C" s32 sub_DllLiveCup_000001C8(...);
extern "C" s32 sub_DllLiveCup_000001D0(...);
extern "C" s32 sub_DllLiveCup_000001D8(...);
extern "C" u8 *sub_DllLiveCup_000001E0(s32);
extern "C" s32 sub_DllLiveCup_000001E8(int);
extern "C" s32 sub_DllLiveCup_000001F0(int);
extern "C" Unk_DllLiveCup_vtable_0000BB54 * sub_DllLiveCup_00000B2C(Unk_DllLiveCup_vtable_0000BB54 *self);
extern "C" s32 sub_DllLiveCup_00001998(...);













extern "C" s32 sub_DllLiveCup_000007E0(Unk_DllLiveCup_vtable_0000BB54 *self, s32 arg1, s32 arg2) {
    s32 temp_r0_8;
    s32 temp_r6;
    u32 temp_r0_2;
    u32 temp_r0_3;
    u32 temp_r0_5;
    u32 temp_r0_6;
    void *temp_r0_4;
    void *temp_r0_7;
    void *temp_r5;
    u8 temp_r0;
    u8 temp_r1;
    u8 var_r0;
    u8 var_r5;
    u8 *temp_r5_2;
    u8 *temp_r5_3;

    temp_r0 = self->m_2c;
    switch (temp_r0) {                              /* switch 1 */
    default:                                        /* switch 1 */
        return 1;
    case 0:                                         /* switch 1 */
        self->m_2d = 0;
        sub_DllLiveCup_00000B2C(self);
        sub_DllLiveCup_00000190(M2C_FIELD(self->m_28, s32 *, 0x28), &self->unk_2E[2]);
        sub_DllLiveCup_00000198(2, 8);
        var_r0 = 1;
block_25:
        self->m_2c = var_r0;
        /* Duplicate return node #48. Try simplifying control flow for better match */
        return 1;
    case 1:                                         /* switch 1 */
        var_r5 = 2;
        if (sub_DllLiveCup_000001A0(temp_r0, arg1, arg2) != 0) {
block_31:
            self->m_2c = var_r5;
        }
        /* Duplicate return node #48. Try simplifying control flow for better match */
        return 1;
    case 2:                                         /* switch 1 */
        if (sub_DllLiveCup_00001998(self->m_4) != 0) {
            temp_r5 = self->m_4;
            if (M2C_FIELD(temp_r5, u8 **, 0x18) == 0) {
                sub_DllLiveCup_000001A8(0U, 0U, 0U);
            }
            temp_r1 = M2C_FIELD(M2C_FIELD(temp_r5, u8 **, 0x18), u8 *, 0x39);
            switch (temp_r1) {                      /* switch 2; irregular */
            default:                                /* switch 2 */
                sub_DllLiveCup_000001A8(0U, 0U, 0U);
                break;
            case 18:                                /* switch 2 */
                M2C_FIELD(self->m_28, s8 *, 0x14) = 0;
                self->m_2d = 1;
                sub_DllLiveCup_000001B8(self->m_8);
                break;
            case 16:                                /* switch 2 */
                M2C_FIELD(self->m_28, s8 *, 0x14) = 1;
                self->m_2d = 1;
                sub_DllLiveCup_000001B8(self->m_8, 0);
                break;
            case 19:                                /* switch 2 */
                M2C_FIELD(self->m_28, s8 *, 0x14) = 2;
                self->m_2d = 1;
                sub_DllLiveCup_000001B8(self->m_8, 0);
                break;
            case 17:                                /* switch 2 */
                sub_DllLiveCup_000001B0(2, 0, 8, 0);
                self->m_2c = 6;
                break;
            }
        }
        if (self->m_2d != 0) {
            sub_DllLiveCup_000001B0(2, 0, 8, 0);
            var_r0 = 3;
            goto block_25;
        }
        /* Duplicate return node #48. Try simplifying control flow for better match */
        return 1;
    case 3:                                         /* switch 1 */
        var_r5 = 4;
        if (sub_DllLiveCup_000001A0(temp_r0, arg1, arg2) != 0) {
            goto block_31;
        }
        /* Duplicate return node #48. Try simplifying control flow for better match */
        return 1;
    case 4:                                         /* switch 1 */
        temp_r0_2 = self->m_8;
        if (M2C_FIELD(M2C_FIELD(temp_r0_2, u8 **, 0), s32 (**)(u32), 0x30)(temp_r0_2) != 0) {
            temp_r0_3 = self->m_8;
            if (temp_r0_3 != 0) {
                M2C_FIELD(M2C_FIELD(temp_r0_3, u8 **, 0), s32 (**)(u32), 0x18)(temp_r0_3);
                self->m_8 = 0;
            }
            temp_r0_4 = self->m_4;
            if (temp_r0_4 != 0) {
                M2C_FIELD(M2C_FIELD(temp_r0_4, u8 **, 0), s32 (**)(void *), 4)(temp_r0_4);
                self->m_4 = 0;
            }
            sub_DllLiveCup_000001C0(self->unk_10);
            self->m_2c = 5;
        case 5:                                     /* switch 1 */
            return 0;
        }
        /* Duplicate return node #48. Try simplifying control flow for better match */
        return 1;
    case 6:                                         /* switch 1 */
        if (sub_DllLiveCup_000001A0(temp_r0, arg1, arg2) != 0) {
            temp_r0_5 = self->m_8;
            if (M2C_FIELD(M2C_FIELD(temp_r0_5, u8 **, 0), s32 (**)(u32), 0x30)(temp_r0_5) != 0) {
                temp_r0_6 = self->m_8;
                if (temp_r0_6 != 0) {
                    M2C_FIELD(M2C_FIELD(temp_r0_6, u8 **, 0), s32 (**)(u32), 0x18)(temp_r0_6);
                    self->m_8 = 0;
                }
                temp_r0_7 = self->m_4;
                if (temp_r0_7 != 0) {
                    M2C_FIELD(M2C_FIELD(temp_r0_7, u8 **, 0), s32 (**)(void *), 4)(temp_r0_7);
                    self->m_4 = 0;
                }
                sub_DllLiveCup_000001C0(self->unk_10);
                self->m_2c = 7;
                sub_DllLiveCup_000001C8(M2C_FIELD(self->m_28, s32 *, 0x28), &self->unk_2E[2], 0);
                sub_DllLiveCup_000001D0(self->m_6c, 0xA);
            }
        }
        /* Duplicate return node #48. Try simplifying control flow for better match */
        return 1;
    case 7:                                         /* switch 1 */
        sub_DllLiveCup_000001D8(&self->unk_2E[2]);
        temp_r5_2 = sub_DllLiveCup_000001E0(M2C_FIELD(M2C_FIELD(self->m_28, u8 **, 0), s32 *, 0x14));
        temp_r6 = sub_DllLiveCup_000001E8(0x16);
        temp_r0_8 = sub_DllLiveCup_000001E8(0x17);
        temp_r5_3 = temp_r5_2 + 0x20;
        M2C_FIELD(temp_r5_2, s32 *, 0x20) = temp_r6;
        M2C_FIELD(temp_r5_3, s32 *, 4) = temp_r0_8;
        M2C_FIELD(temp_r5_3, u8 **, 0x18) = &self->unk_2E[2];
        self->m_2c = 8;
        /* Duplicate return node #48. Try simplifying control flow for better match */
        return 1;
    case 8:                                         /* switch 1 */
        sub_DllLiveCup_000001F0(-1);
        M2C_FIELD(self->m_28, s8 *, 8) = 0;
        self->m_2c = 0;
        /* Duplicate return node #48. Try simplifying control flow for better match */
        return 1;
    }
}
