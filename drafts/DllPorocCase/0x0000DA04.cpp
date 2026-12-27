//@flags: fpreg
//! DllPorocCase:0x0000DA04 sub_DllPorocCase_0000DA04
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;
#include "DllPorocCase/Unk_DllPorocCase_vtable_00010ADC.h"
#include "DllPorocCase/Unk_DllPorocCase_vtable_00010C64.h"
struct Unk_FSPart;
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


extern "C" u8 *sub_DllPorocCase_0000043C(void);
extern "C" u8 *sub_DllPorocCase_000004DC(u8 *);
extern "C" s32 sub_DllPorocCase_00000594(void* a, u32 b, u32 c, u32 d);
extern "C" u32 sub_DllPorocCase_00000CA4(Unk_FSPart* p, u16 a, u16 b, void* heap);
extern "C" u32 sub_DllPorocCase_00000F48(...);
extern "C" s32 sub_DllPorocCase_000068D4(Unk_DllPorocCase_vtable_00010ADC *self, s32, s16 *, s32);
extern "C" s32 sub_DllPorocCase_00006FD0(Unk_DllPorocCase_vtable_00010ADC *self);
extern "C" s32 sub_DllPorocCase_0000799C(Unk_DllPorocCase_vtable_00010ADC *self, s32);
extern "C" s32 sub_DllPorocCase_00007B68(Unk_DllPorocCase_vtable_00010ADC *self, s32, s8);
extern "C" s32 sub_DllPorocCase_00007ECC(Unk_DllPorocCase_vtable_00010ADC *self, s32);



extern s32 data_DllPorocCase_0000F9F0;
extern s32 data_DllPorocCase_000150D4;

