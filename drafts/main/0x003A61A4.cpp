//@flags: fpreg
//! 0x003A61A4 sub_main_003A61A4
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;
#include "Unk_main_vtable_005DE3CC.h"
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


extern "C" s32 sub_main_003A6FD4(Unk_main_vtable_005DE3CC *self, u32 *);
extern "C" s32 sub_main_003A61A4(Unk_main_vtable_005DE3CC *self, u8 *arg1, s32 arg2, u32 arg3) {
    u32 sp0;
    s32 temp_r1_2;
    s32 temp_r1_2_c2;
    s32 temp_r1_2_c;
    u16 temp_r0;
    u8 temp_r0_4;
    u8 temp_r1;
    u8 var_r0;
    if (self->m_94 == 0) {
        self->m_94 = 1;
    }
    if (self->m_3e != 0) {
        { u8 st = 1; self->m_2d = st; }
        self->m_94 = 1;
        return 4;
    }
    temp_r1 = self->m_24 + 1;
    u8 h2 = self->m_23;
    self->m_24 = temp_r1;
    u32 rhs = (u32) h2;
    u8 * h4 = arg1;
    if (!((u32) temp_r1 <= rhs)) {
        self->m_24 = 0;
        temp_r1_2 = sub_main_003A6FD4(self, &sp0);
        temp_r1_2_c2 = temp_r1_2;
        temp_r1_2_c = temp_r1_2_c2;
        if (self->m_3d != 0) {
            {
                f32 *at = &M2C_FIELD(self, f32 *, 0x68);
            }
            {
                s32 w1 = (s32) self->m_40.m_4[1];
                s32 w2 = (s32) self->m_40.m_4[2];
                s32 w3 = (s32) self->m_40.m_4[3];
                s32 w4 = (s32) self->m_40.m_4[4];
                s32 w5 = (s32) self->m_40.m_4[5];
                s32 w6 = (s32) self->m_40.m_4[6];
                s32 w7 = (s32) self->m_40.m_4[7];
                s32 w8 = (s32) self->m_40.m_4[8];
                s32 w0 = (s32) self->m_40.m_4[0];
                self->m_68.m_4[0] = w0;
                u32 * h1 = self->m_68.m_4;
                self->m_68.m_4[1] = w1;
                h1[2] = w2;
                u32 * h0 = h1;
                h1[3] = w3;
                h1[4] = w4;
                h1[5] = w5;
                h1[6] = w6;
                h1[7] = w7;
                h0[8] = w8;
            }
            temp_r0 = self->m_68.m_0;
            if (temp_r0 != 0xBE00) {
                if (temp_r0 == 0xBE01) {
                    goto block_9;
                }
                goto block_15;
            }
block_9:
            self->m_21 += 1;
            self->m_22 += 1;
            {
                s8 *at_2 = &M2C_FIELD(arg1, s8 *, 0);
                *at_2 = 1;
            }
            var_r0 = 2;
block_10:
            self->m_2d = var_r0;
        } else {
            M2C_FIELD(M2C_FIELD(((Unk_main_vtable_005DE3CC_Text *) (self->m_4[self->m_25].m_0)), u8 **, 0), s32 (**)(Unk_main_vtable_005DE3CC_Text *, s32, s32, u16), 0x88)(((Unk_main_vtable_005DE3CC_Text *) (self->m_4[self->m_25].m_0)), temp_r1_2_c, 0, (u16) sp0);
            if (self->m_3c == 0) {
                goto block_14;
            }
            M2C_FIELD(h4, s8 *, 0) = 1;
            self->m_2d = 6;
        }
        self->m_94 = 1;
    }
block_14:
    return 1;
block_15:
    M2C_FIELD(M2C_FIELD(((Unk_main_vtable_005DE3CC_Text *) (self->m_4[self->m_25].m_0)), u8 **, 0), s32 (**)(Unk_main_vtable_005DE3CC_Text *, s32, s32, u16), 0x88)(((Unk_main_vtable_005DE3CC_Text *) (self->m_4[self->m_25].m_0)), temp_r1_2_c, 0, (u16) sp0);
    temp_r0_4 = M2C_FIELD(M2C_FIELD(self, u8 **, 0), u8 (**)(Unk_main_vtable_005DE3CC *, Unk_main_vtable_005DE3CC_Cursor *), 0x28)(self, &self->m_68);
    self->m_93 = temp_r0_4;
    if (self->m_3c != 0) {
        var_r0 = 6;
        s8 kept = 1;
        M2C_FIELD(arg1, s8 *, 0) = kept;
        goto block_10;
    }
    if (temp_r0_4 != 0) {
        goto block_19;
    }
    M2C_FIELD(arg1, s8 *, 0) = 2;
    return 1;
block_19:
    M2C_FIELD(arg1, s8 *, 0) = 1;
block_20:
    return 1;
}
