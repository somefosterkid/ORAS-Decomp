//@flags: fpreg
//! DllTownmap:0x000079A8 sub_DllTownmap_000079A8
#include "types.h"
#include "DllTownmap/Unk_DllTownmap_vtable_0000F340.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;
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


extern "C" s32 sub_DllTownmap_000001C0(s32, s32, s32 *);
extern "C" s32 sub_DllTownmap_00000210(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllTownmap_00000260(...);
extern "C" s32 sub_DllTownmap_000002D8(s32, int, s32);
extern "C" s32 sub_DllTownmap_00000468(s32, int);
extern "C" s32 sub_DllTownmap_00000470(s32, u16, s32);






static __forceinline Unk_DllTownmap_Spot *SpotAt(Unk_DllTownmap_vtable_0000F340 *self, s32 i) { return &self->m_spots[self->m_596 + i]; }
extern "C" void sub_DllTownmap_000079A8(Unk_DllTownmap_vtable_0000F340 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 (***temp_r0_2)(void *, s32);
    {
        Unk_DllTownmap_Spot *spot = SpotAt(arg0, arg4);
        
        if (M2C_FIELD(((u8 *)arg0), s32 *, 0x84) != 0) {
            u32 id = spot->m_00;
            s32 var_r8 = 0;
            s32 temp_r7 = M2C_FIELD(((u8 *)arg0), s32 *, 0x80);
            {
                s32 sp0;
                s32 sp4;
                if (arg0->m_a4 != 3 && sub_DllTownmap_00000260(temp_r7, id, &sp0) != 0 && sub_DllTownmap_000001C0(temp_r7, sp0, &sp4) != 0) {
                    var_r8 = 1;
                }
            }
            sub_DllTownmap_000002D8(M2C_FIELD(((u8 *)arg0), s32 *, 0x84), 0x24, var_r8);
            Unk_DllTownmap_Spot *temp_r5 = SpotAt(arg0, arg4);
            s32 temp_r0 = sub_DllTownmap_00000468(M2C_FIELD(((u8 *)arg0), s32 *, 0x5C), 0);
            sub_DllTownmap_00000470(M2C_FIELD(((u8 *)arg0), s32 *, 0x5B0), temp_r5->m_08, temp_r0);
            temp_r0_2 = M2C_FIELD(((u8 *)arg0), s32 (****)(void *, s32), 0x5AC);
            (**temp_r0_2)(temp_r0_2, temp_r0);
            return;
        }
    }
    sub_DllTownmap_00000210(0, 0, 0);
}
