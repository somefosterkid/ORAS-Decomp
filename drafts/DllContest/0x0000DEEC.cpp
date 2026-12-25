//@flags: O2
//! DllContest:0x0000DEEC sub_DllContest_0000DEEC
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;
#include "DllContest/Unk_DllContestVtable_00015110.h"
#include "Unk_main_vtable_005DDC08.h"
#include "Unk_main_vtable_005E1930.h"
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


extern "C" u8 *sub_DllContest_000001C0(u32 size, void* heap);
extern "C" Unk_DllContest_15110_Part *sub_DllContest_00000538(Unk_DllContest_15110_Part *);
extern "C" s32 sub_DllContest_0000DB94(Unk_DllContestVtable_00015110 *self);
extern "C" s32 sub_DllContest_00012DD8(...);


extern u8 data_DllContest_00015110;
extern u8 data_DllContest_00015130;

extern "C" u8 *sub_DllContest_0000DEEC(Unk_DllContestVtable_00015110 *self, Unk_main_vtable_005DDC08 *arg1, Unk_main_vtable_005E1930 *arg2, Unk_main_vtable_005E1930 *arg3) {
    Unk_DllContest_15110_Part *temp_r0;
    Unk_DllContest_15110_Part *temp_r0_2;
    Unk_DllContest_15110_Part *var_r0;
    self->m_4 = 0;
    self->m_8 = 0;
    M2C_FIELD(self, u8 **, 0) = &data_DllContest_00015110;
    self->m_14 = (u32) arg1;
    M2C_FIELD(self, Unk_main_vtable_005E1930 **, 0x18) = arg2;
    self->m_part1C = 0;
    int const &c0 = 0; self->m_flag20 = c0;
    self->m_flag21 = 0;
    self->m_24 = 0;
    self->m_28 = 0;
    self->m_2c = 0;
    self->m_part30 = 0;
    self->m_34 = 0;
    self->m_38 = 0;
    self->m_3c = 0;
    self->m_40 = (u32) arg3;
    self->m_44 = 0;
    self->m_48 = 0;
    var_r0 = (Unk_DllContest_15110_Part *)(sub_DllContest_000001C0(0xCF8U, arg1));
    if (var_r0 != 0) {
        Unk_DllContestVtable_00015110 *owner = self;
        temp_r0 = sub_DllContest_00000538(var_r0);
        M2C_FIELD(temp_r0, u8 **, 0) = &data_DllContest_00015130;
        ((Unk_main_vtable_005DDC08_Slot *)((u8 *)temp_r0 + 0xCAC))->m_handle = owner;
        ((Unk_main_vtable_005DDC08_Slot *)((u8 *)temp_r0 + 0xCAC))->m_4 = 0;
        M2C_FIELD(temp_r0, s32 *, 0xCB4) = 0;
        M2C_FIELD(temp_r0, s32 *, 0xCB8) = 0;
        M2C_FIELD(temp_r0, s32 *, 0xCBC) = 0;
        M2C_FIELD(temp_r0, s32 *, 0xCC0) = 0;
        M2C_FIELD(temp_r0, s32 *, 0xCC4) = 0;
        M2C_FIELD(temp_r0, s32 *, 0xCC8) = 0;
        M2C_FIELD(temp_r0, s8 *, 0xCCC) = 0;
        M2C_FIELD(temp_r0, s32 *, 0xCD0) = 0;
        M2C_FIELD(temp_r0, s32 *, 0xCD4) = 0;
        M2C_FIELD(temp_r0, s32 *, 0xCD8) = 0;
        M2C_FIELD(temp_r0, s32 *, 0xCDC) = 0;
        M2C_FIELD(temp_r0, s32 *, 0xCE0) = 0;
        M2C_FIELD(temp_r0, s32 *, 0xCE4) = 0;
        M2C_FIELD(temp_r0, s8 *, 0xCE8) = 0;
        sub_DllContest_00012DD8((u8 *)temp_r0 + 0xCE9);
        var_r0 = temp_r0;
        M2C_FIELD(temp_r0, s32 *, 0xCF4) = 0;
    }
    self->m_part1C = var_r0;
    M2C_FIELD(var_r0, u32 *, 0xCF4) = (u32) self->m_40;
    temp_r0_2 = self->m_part1C;
    M2C_FIELD(M2C_FIELD(temp_r0_2, u8 **, 0), s32 (**)(Unk_DllContest_15110_Part *, u32, Unk_main_vtable_005E1930 *), 0x28)(temp_r0_2, self->m_14, M2C_FIELD(self, Unk_main_vtable_005E1930 **, 0x18));
    sub_DllContest_0000DB94(self);
    return (u8 *)(self);
}
