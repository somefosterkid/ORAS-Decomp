//@flags: fpreg
//! DllLangSelect:0x00001568 sub_DllLangSelect_00001568
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;
#include "DllField/Unk_DllField_vtable_00107604.h"
#include "DllLangSelect/Unk_DllLangSelect_this_00001418.h"
#include "Unk_main_vtable_005E1930.h"
#include "HeapNew.h"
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


extern "C" s32 sub_DllLangSelect_00000188(...);
extern "C" s32 sub_DllLangSelect_00000190(...);
extern "C" s32 sub_DllLangSelect_000001A8(...);
extern "C" u8 *sub_DllLangSelect_000001D8(u32 size, void* heap);
extern "C" s32 sub_DllLangSelect_000002D8(...);
extern "C" u32 sub_DllLangSelect_000002E8(u8 *, Unk_DllField_vtable_00107604 *);
extern "C" s32 sub_DllLangSelect_000002F0(u32, Unk_DllField_vtable_00107604 *, int, int);
extern "C" s32 sub_DllLangSelect_000002F8(...);
extern "C" s32 sub_DllLangSelect_00000300(...);
extern "C" s32 sub_DllLangSelect_00000308(...);
extern "C" s32 sub_DllLangSelect_00000310(...);
extern "C" s32 sub_DllLangSelect_00000318(...);
extern "C" s32 sub_DllLangSelect_00000320(...);
extern "C" s32 sub_DllLangSelect_00000328(...);
extern "C" s32 sub_DllLangSelect_00000330(...);
extern "C" s32 sub_DllLangSelect_00000338(int, int);
extern "C" s32 sub_DllLangSelect_00000340(...);
extern "C" u32 sub_DllLangSelect_00000348(...);
extern "C" s32 sub_DllLangSelect_00000350(...);
extern "C" s32 sub_DllLangSelect_00000358(void);
extern "C" u32 sub_DllLangSelect_00000360(...);
extern "C" s32 sub_DllLangSelect_00000368(u32, u8 *, s32, int);
extern "C" s32 sub_DllLangSelect_00000370(...);
extern "C" s32 sub_DllLangSelect_00000378(...);
extern "C" s32 sub_DllLangSelect_00000380(...);
extern "C" s32 sub_DllLangSelect_00001418(Unk_DllLangSelect_this_00001418 *self, Unk_DllField_vtable_00107604 *);
























extern s32 data_DllLangSelect_000020FC;
extern s32 data_DllLangSelect_00002124;
extern s32 data_DllLangSelect_00002154;

static __forceinline u32 Ctor2(u8 *p, Unk_DllField_vtable_00107604 *arg1, s32 arg3) {
    return sub_DllLangSelect_00000348(p, sub_DllLangSelect_00000340(sub_DllLangSelect_00000338((u8) arg3, 0)), 0x67, M2C_FIELD(arg1, Unk_main_Heap **, 4), 1, 5);
}
extern "C" void sub_DllLangSelect_00001568(Unk_DllLangSelect_this_00001418 *self, Unk_DllField_vtable_00107604 *arg1, Unk_main_vtable_005E1930 *arg2, s32 arg3) {
    u8 *var_r0;
    u8 *raw_3;
    u8 *var_r0_3;
    var_r0 = sub_DllLangSelect_000001D8(0x40U, M2C_FIELD(arg1, u8 **, 4));
    if (var_r0 != 0) {
        var_r0 = (u8 *) sub_DllLangSelect_000002E8(var_r0, arg1);
    }
    self->m_4 = (u32) var_r0;
    sub_DllLangSelect_000002F0((u32) var_r0, arg1, 0x80, 0xA);
    sub_DllLangSelect_000002F8(self->m_4, arg1, 0, 0, 0);
    sub_DllLangSelect_00000300(self->m_4, 2, arg1);
    sub_DllLangSelect_00000308(self->m_4, 2, arg1);
    sub_DllLangSelect_00000310(self->m_4, 0, &data_DllLangSelect_000020FC, 2, arg1, 1);
    sub_DllLangSelect_00000318(self->m_4, 0x10000);
    sub_DllLangSelect_00000320(self->m_4, &data_DllLangSelect_000020FC, 2);
    sub_DllLangSelect_00000328(self->m_4, &data_DllLangSelect_00002124, 0, 2, 1, 0);
    sub_DllLangSelect_00000330(self->m_4, 1, &data_DllLangSelect_00002154, 1);
    u8 *p = sub_DllLangSelect_000001D8(0x28U, M2C_FIELD(arg1, u8 **, 4));
    self->m_8 = p != 0 ? Ctor2(p, arg1, arg3) : 0;
    sub_DllLangSelect_00000350(self->m_4, self->m_8, 0);
    if (sub_DllLangSelect_00000358() == 0x1A) {
        sub_DllLangSelect_00000188(self->m_4, 1, 0x80, 4, 0);
        sub_DllLangSelect_00000188(self->m_4, 1, 0x41, 4, 0);
    } else {
        sub_DllLangSelect_00000188(self->m_4, 1, 0x80, 5, 0);
        sub_DllLangSelect_00000188(self->m_4, 1, 0x41, 5, 0);
    }
    sub_DllLangSelect_00000188(self->m_4, 1, 0x47, 0xD, 0);
    sub_DllLangSelect_00000188(self->m_4, 1, 0x4B, 0xE, 0);
    raw_3 = sub_DllLangSelect_000001D8(0x18U, M2C_FIELD(arg1, u8 **, 4));
    var_r0_3 = raw_3;
    if (raw_3 != 0) {
        var_r0_3 = (u8 *) sub_DllLangSelect_00000360(raw_3, sub_DllLangSelect_000002D8(self->m_4));
    }
    self->m_10 = (u32) var_r0_3;
    sub_DllLangSelect_00000368((u32) var_r0_3, M2C_FIELD(arg1, u8 **, 4), M2C_FIELD(arg1, s32 *, 0x10), 1);
    sub_DllLangSelect_00000378(self->m_10, sub_DllLangSelect_00000370(self->m_4, 0), 0);
    sub_DllLangSelect_00000380(self->m_10, 0);
    sub_DllLangSelect_000001A8(self->m_10, 0);
    sub_DllLangSelect_00001418(self, arg1);
    sub_DllLangSelect_00000190(self->m_4, 0, 0, 1, 1);
    sub_DllLangSelect_00000190(self->m_4, 1, 7, 1, 1);
}