extern "C" s32 sub_DllPorocCase_0000DA04(Unk_DllPorocCase_vtable_00010C64 *self) {
    s32 sp0[5];
    s32 *var_r1;
    s16 temp_r0_6;
    s32 var_r2;
    s32 var_r4;
    s32 var_r4_2;
    s8 temp_r0;
    s8 var_r0;
    u16 *var_r0_2;
    u16 var_r3;
    u32 temp_r0_7;
    u32 var_r0_3;
    u8 *temp_r0_10;
    u8 *temp_r0_2;
    u8 *temp_r0_4;
    u8 *temp_r0_8;
    u8 *temp_r0_9;
    u8 *temp_r1;
    void *temp_r3;
    void *temp_r3_2;
    void *temp_r3_3;
    u8 *temp_r4;
    void *temp_r6;
    u8 *temp_r6_2;
    u8 temp_r0_11;
    u8 temp_r0_3;
    u8 temp_r0_5;
    u8 *temp_r1_2;
    s32 cnt;
loop_1:
    temp_r0 = self->m_c;
    switch (temp_r0) {
    case 3:
        goto sw0_3;
    case 0:
        sub_DllPorocCase_0000799C((Unk_DllPorocCase_vtable_00010ADC *) self->m_4, 0);
        sub_DllPorocCase_00007B68((Unk_DllPorocCase_vtable_00010ADC *) self->m_8, 0, (s8) self->m_314);
        self->m_314 = 0;
        self->m_c = (u8) self->m_c + 1;
    case 1:
        sub_DllPorocCase_00006FD0((Unk_DllPorocCase_vtable_00010ADC *) self->m_8);
        temp_r0_2 = (u8 *)(self->m_8);
        temp_r3 = self->m_4;
        sub_DllPorocCase_000068D4((Unk_DllPorocCase_vtable_00010ADC *) temp_r3, (s32) (temp_r0_2 + 0x400 + 0x2A), (s16 *) (temp_r0_2 + 0x400 + 0x32C), (s32) temp_r3);
        if (M2C_FIELD(self->m_8, u8 *, 0x11D) != 0) {
            goto block_46;
        }
        goto block_51;
    case 2:
        temp_r0_3 = M2C_FIELD(self->m_8, u8 *, 0x11D);
        switch (temp_r0_3) {
        case 1:
            var_r0 = 3;
            goto block_43;
        }
        switch (temp_r0_3) {
        case 3:
            var_r0 = 6;
            goto block_43;
        default:
            if (temp_r0_3 != 4) {
                return 0;
            }
            goto block_25;
        case 2:
            self->m_d = 1;
            return 1;
block_25:
            self->m_d = 0;
            return 1;
sw0_3:
            temp_r0_4 = (u8 *)(self->m_8);
            temp_r0_5 = M2C_FIELD(temp_r0_4, u8 *, 0x72A);
            bool h0 = (s32) (temp_r0_5 - 1) <= 0;
            temp_r4 = temp_r0_4 + 0x400 + 0x2A;
            if (h0) {
                break;
            }
            var_r0_2 = (u16 *)(temp_r4 - 6);
            var_r1 = (s32 *)(((u8 *) sp0) - 4);
            if (!(temp_r0_5 & 1)) {
                var_r0_2 = (u16 *)((u8 *)(var_r0_2) + 6);
                var_r1 = (s32 *)((u8 *)(var_r1) + 4);
                *var_r1 = (s32) *var_r0_2;
            }
            var_r3 = M2C_FIELD(var_r0_2, u16 *, 6);
            var_r2 = (s32) (M2C_FIELD(temp_r4, u8 *, 0x300) - 1) >> 1;
            if (var_r2 == 0) {
                break;
            }
loop_30:
            var_r0_2 = (u16 *)((u8 *)(var_r0_2) + 0xC);
            s32 wv = (s32) M2C_FIELD(var_r0_2, u16 *, 0);
            M2C_FIELD(var_r1, s32 *, 4) = (s32) var_r3;
            var_r3 = M2C_FIELD(var_r0_2, u16 *, 6);
            var_r2 -= 1;
            var_r1 = (s32 *)((u8 *)(var_r1) + 8);
            *var_r1 = wv;
            if (var_r2 != 0) {
                goto loop_30;
            }
            break;
        }
        {
            {
                u8 *g_300 = &M2C_FIELD(temp_r4, u8 *, 0x300);
                s32 rc = (*g_300) - 1;
                temp_r0_6 = rc;
            }
        }
        if (!(temp_r0_6 < 0)) {
            M2C_FIELD((((u8 *) sp0) + (temp_r0_6 * 4)), s32 *, 0) = (s32) M2C_FIELD((temp_r4 + (temp_r0_6 * 6)), u16 *, 0);
        }
        temp_r0_7 = sub_DllPorocCase_00000F48(data_DllPorocCase_000150D4, sp0, M2C_FIELD(temp_r4, u8 *, 0x300));
        self->m_310 = temp_r0_7;
        cnt = (s32) M2C_FIELD(self->m_8, u8 *, 0x72A);
        temp_r1 = (u8 *)(self->m_4);
        M2C_FIELD(temp_r1, u32 *, 0x390) = temp_r0_7;
        M2C_FIELD((temp_r1 + 0x390), s32 *, 4) = cnt;
        sub_DllPorocCase_0000799C((Unk_DllPorocCase_vtable_00010ADC *) self->m_4, 1);
        sub_DllPorocCase_00007B68((Unk_DllPorocCase_vtable_00010ADC *) self->m_8, 1, 0);
        temp_r6 = self->m_4;
        var_r4 = 0;
loop_34:
        sub_DllPorocCase_00000594(sub_DllPorocCase_000004DC((u8 *)temp_r6), 0U, M2C_FIELD(((s32 *)((u8 *)(&data_DllPorocCase_0000F9F0) + (var_r4 * 4))), u32 *, 0), 0U);
        var_r4 += 1;
        if (var_r4 < 4) {
            goto loop_34;
        }
        M2C_FIELD(temp_r6, s8 *, 0x399) = 0;
        self->m_c = (u8) self->m_c + 1;
    case 4:
        sub_DllPorocCase_00006FD0((Unk_DllPorocCase_vtable_00010ADC *) self->m_8);
        temp_r0_8 = (u8 *)(self->m_8);
        temp_r3_2 = self->m_4;
        sub_DllPorocCase_000068D4((Unk_DllPorocCase_vtable_00010ADC *) temp_r3_2, (s32) (temp_r0_8 + 0x400 + 0x2A), (s16 *) (temp_r0_8 + 0x400 + 0x32C), (s32) temp_r3_2);
        if (M2C_FIELD(self->m_4, u8 *, 0x398) != 0) {
            goto block_46;
        }
        goto block_51;
    case 5:
        temp_r0_9 = (u8 *)(self->m_8);
        var_r4_2 = 0;
        temp_r6_2 = temp_r0_9 + 0x400 + 0x2A;
        if ((s32) M2C_FIELD(temp_r0_9, u8 *, 0x72A) <= 0) {
            goto block_40;
        }
loop_39:
        sub_DllPorocCase_00000CA4((Unk_FSPart *)(*M2C_FIELD(sub_DllPorocCase_0000043C(), s32 **, 0x1C) + 0x2D4), M2C_FIELD((temp_r6_2 + (var_r4_2 * 6)), u16 *, 0), 1U, 0);
        var_r4_2 += 1;
        if ((s32) M2C_FIELD(temp_r6_2, u8 *, 0x300) > var_r4_2) {
            goto loop_39;
        }
block_40:
        temp_r1_2 = (u8 *)((s8)(*M2C_FIELD(sub_DllPorocCase_0000043C(), s32 **, 0x1C) + 0x1FC00) + 0x3F8 + ((u8) self->m_310 * 4));
        var_r0_3 = M2C_FIELD(temp_r1_2, u32 *, 4) + M2C_FIELD(((u8 *)self->m_8 + 0x400 + 0x2A), u8 *, 0x300);
        if (!(var_r0_3 < 0x3E8U)) {
            var_r0_3 = 0x3E7;
        }
        M2C_FIELD(temp_r1_2, u32 *, 4) = var_r0_3;
        sub_DllPorocCase_00007ECC((Unk_DllPorocCase_vtable_00010ADC *) self->m_8, (s32) temp_r1_2);
        var_r0 = 0;
block_43:
        self->m_c = var_r0;
        goto block_51;
    case 6:
        sub_DllPorocCase_0000799C((Unk_DllPorocCase_vtable_00010ADC *) self->m_4, 2);
        sub_DllPorocCase_00007B68((Unk_DllPorocCase_vtable_00010ADC *) self->m_8, 2, 0);
        self->m_c = (u8) self->m_c + 1;
    case 7:
        sub_DllPorocCase_00006FD0((Unk_DllPorocCase_vtable_00010ADC *) self->m_8);
        temp_r0_10 = (u8 *)(self->m_8);
        temp_r3_3 = self->m_4;
        sub_DllPorocCase_000068D4((Unk_DllPorocCase_vtable_00010ADC *) temp_r3_3, (s32) (temp_r0_10 + 0x400 + 0x2A), (s16 *) (temp_r0_10 + 0x400 + 0x32C), (s32) temp_r3_3);
        if (M2C_FIELD(self->m_8, u8 *, 0x11D) == 0) {
            goto block_51;
        }
block_46:
        self->m_c = (u8) self->m_c + 1;
        goto loop_1;
    case 8:
        temp_r0_11 = M2C_FIELD(self->m_8, u8 *, 0x11D);
        if (!(temp_r0_11 != 6)) {
            var_r0 = 0;
            goto block_43;
        }
        if (temp_r0_11 != 7) {
            goto block_51;
        }
        var_r0 = 9;
        goto block_43;
    default:
block_51:
        return 0;
    case 9:
        sub_DllPorocCase_0000799C((Unk_DllPorocCase_vtable_00010ADC *) self->m_4, 0);
        sub_DllPorocCase_00007B68((Unk_DllPorocCase_vtable_00010ADC *) self->m_8, 0, 0);
        sub_DllPorocCase_00007B68((Unk_DllPorocCase_vtable_00010ADC *) self->m_8, 3, 0);
        var_r0 = 1;
        goto block_43;
    }
}
