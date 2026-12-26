//@flags: fpreg
//! DllShinkaDemo:0x00001058 sub_DllShinkaDemo_00001058
#include "types.h"
struct Unk_main_vtable_005DCC80_Target;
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


extern "C" s32 sub_DllShinkaDemo_00000270(u8 *);
extern "C" s32 sub_DllShinkaDemo_000002D0(s32);
extern "C" s32 sub_DllShinkaDemo_000002D8(s32, int);
extern "C" s32 sub_DllShinkaDemo_000002E0(...);
extern "C" s32 sub_DllShinkaDemo_000002E8(s32);
extern "C" s32 sub_DllShinkaDemo_000002F0(s32, s32, s32, int, int, s32);
extern "C" s32 sub_DllShinkaDemo_000002F8(...);
extern "C" s32 sub_DllShinkaDemo_00000300(...);
extern "C" s32 sub_DllShinkaDemo_00000308(s32);
extern "C" s32 sub_DllShinkaDemo_00000310(Unk_main_vtable_005DCC80_Target* target, u32 param, u32 flags);
extern "C" s32 sub_DllShinkaDemo_00000318(s32, s32, int);
extern "C" s32 sub_DllShinkaDemo_00000320(s32);
extern "C" s32 sub_DllShinkaDemo_00000328(s32, int);
extern "C" s32 sub_DllShinkaDemo_00000330(s32, s32, int, s32, int, s32);














extern "C" void sub_DllShinkaDemo_00001058(u8 *arg0) {
    s32 temp_r0;
    s32 temp_r2;
    s32 temp_r3;
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_r5_3;
    s32 temp_r7;
    s32 temp_r8;
    temp_r5 = sub_DllShinkaDemo_000002D0(M2C_FIELD(arg0, s32 *, 8));
    temp_r7 = sub_DllShinkaDemo_000002E0(temp_r5, sub_DllShinkaDemo_000002D8(M2C_FIELD(arg0, s32 *, 8), 0));
    temp_r5_2 = sub_DllShinkaDemo_000002E0(temp_r5, sub_DllShinkaDemo_000002D8(M2C_FIELD(arg0, s32 *, 8), 2));
    if (M2C_FIELD(arg0, u8 *, 0x30) == 0) {
        u8 *part = arg0 + 0x1C;
        temp_r8 = M2C_FIELD(M2C_FIELD(part, u8 **, 0x0), s32 *, 0x38);
        sub_DllShinkaDemo_000002E8(M2C_FIELD(part, s32 *, 0x1C));
        temp_r2 = sub_DllShinkaDemo_00000270(M2C_FIELD(part, u8 **, 0x8));
        sub_DllShinkaDemo_000002F0(temp_r8, M2C_FIELD(arg0, s32 *, 8), temp_r2, -1, 1, 0);
        {
            u8 **p14 = M2C_FIELD(arg0, u8 ** *, 0x24);
            sub_DllShinkaDemo_000002F8(temp_r8, M2C_FIELD(arg0, s32 *, 8), M2C_FIELD(M2C_FIELD(p14, u8 **, 0xC), s32 *, 0x10), temp_r7, temp_r5_2, 0, 0);
        }
        temp_r0 = sub_DllShinkaDemo_00000270(M2C_FIELD(arg0, u8 **, 0x24));
        s32 arg1_4 = temp_r5_2;
        s32 arg1_3 = temp_r7;
        s32 arg1_2 = temp_r0;
        s32 arg1_1 = M2C_FIELD(arg0, s32 *, 8);
        s32 arg1_0 = temp_r8;
        sub_DllShinkaDemo_000002F8(arg1_0, arg1_1, arg1_2, arg1_3, arg1_4, 3, 0);
        {
            u8 **p14 = M2C_FIELD(arg0, u8 ** *, 0x24);
            sub_DllShinkaDemo_000002F8(temp_r8, M2C_FIELD(arg0, s32 *, 8), M2C_FIELD(M2C_FIELD(p14, u8 **, 0xC), s32 *, 0x10), temp_r7, temp_r5_2, 4, 0);
        }
        sub_DllShinkaDemo_00000300(temp_r8, M2C_FIELD(arg0, s32 *, 8), sub_DllShinkaDemo_00000270(M2C_FIELD(arg0, u8 **, 0x24)), 0);
        sub_DllShinkaDemo_00000308(M2C_FIELD(arg0, s32 *, 0x38));
    }
    sub_DllShinkaDemo_00000310(M2C_FIELD(arg0, Unk_main_vtable_005DCC80_Target **, 0x18), M2C_FIELD(arg0, s32 *, 8), 0);
    sub_DllShinkaDemo_00000310(M2C_FIELD(arg0, Unk_main_vtable_005DCC80_Target **, 0x18), M2C_FIELD(arg0, s32 *, 8), 1);
    sub_DllShinkaDemo_00000318(M2C_FIELD(arg0, s32 *, 0x6C), M2C_FIELD(arg0, s32 *, 8), 1);
    temp_r5_3 = sub_DllShinkaDemo_00000320(M2C_FIELD(arg0, s32 *, 0x18));
    temp_r3 = sub_DllShinkaDemo_00000328(M2C_FIELD(arg0, s32 *, 8), 1);
    sub_DllShinkaDemo_00000330(temp_r5_3, M2C_FIELD(arg0, s32 *, 8), 1, temp_r3, 0, 0xFFFF);
}
