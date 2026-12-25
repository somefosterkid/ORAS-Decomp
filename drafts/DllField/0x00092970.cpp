//@flags: fpreg
//! DllField:0x00092970 sub_DllField_00092970
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;
#include "DllField/Unk_DllField_struct_000099D8.h"
#include "DllField/Unk_DllField_this_0000EAF0.h"
#include "DllField/Unk_DllField_vtable_00106CE0.h"
#include "DllField/Unk_DllField_vtable_00107604.h"
#include "DllField/Unk_DllField_Zone7.h"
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


extern "C" u8 *sub_DllField_00000228(...);
extern "C" s32 sub_DllField_00000498(void* a, u32 b, u32 c, u32 d);
extern "C" s32 sub_DllField_00000508(...);
extern "C" s32 sub_DllField_00000710(...);
extern "C" s32 sub_DllField_0000DEE8(Unk_DllField_vtable_00106CE0 *self);
extern "C" s32 sub_DllField_0000F05C(Unk_DllField_vtable_00106CE0 *self, s32, Unk_DllField_vtable_00107604 *);
extern "C" s32 sub_DllField_00092B0C(Unk_DllField_this_0000EAF0 *self);
extern "C" s32 sub_DllField_00092EA8(Unk_DllField_struct_000099D8 *self);
extern "C" Unk_DllField_Rec20_7 data_DllField_000FD670[10];



extern u8 data_DllField_000FD0D0;

extern "C" void sub_DllField_00092970(Unk_DllField_vtable_00106CE0 *self) {
    u32 v_4;
    s32 var_r2;
    u32 var_r4;
    u32 var_r4_2;
    u32 var_r4_3;
    u32 var_r4_4;
    u32 var_r7;
    void *temp_r4;
    u8 **temp_r0;
    Unk_DllField_vtable_00106CE0 *temp_r6;
    var_r4 = 0;
    do {
        sub_DllField_00000508(self->m_5c, 0, var_r4 + 0x100 + 0x22, 0);
        sub_DllField_00000508(self->m_5c, 0, var_r4 + 0x140, 0);
        sub_DllField_00000508(self->m_5c, 0, var_r4 + 0x104, 0);
        sub_DllField_00000508(self->m_5c, 0, var_r4 + 0xE6, 0);
        var_r4 += 1;
    } while (var_r4 < 0x1EU);
    sub_DllField_0000DEE8(self);
    var_r4_2 = 0;
    do {
        temp_r6 = ((Unk_DllField_vtable_00106CE0 *) &M2C_FIELD(self, u8 *, (var_r4_2 * 4)));
        temp_r0 = M2C_FIELD(temp_r6, u8 ***, 0x84);
        if (temp_r0 != 0) {
            M2C_FIELD(*temp_r0, s32 (**)(u8 **), 4)(temp_r0);
            M2C_FIELD(temp_r6, u8 ***, 0x84) = 0;
        }
        var_r4_2 += 1;
    } while (var_r4_2 < 3U);
    sub_DllField_0000F05C(self, (s32) self->m_9c, (Unk_DllField_vtable_00107604 *) self->m_a0);
    var_r7 = 0;
    do {
        var_r4_3 = 0;
        do {
            v_4 = M2C_FIELD((&data_DllField_000FD0D0 + (var_r7 * 0xA0) + (var_r4_3 * 0x10)), u32 *, 4);
sub_DllField_00000710(self->m_10, v_4, (self->m_78 == 0) ? 1 : 0);
            var_r4_3 += 1;
        } while (var_r4_3 < 0xAU);
        var_r7 += 1;
    } while (var_r7 < 3U);
    var_r4_4 = 0;
    do {
        sub_DllField_00000710(self->m_10, data_DllField_000FD670[var_r4_4].m_04, 0);
        var_r4_4 += 1;
    } while (var_r4_4 < 7U);
    sub_DllField_00092B0C((Unk_DllField_this_0000EAF0 *) self);
    temp_r4 = self->m_80;
    if (temp_r4 != 0) {
        if (M2C_FIELD(temp_r4, s32 *, 8) != 0) {
            sub_DllField_00000498(sub_DllField_00000228(), M2C_FIELD(temp_r4, u32 *, 0x10), 0x3A0U, 0U);
            sub_DllField_00000498(sub_DllField_00000228(M2C_FIELD(temp_r4, s32 *, 8)), M2C_FIELD(temp_r4, u32 *, 0x10), 0x3B1U, 0U);
        }
        sub_DllField_00092EA8((Unk_DllField_struct_000099D8 *) temp_r4);
    }
}
