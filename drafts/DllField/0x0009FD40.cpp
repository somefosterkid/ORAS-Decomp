//@flags: fpreg
//! DllField:0x0009FD40 sub_DllField_0009FD40
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
#include "DllField/Unk_DllField_this_0009ED8C.h"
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


extern "C" s32 sub_DllField_00000F40(...);
extern "C" s32 sub_DllField_00000F48(...);
extern "C" s32 sub_DllField_00004478(...);
extern "C" s32 sub_DllField_00004480(...);
extern "C" s32 sub_DllField_00004488(...);
extern "C" s32 sub_DllField_00004D00(...);
extern "C" s32 sub_DllField_00004D10(...);
extern "C" s32 sub_DllField_00004D18(...);
extern "C" s32 sub_DllField_00004D50(...);
extern "C" s32 sub_DllField_00004D58(...);










extern "C" void sub_DllField_0009FD40(Unk_DllField_this_0009ED8C *self) {
    u32 sp10[6];
    s32 var_r0;
    s32 var_r0_2;
  Unk_DllField_this_0009ED8C * self_l = self;
    if (self_l->m_AB8 != 0) {
        if (self_l->m_AB9 == 0) {
            u32 var_r5 = 0;
            do {
                s32 temp_r6 = sub_DllField_00000F40(self_l->m_18, 2);
                s32 temp_r0 = sub_DllField_00000F40(self_l->m_18, 0);
                sub_DllField_00000F48(M2C_FIELD((((Unk_DllField_this_0009ED8C *) &M2C_FIELD(self_l, u8 *, (var_r5 * 4)))), s32 *, 0xAE4), self_l->m_18, 0, temp_r0, temp_r6, 0xFFFF);
                var_r5 += 1;
            } while (var_r5 < 2U);
        }
        s32 temp_r5 = sub_DllField_00004480(self_l->m_18, 2);
        s32 temp_r5_2 = sub_DllField_00004488(sub_DllField_00004478(self_l->m_18), temp_r5);
        s32 temp_r6_2 = sub_DllField_00004480(self_l->m_18, 0);
        s32 temp_r3 = sub_DllField_00004488(sub_DllField_00004478(self_l->m_18), temp_r6_2);
        sub_DllField_00004D50(self_l->m_34, self_l->m_18, self_l->m_AAC, temp_r3, temp_r5_2, 0xB, 0);
        s32 temp_r5_3 = sub_DllField_00004480(self_l->m_18, 2);
        s32 temp_r5_4 = sub_DllField_00004488(sub_DllField_00004478(self_l->m_18), temp_r5_3);
        s32 temp_r8 = sub_DllField_00004480(self_l->m_18, 0);
        s32 temp_r3_2 = sub_DllField_00004488(sub_DllField_00004478(self_l->m_18), temp_r8);
        sub_DllField_00004D50(self_l->m_34, self_l->m_18, self_l->m_AB4, temp_r3_2, temp_r5_4, 0xD, 0);
        sp10[0] = self_l->m_18;
        M2C_FIELD(sp10, s32 *, 0x4) = M2C_FIELD((((Unk_DllField_this_0009ED8C *) &M2C_FIELD(self_l, u8 *, 0x800))), s32 *, 0x2B4);
        u8 * temp_r5_5 = M2C_FIELD(self_l->m_34, u8 **, 0x48);
        s32 temp_r0_2 = sub_DllField_00004480(self_l->m_18, 0);
        switch (temp_r0_2) {
            /* switch 1; irregular */
        case 0:
            /* switch 1 */
            var_r0 = M2C_FIELD(temp_r5_5, s32 *, 0x10F0);
            break;
        case 1:
            /* switch 1 */
            var_r0 = M2C_FIELD(temp_r5_5, s32 *, 0x10F4);
            break;
        default:
            /* switch 1 */
            var_r0 = M2C_FIELD(temp_r5_5, s32 *, 0x10FC);
            break;
        case 2:
            /* switch 1 */
            var_r0 = M2C_FIELD(temp_r5_5, s32 *, 0x10F8);
            break;
        }
        M2C_FIELD(sp10, s32 *, 0x8) = var_r0;
        u8 * temp_r5_6 = M2C_FIELD(self_l->m_34, u8 **, 0x48);
        s32 temp_r0_3 = sub_DllField_00004480(self_l->m_18, 2);
        switch (temp_r0_3) {
            /* switch 2; irregular */
        case 0:
            /* switch 2 */
            var_r0_2 = M2C_FIELD(temp_r5_6, s32 *, 0x10F0);
            break;
        case 1:
            /* switch 2 */
            var_r0_2 = M2C_FIELD(temp_r5_6, s32 *, 0x10F4);
            break;
        default:
            /* switch 2 */
            var_r0_2 = M2C_FIELD(temp_r5_6, s32 *, 0x10FC);
            break;
        case 2:
            /* switch 2 */
            var_r0_2 = M2C_FIELD(temp_r5_6, s32 *, 0x10F8);
            break;
        }
        M2C_FIELD(sp10, s32 *, 0xC) = var_r0_2;
        M2C_FIELD(sp10, s32 *, 0x10) = -1;
        M2C_FIELD(sp10, s8 *, 0x14) = 1;
        M2C_FIELD(sp10, s8 *, 0x15) = 0;
        M2C_FIELD(sp10, s8 *, 0x16) = 0;
        sub_DllField_00004D58(self_l->m_34, &sp10[0]);
        sub_DllField_00004D00(self_l->m_34, self_l->m_18, self_l->m_AAC, 0);
        if (self_l->m_AB9 == 1) {
            u32 var_r5_2 = 0;
            do {
                s32 temp_r6_3 = sub_DllField_00000F40(self_l->m_18, 2);
                s32 temp_r0_4 = sub_DllField_00000F40(self_l->m_18, 0);
                sub_DllField_00000F48(M2C_FIELD((((Unk_DllField_this_0009ED8C *) &M2C_FIELD(self_l, u8 *, (var_r5_2 * 4)))), s32 *, 0xAE4), self_l->m_18, 0, temp_r0_4, temp_r6_3, 0xFFFF);
                var_r5_2 += 1;
            } while (var_r5_2 < 2U);
        }
        if (self_l->m_BC0 != 0) {
            sub_DllField_00004D18((self_l->m_BC0), sub_DllField_00004D10(self_l->m_14), (self_l->m_BC0));
        }
    }
}
