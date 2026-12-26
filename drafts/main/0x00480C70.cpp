//! 0x00480C70 sub_main_00480C70
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;
#include "main/Unk_main_flow_00480A6C_A0.h"
#include "Unk_main_vtable_005D66D0.h"
#include "Unk_main_vtable_005DAE24.h"
#include "Unk_main_vtable_005E118C.h"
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


extern "C" s32 _ZdaPv(...);
extern "C" s32 _ZdlPv(...);
extern "C" extern void sub_0014EA9C(u32 a, u32 b, u32 c);
extern "C" u32 sub_main_00397F0C(u8 *, u32, u32);
extern "C" u64 sub_main_00481204(Unk_main_vtable_005E118C *self, s32, Unk_main_vtable_005D66D0 *, Unk_main_vtable_005DAE24 *);
extern "C" s32 sub_main_004813AC(Unk_main_vtable_005E118C *self);


extern "C" void sub_main_00480C70(Unk_main_flow_00480A6C_A0 *self, s32 arg1, Unk_main_vtable_005D66D0 *arg2, Unk_main_vtable_005DAE24 *arg3, s32 arg4, Unk_main_vtable_005DAE24 *arg5, u32 arg6) {
    s32 arg1_c = arg1;
    s32 *temp_r1;
    s32 temp_r0_2;
    u8 *temp_r0;
    s32 arg1_l = arg1_c;
    if (arg2 == 0) {
        goto block_3;
    }
    if (M2C_FIELD(M2C_FIELD(self, u8 **, 0), s32 (**)(Unk_main_flow_00480A6C_A0 *, u32), 0xBC)(self, arg6) != 0) {
        goto block_11;
block_3:
        temp_r0 = (u8 *)(self->m_160);
        { s32 arg7_2 = 0; temp_r1 = M2C_FIELD((temp_r0 + (arg6 * 4)), s32 **, arg7_2); }
        if (temp_r1 != 0) {
            if (temp_r0 != 0) {
                if (*temp_r1 != 0) {
                    _ZdaPv();
                    {
                        void * *g_160 = &self->m_160;
                        *M2C_FIELD(((u8 *)(*g_160) + (arg6 * 4)), s32 **, 0) = 0;
                        { void * *g_160 = &self->m_160; if (M2C_FIELD(((u8 *)(*g_160) + (arg6 * 4)), s32 *, 0) == 0) {
                            return;
                        } }
}
                }
                _ZdlPv(M2C_FIELD(((u8 *)self->m_160 + (arg6 * 4)), s32 *, 0));
                M2C_FIELD(((u8 *)self->m_160 + (arg6 * 4)), s32 *, 0) = 0;
            }
block_8:
            return;
        }
        
        
        sub_main_00397F0C(self->m_pad0, arg6, 0U);
        return;
    }
    {
        s8 sp0[20];
        sp0[0] = 0;
        M2C_FIELD(sp0, s32 *, 0x4) = 0;
        M2C_FIELD(sp0, s32 *, 0xC) = 0;
        *(Unk_main_vtable_005D66D0 * *)(sp0 + 8) = arg2;
        M2C_FIELD(sp0, s32 *, 0x10) = 0;
        M2C_FIELD(M2C_FIELD(self, u8 **, 0), s32 (**)(Unk_main_flow_00480A6C_A0 *, s32, u32, s8 *), 0xB8)(self, arg1_l, arg6, &sp0[0]);
block_11:
        temp_r0_2 = sub_main_004813AC((Unk_main_vtable_005E118C *) arg2);
        if (temp_r0_2 == 0) {
            goto block_14;
        }
        if (temp_r0_2 != 1) {
            sub_0014EA9C(0U, 0U, 0U);
block_14:
            sub_main_00397F0C(self->m_pad0, arg6, (u32) arg2);
        }
        M2C_FIELD(sp0, u32 *, 0) = arg6;
        {
            Unk_main_vtable_005E118C * ld0 = (Unk_main_vtable_005E118C *) self;
            sub_main_00481204(ld0, arg1_l, arg2, arg5);
        }
        return;
    }
}
