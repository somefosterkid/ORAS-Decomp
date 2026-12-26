//@flags: fpreg
//! DllBattle:0x0008EC18 sub_DllBattle_0008EC18
#include "types.h"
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


extern "C" s32 sub_DllBattle_000003B8(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllBattle_00000578(s32, s32 *, int);
extern "C" u8 *sub_DllBattle_00000CB0(...);
extern "C" u8 **sub_DllBattle_00074614(...);
extern "C" s8 sub_DllBattle_0007466C(...);





extern s32 sub_DllBattle_00087F74;

extern "C" void sub_DllBattle_0008EC18(s32 arg0, u8 *arg1, u8 *arg2) {
    u8 *arg1_c = arg1;
    u8 *arg1_c_s = arg1_c;
    s32 sp0;
    u8 *temp_r0_2;
    s32 temp_r7 = M2C_FIELD(arg2, s32 *, 8) - M2C_FIELD(arg2, s32 *, 4);
    sub_DllBattle_00000578(arg0, &sp0, 1);
    u8 ** temp_r0 = sub_DllBattle_00074614(arg1_c_s, sub_DllBattle_0007466C(arg1_c, sp0, 0, 0));
    if ((temp_r0 != 0) && (M2C_FIELD(*temp_r0, s32 (**)(u8 **), 0x98)(temp_r0) != 0)) {
        u8 * temp_r5 = M2C_FIELD(arg1_c, u8 **, 0x194);
        u8 ** temp_r0_in = temp_r0;
        s8 temp_r6 = sub_DllBattle_0007466C(arg1_c, 1, 0, 0);
        {
            int k0 = 0x30;
            temp_r0_2 = sub_DllBattle_00000CB0(temp_r5 + 4, &sub_DllBattle_00087F74, k0, 0xA);
        }
        if (temp_r0_2 == 0) {
            {
                u32 k4 = 0;
                sub_DllBattle_000003B8(0, 0, k4);
            }
        }
        s32 *count = &M2C_FIELD(temp_r5, s32 *, 0x3C);
        (*count) = (s32) ((*count) + 1);
        u8 * temp_r4 = M2C_FIELD(temp_r0_2, u8 **, 0x10);
        {
            u8 **at_1 = &M2C_FIELD(temp_r4, u8 **, 4);
            *at_1 = temp_r5;
        }
        M2C_FIELD(temp_r4, u8 **, 0) = (u8 *) M2C_FIELD(temp_r5, u8 **, 0);
        M2C_FIELD(temp_r4, u8 ***, 8) = temp_r0_in;
        M2C_FIELD(temp_r4, s8 *, 0xC) = temp_r6;
        M2C_FIELD(temp_r4, s32 *, 0x20) = 0;
        {
            u8 * * temp_r0_t69 = temp_r0_in;
            M2C_FIELD(temp_r4, f32 *, 0x1C) = M2C_FIELD(*temp_r0_t69, f32 (**)(u8 **), 0x50)(temp_r0_t69);
        }
        u8 * temp_r0_3 = M2C_FIELD(M2C_FIELD(M2C_FIELD(temp_r4, u8 ***, 8), u8 **, 0), u8 *(**)(...), 8)(M2C_FIELD(temp_r4, u8 ***, 8));
        M2C_FIELD(temp_r4, s32 *, 0x18) = (s32) M2C_FIELD(temp_r0_3, s32 *, 8);
        *(s64 *)((u8 *)(temp_r4) + 0x10) = *(s64 *)((u8 *)(temp_r0_3) + 0x0);
        M2C_FIELD(temp_r4, u8 *, 0x2C) = (u8) M2C_FIELD(M2C_FIELD(temp_r4, u8 ***, 8), u8 *, 0x196);
        M2C_FIELD(temp_r4, s32 *, 0x28) = temp_r7;
        M2C_FIELD(temp_r4, s32 *, 0x24) = 0;
        M2C_FIELD(M2C_FIELD(temp_r4, u8 **, 0), s8 *, 0x733) = 1;
    }
}
