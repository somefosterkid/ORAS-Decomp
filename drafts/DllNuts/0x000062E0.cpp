//@flags: fpreg
//! DllNuts:0x000062E0 sub_DllNuts_000062E0
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
#include "DllNuts/Unk_DllNuts_vtable_0000E704.h"
#include "DllNuts/Unk_DllNuts_flow_000022CC_A0.h"
#include "DllNuts/Unk_DllNuts_this_00000750.h"
#include "DllNuts/Unk_DllNuts_this_00004540.h"
#include "DllSparring/Unk_DllSparring_vtable_00019638.h"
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


extern "C" s32 sub_DllNuts_00000188(f32 speed);
extern "C" s32 sub_DllNuts_000001D8(s32, int);
extern "C" s32 sub_DllNuts_000001E0(...);
extern "C" s32 sub_DllNuts_000002D8(int, int, int, s32);
extern "C" s32 sub_DllNuts_000003E8(s32, int, int);
extern "C" s32 sub_DllNuts_00000540(s32);
extern "C" s32 sub_DllNuts_000009E8(Unk_DllNuts_this_00000750 *self, s32, u32);
extern "C" s32 sub_DllNuts_00004540(Unk_DllNuts_this_00004540 *self, s32 *);
extern "C" s32 sub_DllNuts_000048BC(Unk_DllNuts_flow_000022CC_A0 *self, Unk_DllSparring_vtable_00019638 *);
extern "C" s32 sub_DllNuts_000049C8(Unk_DllNuts_Part *, int);
extern "C" s32 sub_DllNuts_00004B10(...);
extern "C" s32 sub_DllNuts_00004C80(...);
extern "C" s32 sub_DllNuts_00004CCC(...);










static inline void TwinHeld(Unk_DllNuts_Part * temp_r5_4, Unk_DllNuts_Part * var_r1, int kHeld)
{
    if (!(M2C_FIELD(temp_r5_4, u8 *, 0x22C) != kHeld)) {
      sub_DllNuts_00004540((Unk_DllNuts_this_00004540 *) temp_r5_4, (s32 *) var_r1);
    }
}

static inline void TwinHeld(Unk_DllNuts_Part * temp_r5_6, Unk_DllNuts_Part * var_r1_2, u16 kHeld)
{
    if (!(M2C_FIELD(temp_r5_6, u8 *, 0x22C) != kHeld)) {
      sub_DllNuts_00004540((Unk_DllNuts_this_00004540 *) temp_r5_6, (s32 *) var_r1_2);
    }
}

