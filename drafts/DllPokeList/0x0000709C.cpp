//@flags: fpreg
//! DllPokeList:0x0000709C sub_DllPokeList_0000709C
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


extern "C" s32 sub_DllPokeList_000001A4(void*, u32);
extern "C" s32 sub_DllPokeList_00000264(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllPokeList_0000028C(const void*);
extern "C" s32 sub_DllPokeList_000002A4(...);
extern "C" s32 sub_DllPokeList_000002BC(...);
extern "C" s32 sub_DllPokeList_000004B4(int, int, int, int);
extern "C" const void *sub_DllPokeList_00009A60(u8 *, u8);







extern s32 data_DllPokeList_000116E8;

extern "C" void sub_DllPokeList_0000709C(u8 *arg0) {
    u8 temp_r6;
    u8 temp_r8;
    u8 var_r0;
    u8 var_r0_2;
    u8 var_r5;
    u8 var_r5_2;
    u8 *temp_r4;
    s32 *temp_r5;
    s32 *temp_r5_2;
    u8 *temp_r7;
  u8 * arg0_l = arg0;
    const int kHeld1 = 1;
    temp_r7 = M2C_FIELD(arg0_l, u8 **, 0x1C);
    temp_r4 = M2C_FIELD(arg0_l, u8 **, 0x24);
    temp_r8 = M2C_FIELD(temp_r7, u8 *, 0x41);
    var_r0 = temp_r8;
    if ((u32) temp_r8 >= 8U) {
        sub_DllPokeList_00000264(0, 0, 0);
        var_r0 = 0;
    }
    {
        u8 rc = M2C_FIELD((var_r0 + temp_r7), u8 *, 0x43);
        var_r5 = rc;
    }
    if (sub_DllPokeList_0000028C(sub_DllPokeList_00009A60(temp_r7, temp_r8)) != 0) {
        if ((u32) var_r5 >= 6U) {
            sub_DllPokeList_00000264(0, 0, 0);
            var_r5 = 0;
        }
        void* arg0_132 = (void *)(M2C_FIELD(temp_r4, s32 *, 0x3C) + 0xC);
        s32 slot = sub_DllPokeList_000001A4(arg0_132, 0);
        temp_r5 = ((s32 *)((u8 *)&data_DllPokeList_000116E8 + (var_r5 * 0x70)));
        sub_DllPokeList_000002BC(temp_r4 + 0x14, slot, M2C_FIELD(temp_r5, u8 *, 0x66), kHeld1, kHeld1);
        sub_DllPokeList_000002A4(temp_r4 + 0x14, sub_DllPokeList_000001A4((void *)(M2C_FIELD(temp_r4, s32 *, 0x3C) + 0xC), 0), M2C_FIELD(temp_r5, u8 *, 0x67));
    }
    var_r0_2 = M2C_FIELD(M2C_FIELD(arg0_l, u8 **, 0x1C), u8 *, 0x40);
    temp_r6 = var_r0_2;
    if ((u32) var_r0_2 >= 8U) {
        sub_DllPokeList_00000264(0, 0, 0);
        var_r0_2 = 0;
    }
    var_r5_2 = M2C_FIELD((var_r0_2 + temp_r7), u8 *, 0x43);
    if (sub_DllPokeList_0000028C(sub_DllPokeList_00009A60(temp_r7, temp_r6)) != 0) {
        if ((u32) var_r5_2 >= 6U) {
            sub_DllPokeList_00000264(0, 0, 0);
            var_r5_2 = 0;
        }
        s32 slot2 = sub_DllPokeList_000001A4((void *)(M2C_FIELD(temp_r4, s32 *, 0x3C) + 0xC), 0);
        temp_r5_2 = ((s32 *)((u8 *)&data_DllPokeList_000116E8 + (var_r5_2 * 0x70)));
        sub_DllPokeList_000002BC(temp_r4 + 0x14, slot2, M2C_FIELD(temp_r5_2, u8 *, 0x66), kHeld1, kHeld1);
        sub_DllPokeList_000002A4(temp_r4 + 0x14, sub_DllPokeList_000001A4((void *)(M2C_FIELD(temp_r4, s32 *, 0x3C) + 0xC), 0), M2C_FIELD(temp_r5_2, u8 *, 0x67));
    }
    sub_DllPokeList_000004B4(0x60045, 0, -1, 0);
}
