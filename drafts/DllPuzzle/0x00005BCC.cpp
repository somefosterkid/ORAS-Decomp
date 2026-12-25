//@flags: fpreg
//! DllPuzzle:0x00005BCC sub_DllPuzzle_00005BCC
#include "types.h"
#include "DllPuzzle/Unk_DllPuzzle_this_00004B30.h"
#include "Vec3.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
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
#define M2C_BITWISE(type, expr) ((type)(expr))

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


extern "C" s32 sub_DllPuzzle_000003F0(u8 *, s32, int, s32 *);
extern "C" s32 sub_DllPuzzle_00000678(s32);
extern "C" s32 sub_DllPuzzle_00000680(u8 *);
extern "C" void *sub_DllPuzzle_00000688(s32);
extern "C" s32 sub_DllPuzzle_00000690(void* dev, u32 i);
extern "C" s32 sub_DllPuzzle_00000698(...);
extern "C" s32 sub_DllPuzzle_000006A0(...);
extern "C" s32 sub_DllPuzzle_000006A8(void);
extern "C" s32 sub_DllPuzzle_000006B0(u8 *, s32, f32);
extern "C" s32 sub_DllPuzzle_000006B8(u8 *);
extern "C" s32 sub_DllPuzzle_000006C0(void* p);
extern "C" s32 sub_DllPuzzle_00007F00(void);












extern "C" void sub_DllPuzzle_00005BCC(Unk_DllPuzzle_this_00004B30 *arg0) {
    u8 var_r4;
    {
        s32 sp0[3];

        sub_DllPuzzle_00007F00();
        if ((sub_DllPuzzle_00000680(M2C_FIELD(((u8 *)arg0), u8 **, 0x28)) == 0) && (arg0->m_2C == 1)) {
            if ((sub_DllPuzzle_00000698(sub_DllPuzzle_00000690(sub_DllPuzzle_00000688(M2C_FIELD(M2C_FIELD(((u8 *)arg0), u8 **, 0xC), s32 *, 0x14)), 0), 0x10, 0) != 0) || (sub_DllPuzzle_00000698(sub_DllPuzzle_00000690(sub_DllPuzzle_00000688(M2C_FIELD(M2C_FIELD(((u8 *)arg0), u8 **, 0xC), s32 *, 0x14)), 0), 0x20, 0) != 0) || (sub_DllPuzzle_000006A0(sub_DllPuzzle_00000688(M2C_FIELD(M2C_FIELD(((u8 *)arg0), u8 **, 0xC), s32 *, 0x14)), 0), (sub_DllPuzzle_000006A8() != 0))) {
                sub_DllPuzzle_000006B0(M2C_FIELD(((u8 *)arg0), u8 **, 0x28), 0xA, 0.0f);
                { u8 *at_0 = &arg0->m_2C; *at_0 = 0U; }
            }
        }
        sub_DllPuzzle_000006B8(M2C_FIELD(((u8 *)arg0), u8 **, 0x28));
        M2C_FIELD(sp0, Vec3 *, 0).Set((f32) M2C_FIELD(M2C_FIELD(((u8 *)arg0), u8 **, 0x28), f32 *, 0xC4), 0.0f, 0.0f);
        sub_DllPuzzle_000003F0(((u8 *)arg0) + 4, (*(s32 *)&arg0->m_14), 0, sp0);
        var_r4 = 0;
        do {
            sub_DllPuzzle_000006C0(M2C_FIELD((((u8 *)arg0) + (var_r4 * 4)), void **, 0x40));
            var_r4 += 1;
        } while (var_r4 == 0);
    }
    sub_DllPuzzle_00000678((*(s32 *)&arg0->m_14));
}