//! DllNuts:0x000062E0 sub_DllNuts_000062E0
extern "C" s32 sub_DllNuts_000062E0(Unk_DllNuts_vtable_0000E704 *self) {
    Unk_DllNuts_Part *temp_r0;
    Unk_DllNuts_Part *temp_r0_2;
    Unk_DllNuts_Part *temp_r0_3;
    Unk_DllNuts_Part *temp_r0_4;
    Unk_DllNuts_Part *temp_r0_5;
    Unk_DllNuts_Part *temp_r0_6;
    Unk_DllNuts_Part *temp_r4;
    Unk_DllNuts_Part *temp_r5;
    Unk_DllNuts_Part *temp_r5_2;
    Unk_DllNuts_Part *temp_r5_3;
    Unk_DllNuts_Part *temp_r5_4;
    Unk_DllNuts_Part *temp_r5_5;
    Unk_DllNuts_Part *temp_r5_6;
    u8 *temp_r5_7;
    u32 *p21c;
    Unk_DllNuts_Part *var_r1;
    Unk_DllNuts_Part *var_r1_2;
    s8 var_r0_2;
    u32 temp_r1;
    u32 temp_r1_2;
    u32 var_r0;
    Unk_DllNuts_Part *temp_r1_3;
    Unk_DllNuts_Part *temp_r1_3_c;
    sub_DllNuts_00004C80(self->m_part6c, 0);
    f32 speed = 1.0f;
    if (self->m_params.m_34 == 3) {
        goto block_5;
    }
    if ((s32) self->m_params.m_38 > 0) {
        goto block_6;
    }
block_2:
    sub_DllNuts_00000188(speed);
    temp_r5 = self->m_part74;
    sub_DllNuts_000048BC((Unk_DllNuts_flow_000022CC_A0 *) temp_r5, (Unk_DllSparring_vtable_00019638 *) ((u8 *) self->m_part7c + 0x64));
    sub_DllNuts_00000540(M2C_FIELD(temp_r5, s32 *, 0xC));
    temp_r0 = self->m_part74;
    temp_r1 = M2C_FIELD(temp_r0, u32 *, 0x184);
    if (temp_r1 == -1U) {
        goto block_13;
    }
    if (temp_r1 >= 0xAU) {
        goto block_13;
    }
    var_r1 = ((Unk_DllNuts_Part *) &M2C_FIELD(temp_r0, u8 *, (temp_r1 * 0x24) + 0x1C));
    goto block_14;
block_5:
    if ((s32) self->m_params.m_3c <= 0) {
        goto block_2;
    }
block_6:
    if (!(self->m_id58 == 3)) {
        var_r0 = self->m_params.m_38 - 1;
        self->m_params.m_38 = var_r0;
        if (!((s32) var_r0 > 0)) {
            var_r0 = 0;
        }
        self->m_params.m_38 = var_r0;
    }
    p21c = (u32 *) ((u8 *) self->m_part7c + 0x21C);
    temp_r5_2 = self->m_part70;
    sub_DllNuts_00004B10(temp_r5_2, 0, *p21c);
    sub_DllNuts_000001E0(M2C_FIELD(temp_r5_2, s32 *, 0xC), sub_DllNuts_000001D8(M2C_FIELD(M2C_FIELD(temp_r5_2, u8 **, 0x14), s32 *, 0x18), 1), M2C_FIELD(M2C_FIELD(temp_r5_2, u8 **, 0x14), s32 *, 0x1C));
    sub_DllNuts_00000540(M2C_FIELD(temp_r5_2, s32 *, 0xC));
    temp_r5_3 = self->m_part74;
    sub_DllNuts_000048BC((Unk_DllNuts_flow_000022CC_A0 *) temp_r5_3, (Unk_DllSparring_vtable_00019638 *) ((u8 *) self->m_part7c + 0x64));
    sub_DllNuts_00000540(M2C_FIELD(temp_r5_3, s32 *, 0xC));
    temp_r0_2 = self->m_part74;
    temp_r1_2 = M2C_FIELD(temp_r0_2, u32 *, 0x184);
    if (temp_r1_2 == -1U) {
        goto block_29;
    }
    if (temp_r1_2 >= 0xAU) {
        goto block_29;
    }
    var_r1_2 = ((Unk_DllNuts_Part *) &M2C_FIELD(temp_r0_2, u8 *, (temp_r1_2 * 0x24) + 0x1C));
    goto block_30;
block_13:
    var_r1 = ((Unk_DllNuts_Part *) &M2C_FIELD(temp_r0, u8 *, 0x1C));
block_14:
    temp_r5_4 = self->m_part7c;
    TwinHeld(temp_r5_4, var_r1, 0);
    sub_DllNuts_00000540(M2C_FIELD(temp_r5_4, s32 *, 0xC));
    temp_r0_3 = self->m_part84;
    if (!(M2C_FIELD(temp_r0_3, s32 *, 0x30) != -1)) {
        M2C_FIELD(temp_r0_3, s32 *, 0x30) = 0;
        sub_DllNuts_000002D8(0x100035, 0, -1, 0);
    }
    temp_r0_4 = self->m_part84;
    if (!(M2C_FIELD(temp_r0_4, s32 *, 0x5C) != -1)) {
        M2C_FIELD(temp_r0_4, s32 *, 0x5C) = 0;
        sub_DllNuts_000002D8(0x100035, 0, -1, 0);
    }
    temp_r0_5 = self->m_part84;
    if (!(M2C_FIELD(temp_r0_5, s32 *, 0x88) != -1)) {
        {
            s32 *at_2 = &M2C_FIELD(temp_r0_5, s32 *, 0x88);
            *at_2 = 0;
        }
        sub_DllNuts_000002D8(0x100035, 0, -1, 0);
    }
    sub_DllNuts_00004CCC(self->m_part84, 2);
    temp_r0_6 = self->m_part84;
    if (M2C_FIELD(temp_r0_6, s32 *, 0x30) != 0xA) {
        goto block_42;
    }
    sub_DllNuts_000003E8(M2C_FIELD(temp_r0_6, s32 *, 0xC), 0, 1);
    if (!(self->m_id58 == 3)) {
        temp_r5_5 = self->m_part70;
        {
            int k0 = 1;
            unsigned int k1 = 0U;
            int k2 = 0;
            sub_DllNuts_00004B10(temp_r5_5, k0, k1, k2);
        }
        sub_DllNuts_000001E0(M2C_FIELD(temp_r5_5, s32 *, 0xC), sub_DllNuts_000001D8(M2C_FIELD(M2C_FIELD(temp_r5_5, u8 **, 0x14), s32 *, 0x18), 1), M2C_FIELD(M2C_FIELD(temp_r5_5, u8 **, 0x14), s32 *, 0x1C));
        sub_DllNuts_00000540(M2C_FIELD(temp_r5_5, s32 *, 0xC));
        if (M2C_FIELD(self->m_part70, u8 *, 0x1C) == 1) {
            return 4;
        }
        return 3;
    }
    sub_DllNuts_000002D8(0x10001A, 0, -1, 0);
    return 4;
block_29:
    var_r1_2 = ((Unk_DllNuts_Part *) &M2C_FIELD(temp_r0_2, u8 *, 0x1C));
block_30:
    temp_r5_6 = self->m_part7c;
    TwinHeld(temp_r5_6, var_r1_2, 0);
    sub_DllNuts_00000540(M2C_FIELD(temp_r5_6, s32 *, 0xC));
    temp_r5_7 = (u8 *) self->m_part7c + 0x64;
    sub_DllNuts_000009E8((Unk_DllNuts_this_00000750 *) self->m_part80, (s32) temp_r5_7, *p21c);
    sub_DllNuts_00004CCC(self->m_part84, 1);
    if (!(self->m_id58 != 3)) {
        var_r0_2 = 0;
        goto loop_35;
    }
    goto block_41;
loop_35:
    s8 var_r0_2_t70 = var_r0_2;
    temp_r1_3 = ((Unk_DllNuts_Part *) &M2C_FIELD(temp_r5_7, u8 *, (var_r0_2_t70 * 0x2C)));
    temp_r1_3_c = temp_r1_3;
    if (!(M2C_FIELD(temp_r1_3_c, u8 *, 0x24) != 5)) {
        if (M2C_FIELD(temp_r1_3_c, u8 *, 0x28) != 1) {
            goto block_38;
        }
        goto block_39;
    }
block_38:
    goto block_40;
block_39:
    M2C_FIELD(temp_r1_3_c, u8 *, 0x28) = 0U;
    self->m_params.m_3c -= 1;
block_40:
    var_r0_2 += 1;
    if ((s32) var_r0_2 < 0xA) {
        goto loop_35;
    }
block_41:
    temp_r4 = self->m_part88;
    sub_DllNuts_000049C8(temp_r4, 0);
    sub_DllNuts_00000540(M2C_FIELD(temp_r4, s32 *, 0x10));
block_42:
    return 3;
}
