//! DllBattle:0x000576A0 sub_DllBattle_000576A0
// twin of DllBattle:0x00057EE0 sub_DllBattle_00057EE0 (tools/g6/twinxfer.py, distance 0)
#include "types.h"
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


extern "C" void *sub_DllBattle_000007C8(int, s32, int);
extern "C" u8 **sub_DllBattle_00000958(void *, s32, s32, s32);
extern "C" s32 sub_DllBattle_00000B78(s32, s32, int);
extern "C" s32 sub_DllBattle_00001740(s32, s32, u8 **, int, int, int);
extern "C" s32 sub_DllBattle_00001748(s32, s32, s32, int);





extern s32 data_DllBattle_00104AC8;

extern "C" void sub_DllBattle_000576A0(u8 *arg0, s32 arg1) {
    s32 arg1_c = arg1;
    void *temp_r0;
    s32 var_r1;
    u8 **var_r5;

    if (M2C_FIELD(&data_DllBattle_00104AC8, s32 *, 0x14) == 0xFFFF) {
        { void * rc = sub_DllBattle_000007C8(0x78, M2C_FIELD(arg0, s32 *, 0xC), 1); temp_r0 = rc; }
        if (temp_r0 == 0) {
            var_r5 = 0;
        } else {
            var_r5 = sub_DllBattle_00000958(temp_r0, M2C_FIELD(arg0, s32 *, 0xC), 0xD5, 1);
        }
        s32 arg0_111 = M2C_FIELD(arg0, s32 *, 0x1C);
        s32 arg1_111 = M2C_FIELD(arg0, s32 *, 0x18);
        { int k0 = 0; M2C_FIELD(arg0, s32 *, 0x34) = sub_DllBattle_00001740(arg0_111, arg1_111, var_r5, k0, 1, 0);
         }if (var_r5 != 0) {
            M2C_FIELD(*var_r5, s32 (**)(u8 **), 4)(var_r5);
        }
    }
    var_r1 = M2C_FIELD(&data_DllBattle_00104AC8, s32 *, 0x14);
    if (var_r1 == 0xFFFF) {
        var_r1 = M2C_FIELD(arg0, s32 *, 0x34);
    }
    sub_DllBattle_00001748(M2C_FIELD(arg0, s32 *, 0x1C), var_r1, arg1_c, 0x10000);
    sub_DllBattle_00000B78(M2C_FIELD(arg0, s32 *, 0x1C), arg1_c, 0x10000);
}