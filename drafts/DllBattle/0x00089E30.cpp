//@flags: fpreg
//! DllBattle:0x00089E30 sub_DllBattle_00089E30
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
#include "DllBattle/Unk_DllBattle_flow_00059A88_A3.h"
#include "DllBattle/Unk_DllBattle_struct_00034F4C.h"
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


extern "C" s32 sub_DllBattle_00000578(s32, s32 *, int);
extern "C" s32 sub_DllBattle_0005907C(Unk_DllBattle_struct_00034F4C *self, s32, s32, Unk_DllBattle_flow_00059A88_A3 *, s32);
extern "C" s32 sub_DllBattle_0005BA64(u8 *, int);
extern "C" s32 sub_DllBattle_0005D04C(...);
extern "C" u8 **sub_DllBattle_00074614(...);
extern "C" s32 sub_DllBattle_0007466C(u8 *, s32, s32, int);





extern "C" void sub_DllBattle_00089E30(s32 arg0, u8 *arg1, u8 *arg2) {
    s32 var_r4_in;
    u8 *temp_r0_2;
    s32 sp4;
    s32 sp8;
    Unk_DllBattle_flow_00059A88_A3 spC;
    s32 sp18;
    s32 temp_r8;
    s32 temp_sb;
    s32 var_r4;
    s32 var_r7;
    u8 **temp_r5;
    temp_r8 = M2C_FIELD(arg2, s32 *, 8) - M2C_FIELD(arg2, s32 *, 4);
    s32 * arg3_1 = &sp4;
    sub_DllBattle_00000578(arg0, arg3_1, 1);
    var_r7 = 1;
    if (sp4 == 1) {
        var_r7 = sub_DllBattle_0005BA64(arg1, 0);
        var_r4 = 0;
        if (!((s32)((s64) var_r7) > (s32)0)) {
            return;
        }
    } else {
        var_r4 = 0;
    }
    do {
        var_r4_in = var_r4;
        temp_r5 = sub_DllBattle_00074614(arg1, sub_DllBattle_0007466C(arg1, sp4, var_r4_in, 0));
        u8 * h0 = arg1;
temp_sb = sub_DllBattle_0007466C(h0, sp4, var_r4, 0);
        if (temp_r5 != 0 && M2C_FIELD(*temp_r5, s32 (**)(u8 **), 0x98)(temp_r5) != 0) {
            M2C_FIELD(M2C_FIELD(h0, u8 **, 0), s32 (**)(u8 *, s32, s32 *, s32 *), 0x138)(h0, temp_sb, &sp18, &sp8);
            if (temp_r8 == 0) {
                M2C_FIELD(((u8 *) (*temp_r5)), s32 (**)(u8 **, s32 *), 0xC)(temp_r5, &sp18);
                M2C_FIELD(*temp_r5, s32 (**)(u8 **, f32), 0x60)(temp_r5, (f32) sp8);
            } else {
                temp_r0_2 = M2C_FIELD(((u8 *) (*temp_r5)), u8 *(**)(u8 **), 0x4C)(temp_r5);
                spC = *(Unk_DllBattle_flow_00059A88_A3 *)temp_r0_2;
                spC.m_4 = (f32) sp8 * 0.017453292f;
                sub_DllBattle_0005D04C(M2C_FIELD(h0, Unk_DllBattle_struct_00034F4C **, 0x194), temp_r5, M2C_FIELD(*temp_r5, s32 (**)(u8 **), 8)(temp_r5), &sp18, temp_r8);
                sub_DllBattle_0005907C(M2C_FIELD(h0, Unk_DllBattle_struct_00034F4C **, 0x194), (s32) temp_r5, (s32) M2C_FIELD(*temp_r5, u8 *(**)(u8 **), 0x4C)(temp_r5), &spC, temp_r8);
            }
        }
        var_r4 += 1;
    } while (var_r4 < var_r7);
}
