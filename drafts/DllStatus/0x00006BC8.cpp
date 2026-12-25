//@flags: fpreg
//! DllStatus:0x00006BC8 sub_DllStatus_00006BC8
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;
#include "DllStatus/Unk_DllStatus_this_000066E4.h"
#include "Unk_main_vtable_005DE89C.h"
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


extern "C" u8 *sub_DllStatus_00000348(...);
extern "C" s32 sub_DllStatus_00000350(void* a, u32 b, u32 c, u32 d);
extern "C" s32 sub_DllStatus_00000448(void* p, u32 a, u32 b);
extern "C" s32 sub_DllStatus_00000588(Unk_main_vtable_005DE89C *, u32);
extern "C" u32 sub_DllStatus_000006B0(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllStatus_000006B8(s32);
extern "C" s32 sub_DllStatus_000006C0(u32, u32);
extern "C" s32 sub_DllStatus_000006C8(u32, u32, int);
extern "C" u32 sub_DllStatus_000006D0(s32);
extern "C" s32 sub_DllStatus_000066E4(Unk_DllStatus_this_000066E4 *self, Unk_main_vtable_005DE89C *);






extern s32 data_DllStatus_000101D4;

static inline void Body(Unk_DllStatus_this_000066E4 *self, Unk_main_vtable_005DE89C *const &arg2, bool b, s32 arg3_l) {
    u8 var_r4 = 0;
    if (arg2 != 0) {
        do {
            sub_DllStatus_00000350(sub_DllStatus_00000348(&self->unk_0[8]), 0U, M2C_FIELD(((s32 *)((u8 *)(&data_DllStatus_000101D4) + (var_r4 << 5))), u32 *, 4), b);
            var_r4 += 1;
        } while ((u32) var_r4 < 6U);
        if (arg2 == 0) {
sub_DllStatus_000006B0(0U, 0U, 0U);
        }
        u32 var_r4_2 = 0;
        do {
            s32 temp_r0 = sub_DllStatus_00000588(arg2, var_r4_2);
            if (sub_DllStatus_000006B8(temp_r0) != 0) {
                sub_DllStatus_000006C0((self->m_24), var_r4_2);
            } else {
                sub_DllStatus_000006C8((self->m_24), var_r4_2, 0);
                sub_DllStatus_00000448((u8 *) self->m_24, var_r4_2, 1);
                u32 var_r0 = sub_DllStatus_000006D0(temp_r0);
                if ((var_r0 == 0) || (var_r0 > 0x19U)) {
                    var_r0 = 4;
                }
                u8 *ptr2 = M2C_FIELD((((Unk_DllStatus_this_000066E4 *) &M2C_FIELD(self, u8 *, (var_r4_2 * 4)))), u8 **, 0x28);
                M2C_FIELD(ptr2, u32 *, 0x1C) = var_r0;
            }
            var_r4_2 = (u32) (u8) (var_r4_2 + 1);
        } while (var_r4_2 < 6U);
        s8 temp_r0_3 = self->m_42;
        s8 temp_r1 = (s8) arg3_l;
        if ((u32) temp_r0_3 < 6U) {
            u8 *ptr1 = M2C_FIELD((((Unk_DllStatus_this_000066E4 *) &M2C_FIELD(self, u8 *, (temp_r0_3 * 4)))), u8 **, 0x28);
            M2C_FIELD(ptr1, s8 *, 0xC) = 0;
        }
        if ((u32) temp_r1 < 6U) {
            u8 *ptr0 = M2C_FIELD((((Unk_DllStatus_this_000066E4 *) &M2C_FIELD(self, u8 *, (temp_r1 * 4)))), u8 **, 0x28);
            M2C_FIELD(ptr0, s8 *, 0xC) = 1;
        }
        self->m_42 = (s8) arg3_l;
        return;
    }
    do {
                sub_DllStatus_00000350(sub_DllStatus_00000348(&self->unk_0[8]), 0U, M2C_FIELD(((s32 *)((u8 *)(&data_DllStatus_000101D4) + (var_r4 << 5))), u32 *, 4), b);
          var_r4 += 1;
    } while ((u32) var_r4 < 6U);
}
extern "C" void sub_DllStatus_00006BC8(Unk_DllStatus_this_000066E4 *self, Unk_main_vtable_005DE89C *arg1, Unk_main_vtable_005DE89C *arg2, s32 arg3) {
    sub_DllStatus_000066E4(self, arg1);
    Unk_main_vtable_005DE89C * arg4_1 = arg2;
    Unk_DllStatus_this_000066E4 * arg5_0 = self;
    Unk_main_vtable_005DE89C * arg5_1 = arg4_1;
    Body(arg5_0, arg5_1, arg2 != 0, arg3);
}
