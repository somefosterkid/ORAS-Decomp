//! 0x004906A8 sub_main_004906A8
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
#include "main/Unk_main_flow_0048F3A0_A0.h"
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
#define M2C_BITWISE(type, expr) ((type)(expr))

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


extern "C" s32 sub_00126174(u16, int, int);
extern "C" s32 sub_main_0044FD40(...);
extern "C" s32 sub_main_00450470(s32, s32);
extern "C" void sub_main_0048F5A4(Unk_main_flow_0048F3A0_A0 *self);
extern "C" void sub_main_004907B0(Unk_main_flow_0048F3A0_A0 *self);



extern "C" s32 sub_main_004906A8(Unk_main_flow_0048F3A0_A0 *self, s32 arg1) {
    s32 h1;
    s32 temp_r0_2;
    Unk_main_vtable_005DF63C *temp_r0;
    Unk_main_vtable_005DF63C *temp_r0_3;
    if (arg1 != 0) {
        temp_r0 = self->m_64;
        bool h5 = (temp_r0 != 0) && ((u8) self->m_f9 != 0);
        s16 h3 = 0;
        if (h5) {
            if ((u8) self->m_f8 != h3) {
                sub_main_00450470(*(u32 *)((u8 *)self + 0x64), h3);
            } else {
                {
                    int k0 = (s16)h3;
                    int k1 = -1;
                    sub_main_0044FD40(temp_r0, k0, k1);
                }
            }
        }
        sub_main_0048F5A4(self);
        sub_main_004907B0(self);
        self->m_fa = 0;
        return 1;
    }
    temp_r0_2 = self->m_30;
    if (!(temp_r0_2 != 0)) {
        sub_main_0048F5A4(self);
        self->m_30 += 1;
        return 0;
    } else {
        s32 h0 = 0;
        if (temp_r0_2 != 1) {
            temp_r0_2 = 0;
            s32 h2 = 0;
            h1 = 0;
            sub_00126174(h2, h1, temp_r0_2);
            /* Duplicate return node #10. Try simplifying control flow for better match */
            return 0;
        }
        temp_r0_3 = self->m_64;
        arg1 = h0;
        if ((temp_r0_3 != 0) && ((u8) self->m_f9 != 0)) {
            u32 h4 = *(u32 *)((u8 *)self + 0x64);
            u32 h6 = h4;
            if ((u8) self->m_f8 != arg1) {
                sub_main_00450470(h6, arg1);
            } else {
                {
                    int k2 = arg1;
                    int k3 = -1;
                    sub_main_0044FD40(temp_r0_3, k2, k3);
                }
            }
        }
        sub_main_004907B0(self);
        self->m_30 = 0;
        self->m_fa = 0;
        return 1;
    }
}
