//! DllTrainerCase:0x000011D8 sub_DllTrainerCase_000011D8
#include "types.h"
#include "DllTrainerCase/Unk_DllTrainerCase_vtable_00004698.h"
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


extern "C" void *sub_DllTrainerCase_00000258(u8 *);
extern "C" s32 sub_DllTrainerCase_00000260(void* a, u32 b, u32 c, u32 d);
extern "C" s32 sub_DllTrainerCase_000002C8(s32, int, int, int, int);
extern "C" s32 sub_DllTrainerCase_000002D0(...);
extern "C" s32 sub_DllTrainerCase_000002D8(s32, s32);
extern "C" u8 **sub_DllTrainerCase_000002E0(...);
extern "C" s32 sub_DllTrainerCase_00002054(u8 *, int);
extern "C" s32 sub_DllTrainerCase_000022B0(u8 *, s32, int);








extern s32 data_DllTrainerCase_00004048;

static __forceinline void Call1(void* const &a0, const u32 &a2) { sub_DllTrainerCase_00000260(a0, 0, a2, 0); }
extern "C" void sub_DllTrainerCase_000011D8(Unk_DllTrainerCase_vtable_00004698 *arg0, s32 arg1) {
    s32 arg1_s = arg1;
    s32 var_r4;
    u8 **temp_r0;
    sub_DllTrainerCase_000002D8((*(s32 *)&arg0->m_a0), arg1);
    sub_DllTrainerCase_00000260(sub_DllTrainerCase_00000258(((u8 *)arg0)), 0, 0x19B, arg1);
    sub_DllTrainerCase_00000260(sub_DllTrainerCase_00000258(((u8 *)arg0)), 0, 0x199, arg1);
    sub_DllTrainerCase_00000260(sub_DllTrainerCase_00000258(((u8 *)arg0)), 0, 0x51, arg1);
    (*(s8 *)&arg0->m_195) = 0;
    if (arg1 == 0) {
        var_r4 = 0;
        do {
            Call1(sub_DllTrainerCase_00000258(((u8 *)arg0)), *((s32 *)((u8 *)(&data_DllTrainerCase_00004048) + (var_r4 * 0x24))));
            u8 * arg2_0 = ((u8 *)arg0);
            temp_r0 = sub_DllTrainerCase_000002E0(M2C_FIELD(arg2_0, s32 *, 0x78), M2C_FIELD(((s32 *)((u8 *)(&data_DllTrainerCase_00004048) + (var_r4 * 0x24))), s32 *, 0xC));
            if (temp_r0 != 0) {
                M2C_FIELD(*temp_r0, s32 (**)(u8 **, s32), 0x48)(temp_r0, 0);
            }
            var_r4 += 1;
        } while (var_r4 < 8);
        if (arg1_s != 0) {
            /* Duplicate return node #7. Try simplifying control flow for better match */
            sub_DllTrainerCase_000002D0((*(s32 *)&arg0->m_5c), 0, 2, 0);
            sub_DllTrainerCase_000002C8((*(s32 *)&arg0->m_5c), 0, 2, 1, 0);
            return;
        }
        sub_DllTrainerCase_000002D0((*(s32 *)&arg0->m_5c), 0, 2, 0);
        sub_DllTrainerCase_000002C8((*(s32 *)&arg0->m_5c), 0, 2, 1, 0);
        sub_DllTrainerCase_000002D0((*(s32 *)&arg0->m_5c), 0, 2, 1);
        return;
    }
    sub_DllTrainerCase_000022B0(((u8 *)arg0), arg0->m_a4, 1);
    sub_DllTrainerCase_00002054(((u8 *)arg0), 2);
    sub_DllTrainerCase_000002D0((*(s32 *)&arg0->m_5c), 0, 2, 0);
    sub_DllTrainerCase_000002C8((*(s32 *)&arg0->m_5c), 0, 2, 1, 0);
}
