//! DllFieldEventFishing:0x00001540 sub_DllFieldEventFishing_00001540
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;
#include "DllFieldEventFishing/Unk_DllFieldEventFishing_vtable_00002198.h"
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


extern "C" u32 _ZdlPv(...);
extern "C" u8 *sub_DllFieldEventFishing_00000210(...);
extern "C" s32 sub_DllFieldEventFishing_00000218(...);
extern "C" s32 sub_DllFieldEventFishing_00000220(...);
extern "C" s32 sub_DllFieldEventFishing_00000238(...);
extern "C" s32 sub_DllFieldEventFishing_00000348(int);
extern "C" s32 sub_DllFieldEventFishing_00000350(int, int, int, int);
extern "C" s32 sub_DllFieldEventFishing_00000358(...);
extern "C" s32 sub_DllFieldEventFishing_00000360(...);
extern "C" s32 sub_DllFieldEventFishing_00000368(...);
extern "C" s32 sub_DllFieldEventFishing_00000370(s32, s32);
extern "C" s32 sub_DllFieldEventFishing_00000378(int, int, int);
extern "C" s32 sub_DllFieldEventFishing_000011F8(Unk_DllFieldEventFishing_vtable_00002198 *self, s32, s32);












extern s32 data_DllFieldEventFishing_0000204C;
extern s32 data_DllFieldEventFishing_00002074;
extern s32 data_DllFieldEventFishing_000020DC;

static __forceinline void Piece1(Unk_DllFieldEventFishing_vtable_00002198 * self, u16 v1_1) { sub_DllFieldEventFishing_00000218(self->m_3c, v1_1 , self->m_40); }
extern "C" s32 sub_DllFieldEventFishing_00001540(Unk_DllFieldEventFishing_vtable_00002198 *self, s32 arg1) {
    s32 *var_r1;
    s32 *var_r1_2;
    s32 temp_r0_4;
    s32 temp_r0_5;
    s32 temp_r0_5_c;
    s32 temp_r0_6;
    s32 temp_r5;
    s32 temp_r5_2;
    s32 var_r0;
    u32 temp_r0;
    u32 temp_r0_2;
    void *temp_r2;
    void *temp_r2_2;
    void *temp_r2_3;
    u32 var_r5;
    void *temp_r0_3;
    s32 kept = 0xA0065;
    s32 kept_2 = 0xA;
    temp_r0 = self->m_1c;
    if (!(temp_r0 == 0)) {
        if (temp_r0 != 1) {
        } else {
            goto block_13;
        }
        if (temp_r0 != 2) {
            goto block_32;
        }
        goto block_19;
    }
    temp_r2 = self->m_3c;
    sub_DllFieldEventFishing_00000358(M2C_FIELD(M2C_FIELD(temp_r2, u8 **, 0x8B4), s32 *, 0x36C0), 0x14, temp_r2);
    sub_DllFieldEventFishing_00000350(0xA0065, 0, -1, 0);
    sub_DllFieldEventFishing_00000350(0xA0164, 0, -1, 0);
    if (!(M2C_FIELD(sub_DllFieldEventFishing_00000210(self->m_2c), s32 *, 0x10) == 1)) {
        var_r1 = &data_DllFieldEventFishing_0000204C;
    } else {
        var_r1 = &data_DllFieldEventFishing_00002074;
    }
    u8 *val = (u8 *)var_r1 + 0x10;
    sub_DllFieldEventFishing_00000218(self->m_3c, M2C_FIELD((val + (self->m_dc * 2)), u16 *, 0), self->m_40);
    sub_DllFieldEventFishing_000011F8(self, 0, 1);
    var_r0 = (sub_DllFieldEventFishing_00000348(5) * 0xF) + 0xA;
    M2C_FIELD(self, s32 *, 0xD4) = var_r0;
    if (!(var_r0 >= 0xA)) {
        var_r0 = 0xA;
        M2C_FIELD(self, s32 *, 0xD4) = kept_2;
    } else {
        if (!(var_r0 <= 0x3C)) {
            var_r0 = 0x3C;
        }
        M2C_FIELD(self, s32 *, 0xD4) = var_r0;
    }
    sub_DllFieldEventFishing_00000238(1, L"...", var_r0);
    self->m_1c += 1;
    goto block_32;
block_13:
    var_r5 = 0;
    { u32 rc = _ZdlPv(self->m_c4); temp_r0_2 = rc; }
    if (temp_r0_2 == 0) {
        goto block_18;
    }
loop_16:
    temp_r0_3 = self->m_c4;
    if (M2C_FIELD(M2C_FIELD(temp_r0_3, u8 **, 0), s32 (**)(void *, u32), 0xF4)(temp_r0_3, var_r5) != 0) {
        var_r5 += 1;
        if (temp_r0_2 > var_r5) {
            goto loop_16;
        }
block_18:
        sub_DllFieldEventFishing_000011F8(self, 0x10, 1);
        self->m_1c += 1;
    }
block_19:
    temp_r0_4 = M2C_FIELD(self, s32 *, 0xD4) - 1;
    M2C_FIELD(self, s32 *, 0xD4) = temp_r0_4;
    if (temp_r0_4 < 0) {
        goto block_27;
    }
    if (sub_DllFieldEventFishing_00000360(self->m_28, 0x10, 0) == 0) {
        goto block_32;
    }
    sub_DllFieldEventFishing_000011F8(self, 4, 0);
    temp_r2_2 = self->m_3c;
    temp_r5 = M2C_FIELD(M2C_FIELD(temp_r2_2, u8 **, 0x8B4), s32 *, 0x36C0);
    temp_r0_5 = sub_DllFieldEventFishing_00000368(temp_r5, 0x14, temp_r2_2);
    temp_r0_5_c = temp_r0_5;
    if (!(temp_r0_5_c == 0xFFFF)) {
        s32 temp_r5_in = temp_r5;
        sub_DllFieldEventFishing_00000370(temp_r5_in, temp_r0_5_c);
    }
    if (!(M2C_FIELD(sub_DllFieldEventFishing_00000210(self->m_2c), s32 *, 0x10) != 1)) {
        var_r1_2 = &data_DllFieldEventFishing_00002074;
    } else {
        var_r1_2 = &data_DllFieldEventFishing_0000204C;
    }
    u8 *val_2 = (u8 *)var_r1_2 + 0x20;
    Piece1(self, M2C_FIELD((val_2 + (self->m_dc * 2)), u16 *, 0));
    sub_DllFieldEventFishing_00000378(kept, 0, -1);
    sub_DllFieldEventFishing_00000220(M2C_FIELD(((s32 *)((u8 *)(&data_DllFieldEventFishing_000020DC) + (self->m_dc * 4))), s32 *, 0), &data_DllFieldEventFishing_000020DC);
    return 9;
block_27:
    temp_r2_3 = self->m_3c;
    temp_r5_2 = M2C_FIELD(M2C_FIELD(temp_r2_3, u8 **, 0x8B4), s32 *, 0x36C0);
    temp_r0_6 = sub_DllFieldEventFishing_00000368(temp_r5_2, 0x14, temp_r2_3);
    if (temp_r0_6 != 0xFFFF) {
        sub_DllFieldEventFishing_00000370(temp_r5_2, temp_r0_6);
    }
    sub_DllFieldEventFishing_000011F8(self, 0x14, 0);
    sub_DllFieldEventFishing_00000378(kept, 0, -1);
    return 6;
block_32:
    return 5;
}
