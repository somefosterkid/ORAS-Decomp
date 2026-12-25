//@flags: fpreg
//! DllContest:0x0000979C sub_DllContest_0000979C
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
#include "DllContest/Unk_DllContestVtable_000150D0.h"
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


extern "C" u16 sub_DllContest_000002E0(const void*, u8);
extern "C" s32 sub_DllContest_00000498(u8 *, s32, f32);
extern "C" u8 sub_DllContest_00009E44(Unk_DllContestVtable_000150D0 *self, s32);

extern f32 data_DllContest_00014654[128];

//! DllContest:0x0000979C sub_DllContest_0000979C
extern "C" void sub_DllContest_0000979C(Unk_DllContestVtable_000150D0 *self, s32 arg1) {
    s32 arg1_c49;
    s32 temp_sb;
    s32 var_r7;
    u16 temp_r0_3;
    u8 temp_r0;
    u32 i;
    void *temp_r0_2;
    void *temp_r0_4;
    u8 *temp_sl;
    var_r7 = 0;
    arg1_c49 = arg1;
    temp_r0 = sub_DllContest_00009E44(self, arg1_c49);
    temp_r0_2 = self->m_c;
    { u8 * *g_38 = &M2C_FIELD(temp_r0_2, u8 **, 0x38); temp_sb = M2C_FIELD((*g_38), s32 *, 8);
    u8 *slot = M2C_FIELD(temp_r0_2, u8 **, 0x1C) + (arg1_c49 - 3);
    i = 0;
    temp_sl = *(u8 * *)(M2C_FIELD(M2C_FIELD(temp_r0_2, u8 **, 0x1C), s32 *, 0xCF4) + ((M2C_FIELD(slot, u8 *, 0xCE9) * 4) + 0x2C));
    if (temp_r0 == 0) {
        var_r7 = 5;
    }
    i = 0;
    temp_sl = *(u8 * *)(M2C_FIELD(M2C_FIELD(temp_r0_2, u8 **, 0x1C), s32 *, 0xCF4) + ((M2C_FIELD(slot, u8 *, 0xCE9) * 4) + 0x2C));
    do {
        s32 temp_r6 = (s32)i + 0xDC;
        temp_r0_3 = sub_DllContest_000002E0(temp_sl, (u8)i);
        if (temp_r0_3 != 0) {
            sub_DllContest_00000498((u8 *)self->m_18, temp_r6, data_DllContest_00014654[M2C_FIELD((temp_sb + (temp_r0_3 * 8)), u8 *, -5) + var_r7]);
        } else {
            temp_r0_4 = self->m_18;
            if (temp_r0 != 0) {
                sub_DllContest_00000498((u8 *)temp_r0_4, temp_r6, 50.0f);
            } else {
                sub_DllContest_00000498((u8 *)temp_r0_4, temp_r6, 55.0f);
            }
        }
        i += 1;
    } while (i < 4U); }
}
