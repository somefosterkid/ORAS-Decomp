//@flags: fpreg
//! DllSparringMenu:0x00002518 sub_DllSparringMenu_00002518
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


extern "C" s32 sub_DllSparringMenu_000001B0(void *, int, int, s32);
extern "C" s32 sub_DllSparringMenu_000001B8(s32, int);
extern "C" s32 sub_DllSparringMenu_000001C0(...);
extern "C" s32 sub_DllSparringMenu_00000200(void* a, u32 b, u32 c, u32 d);
extern "C" s32 sub_DllSparringMenu_00000488(...);
extern "C" s32 sub_DllSparringMenu_00000490(...);






extern s32 data_DllSparringMenu_0000678C;

static inline void TwinHeld(s32 temp_r8, u8 * arg0_in, int kHeld)
{
    temp_r8 = M2C_FIELD(M2C_FIELD(arg0_in, u8 **, 0x18), s32 *, 0x20);
    {
        int k0 = 0;
        sub_DllSparringMenu_00000488(M2C_FIELD(arg0_in, s32 *, 0x10), k0, temp_r8, 0, sub_DllSparringMenu_000001C0(sub_DllSparringMenu_000001B8(M2C_FIELD(*M2C_FIELD(arg0_in, u8 ***, 0x28), s32 *, 4), 3), kHeld), 0, 0, 0);
    }
}

static inline void Part_DllSparringMenu_00002518(u8 *arg0, void *temp_fp, u8 **temp_r6, s32 *temp_r5) {
    s32 temp_sl;
    if ((u8) M2C_FIELD(temp_r5, s8 *, 1) != 0) {
        int k1 = 1;
        int kb5 = 0xB5;
        temp_sl = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x18), s32 *, 0x20);
        const s32 &k = 3;
        sub_DllSparringMenu_00000488(M2C_FIELD(arg0, s32 *, 0x10), k1, temp_sl, 0, sub_DllSparringMenu_000001C0(sub_DllSparringMenu_000001B8(M2C_FIELD(*M2C_FIELD(arg0, u8 ***, 0x28), s32 *, 4), k), kb5), 0, 0, 0);
    }
    sub_DllSparringMenu_00000490(temp_fp, M2C_FIELD(arg0, s32 *, 0xC), M2C_FIELD(temp_r5, s32 *, 4) + 0x83);
    M2C_FIELD(*temp_r6, s32 (**)(u8 **, s32), 0x10)(temp_r6, M2C_FIELD(arg0, s32 *, 0xC));
}
extern "C" void sub_DllSparringMenu_00002518(u8 *arg0, s32 arg1) {
    void *temp_fp;
    s32 temp_r3;
    s32 temp_r3_2;
    s32 temp_r8;
    u8 **temp_r6;
    u8 *temp_r0;
    s32 *temp_r5;
    temp_r0 = *M2C_FIELD(arg0, u8 ***, 0x28);
    {
        void * rc = M2C_FIELD(temp_r0, void **, 4);
        temp_fp = rc;
    }
    temp_r6 = M2C_FIELD((temp_r0 + 4), u8 ***, 0x1C);
    temp_r5 = (s32 *)((u8 *)&data_DllSparringMenu_0000678C + (arg1 * 0x14));
    sub_DllSparringMenu_00000200(temp_fp, 3, 0xA5, M2C_FIELD(temp_r5, s8 *, 0));
    if ((u8) M2C_FIELD(temp_r5, s8 *, 0) != 0) {
        TwinHeld(temp_r8, arg0, 133);
    }
    sub_DllSparringMenu_00000200(temp_fp, 3, 0xAB, M2C_FIELD(temp_r5, s8 *, 1));
    Part_DllSparringMenu_00002518(arg0, temp_fp, temp_r6, temp_r5);
    sub_DllSparringMenu_00000200(temp_fp, 3, 0xA1, M2C_FIELD(temp_r5, s8 *, 8));
    temp_r3 = M2C_FIELD(temp_r5, s32 *, 0xC);
    if ((temp_r3 == 0) || ((s32) M2C_FIELD(arg0, s32 *, 0x50) < 2)) {
        sub_DllSparringMenu_00000200(temp_fp, 3, 0x81, 0);
    } else {
        sub_DllSparringMenu_000001B0(temp_fp, 3, 0x81, temp_r3);
    }
    temp_r3_2 = M2C_FIELD(temp_r5, s32 *, 0x10);
    if (temp_r3_2 != 0) {
        sub_DllSparringMenu_000001B0(temp_fp, 3, 0x89, temp_r3_2);
        return;
    }
    sub_DllSparringMenu_00000200(temp_fp, 3, 0x89, 0);
}
