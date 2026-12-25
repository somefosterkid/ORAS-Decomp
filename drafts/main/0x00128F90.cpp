//! 0x00128F90 sub_main_00128F90
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
#include "Unk_main_vtable_005DD4E0.h"
#include "Unk_main_vtable_005DEBD8.h"
#include "Unk_main_vtable_005E1930.h"
#include "Unk_main_vtable_005D79E8.h"
#include "Unk_main_small_00353EDC.h"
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


extern "C" u32 sub_main_00123FA8(...);
extern "C" s32 sub_main_00125140(u32, u32, u32);
extern "C" Unk_main_vtable_005D79E8 * sub_main_0016037C(Unk_main_vtable_005DEBD8 *self, s32);
extern "C" u32 sub_main_0017E28C(...);
extern "C" Unk_main_Globals006173F0 data_006173F0;



extern s32 data_005A4300;
extern s32 data_00617280;

extern "C" s32 sub_main_00128F90(Unk_main_vtable_005DD708 *self, Unk_main_vtable_005E1930 *arg1, s32 arg2) {
    s32 sp0;
    u32 temp_r0;
    u32 temp_r0_2;
    u32 temp_r1;
    u32 temp_r1_2;
    u32 temp_r1_3;
    u32 temp_r2;
    u32 temp_r5;
    if (arg2 == 0) {
        if (M2C_FIELD(M2C_FIELD(self, u8 **, 0), s32 (**)(Unk_main_vtable_005DD708 *), 0x28)(self) != 0) {
            M2C_FIELD(M2C_FIELD(self, u8 **, 0), s32 (**)(Unk_main_vtable_005DD708 *), 0xC)(self);
        }
        M2C_FIELD(self, s32 *, 0x1C) = 0;
        M2C_FIELD(self, s32 *, 0x20) = 0;
        M2C_FIELD(self, s32 *, 0x14) = 0;
u32 *stream = &self->m_stream.m_8;
        M2C_FIELD(self, s32 *, 0x18) = 0;
        Unk_main_vtable_005E1930* a_97 = arg1;
temp_r5 = sub_main_00123FA8(stream, a_97, 1);
        temp_r0 = sub_main_0017E28C(&sp0, M2C_FIELD(&data_005A4300, s32 *, 0x18));
        temp_r1 = temp_r0 >> 0x1F;
        if (temp_r1 != 0) {
            sub_main_0016037C((Unk_main_vtable_005DEBD8 *) temp_r0, (s32) temp_r1);
        }
s32 prev = sp0;
temp_r0_2 = sub_main_0017E28C(&sp0, M2C_FIELD(&data_00617280, s32 *, 0));
        temp_r1_2 = temp_r0_2 >> 0x1F;
        if (temp_r1_2 != 0) {
            sub_main_0016037C((Unk_main_vtable_005DEBD8 *) temp_r0_2, (s32) temp_r1_2);
        }
        const int &k1 = 1;
if (sp0 == prev) {
s32 slot_arg = M2C_FIELD(&data_006173F0, s32 *, 0x58);
M2C_FIELD(M2C_FIELD(self, u8 **, 0), s32 (**)(Unk_main_vtable_005DD708 *, s32), 0x24)(self, slot_arg);
        }
        if ((s32) (temp_r5 & 0x80000000) >= 0) {
            self->m_24 = k1;
            return 1;
        }
        temp_r1_3 = __current_pc();
        u32 temp_r5_in = temp_r5;
        u32 temp_r1_3_in = temp_r1_3;
        temp_r2 = temp_r5_in >> 0x1F;
        if (temp_r2 != 0) {
            sub_main_00125140(temp_r5_in, temp_r1_3_in, temp_r2);
        }
    }
    return 0;
}
