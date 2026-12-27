//@flags: fpreg
//! DllBattle:0x0008D290 sub_DllBattle_0008D290
#include "types.h"
#include "MathTypes.h"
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


extern "C" s32 sub_DllBattle_000001E8(u32 size, void* heap);
extern "C" s32 sub_DllBattle_000003B8(s16 a, s8 b, u32 c);
extern "C" u8 *sub_DllBattle_00000CB0(...);
extern "C" s32 sub_DllBattle_00061554(s32, s32, f32 *, s32, void *);




extern s32 sub_DllBattle_00086970;

extern "C" void sub_DllBattle_0008D290(s32 arg0, u8 *arg1, u8 *arg2) {
    u8 * arg2_l = arg2;
    void *sp0;
    f32 *sp4;
    s32 sp1C;
    Vec3 sp30;
    s32 temp_r5;
    s32 temp_sb;
    s32 var_r0;
    s32 var_r4;
    u8 **temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r2;
    u8 *temp_r6;
    u8 *temp_r7;
    u8 *temp_r8;
    u8 * h6 = arg2_l;
    temp_r2 = h6 + 4;
    temp_sb = M2C_FIELD(temp_r2, s32 *, 4) - M2C_FIELD(arg2_l, s32 *, 4);
    temp_r6 = arg1 + (M2C_FIELD(temp_r2, s32 *, 8) * 4);
    var_r4 = 0;
    s32 h1 = M2C_FIELD(temp_r6, s32 *, 0x2D8);
    temp_r5 = h1;
    temp_r2 = temp_r6;
    if (temp_r5 > 0) {
        do {
            u8 * h4 = temp_r2;
            bool h8 = (s32) M2C_FIELD(h4, s32 *, 0x2D8) > var_r4;
            s32 h7 = temp_sb;
            if (h8) {
                s32 h9 = 4;
                temp_r0 = (u8 **) (*(s32 *)(M2C_FIELD(h4, s32 *, 0x300) + (var_r4 * h9)));
                if (temp_r0 != 0) {
                    u8 * h13 = arg1;
                    u8 * h0 = h13;
                    if (!(h7 != 0)) {
                        M2C_FIELD(*temp_r0, s32 (**)(...), 0x1C)(temp_r0);
                    } else {
                        sp30.x = 0.0f;
                        sp30.y = 0.0f;
                        sp30.z = 0.0f;
                        temp_r8 = M2C_FIELD(h0, u8 **, 0x194);
                        u8 ** h12 = temp_r0;
                        u8 ** temp_r0_in = h12;
                        sp1C = M2C_FIELD(*temp_r0_in, s32 (**)(...), 0x14)(temp_r0_in);
                        sp4 = &sp30.x;
                        {
                            int k0 = 0xC;
                            int k1 = 0xA;
                            temp_r0_2 = sub_DllBattle_00000CB0(temp_r8 + 4, &sub_DllBattle_00086970, k0, k1);
                        }
                        if (temp_r0_2 != 0) {
                        } else {
                            s32 h10 = 0;
                            sub_DllBattle_000003B8(h10, h10, h10);
                        }
                        s32 *count = &M2C_FIELD(temp_r8, s32 *, 0x3C);
                        u32 h2 = (*count);
                        (*count) = (s32) (h2 + 1);
                        u8 * h11 = M2C_FIELD(temp_r0_2, u8 **, 0x10);
                        temp_r7 = h11;
                        sp0 = (void *) (M2C_FIELD(M2C_FIELD(temp_r8, u8 **, 0), s32 *, 0x1C));
                        M2C_FIELD(temp_r7, u8 **, 0) = temp_r8;
                        var_r0 = sub_DllBattle_000001E8(0x40, sp0);
                        if (var_r0 != 0) {
                            f32 * h3 = sp4;
                            var_r0 = sub_DllBattle_00061554(var_r0, sp1C, h3, h7, sp0);
                        }
                        M2C_FIELD(temp_r7, s32 *, 4) = var_r0;
                        M2C_FIELD((temp_r7 + 4), u8 ***, 4) = h12;
                    }
                }
            }
            var_r4 += 1;
        } while (var_r4 < temp_r5);
    }
}
