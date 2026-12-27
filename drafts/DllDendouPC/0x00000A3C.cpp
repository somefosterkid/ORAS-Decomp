//! DllDendouPC:0x00000A3C sub_DllDendouPC_00000A3C
#include "types.h"
struct Unk_main_Heap;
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


extern "C" s32 sub_DllDendouPC_000001D8(...);
extern "C" s32 sub_DllDendouPC_000001F8(void);
extern "C" s32 sub_DllDendouPC_00000200(void);
extern "C" s32 sub_DllDendouPC_00000208(s32, s32);
extern "C" s32 sub_DllDendouPC_00000210(s32, s32);
extern "C" s32 sub_DllDendouPC_00000218(void* dev, u32 i);
extern "C" s32 sub_DllDendouPC_00000220(s32, int);
extern "C" s32 sub_DllDendouPC_00000228(s32, int);
extern "C" s32 sub_DllDendouPC_00000230(s32, int);
extern "C" u8 *sub_DllDendouPC_00000238(u8 *, s32, s32, int, int);
extern "C" s32 sub_DllDendouPC_00000240(...);
extern "C" s32 sub_DllDendouPC_00000248(u8 *, s32, s32);
extern "C" u8 *sub_DllDendouPC_00000250(...);
extern "C" s32 sub_DllDendouPC_0000247C(u8 *, u8 *, s32);
extern "C" s32 sub_DllDendouPC_000027DC(u8 *, u8 *, s32);

















extern s32 data_DllDendouPC_00004050;
extern s32 data_DllDendouPC_000040B0;
extern "C" s32 sub_DllDendouPC_000001E8(u8 *, s32, s32, s32, s32);
extern "C" u8 *sub_DllDendouPC_000001F0(u32 size, void* heap);
static inline s32 DendouRebase(s32 base, s32 k) {
    return base - (k >> 24);
}
static inline u8 *DendouInitObj(u8 *p) {
    if (p != 0) {
        M2C_FIELD(p, s8 *, 0xC) = 0;
        M2C_FIELD(p, s8 *, 0xB0) = 0;
        M2C_FIELD(p, s8 *, 0xB1) = 0;
        M2C_FIELD(p, s8 *, 0xB2) = 0;
        M2C_FIELD(p, s8 *, 0xB3) = 0;
    }
    return p;
}
static inline void TwinHeld(u8 * arg0, u16 kHeld)
{
    M2C_FIELD(arg0, u8 **, 0x28) = sub_DllDendouPC_000001F0(kHeld, M2C_FIELD(arg0, void **, 0x30));
}
extern "C" void sub_DllDendouPC_00000A3C(u8 *arg0) {
    u8 *spC;
    s32 temp_r0_2;
    void *temp_r2;
    s32 temp_r7;
    s32 temp_r8;
    u32 var_r4;
    u8 *temp_r0;
    u8 *temp_r0_3;
    u8 *temp_r4;
    u8 *temp_r4_2;
    u8 *temp_r6;
    u8 *var_r0;
    sub_DllDendouPC_000001E8(arg0 + 0x2C, DendouRebase(0x1A4, 0x01400000), 0x300000, 0x1A4, 0x01400000);
    u8 *var_r0_2;
    spC = arg0;
    TwinHeld(arg0, 8);
    temp_r0 = DendouInitObj(sub_DllDendouPC_000001F0(0xC4, M2C_FIELD(arg0, void **, 0x30)));
    temp_r4 = arg0 + 0x2C;
    M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x28), u8 **, 0) = temp_r0;
    {
        s32 rc = M2C_FIELD(arg0, s32 *, 0xC);
        temp_r7 = rc;
    }
    sub_DllDendouPC_000001F8();
    temp_r0_2 = sub_DllDendouPC_00000200();
    {
        s32 *at_6 = &M2C_FIELD(temp_r0, s32 *, 0);
        *at_6 = temp_r0_2;
    }
    sub_DllDendouPC_00000208(temp_r0_2, M2C_FIELD(temp_r4, s32 *, 0x10));
    sub_DllDendouPC_00000210(M2C_FIELD(temp_r4, s32 *, 0xC), M2C_FIELD(temp_r4, s32 *, 0x10));
    sub_DllDendouPC_0000247C(temp_r0, temp_r4, temp_r7);
    sub_DllDendouPC_000027DC(temp_r0, temp_r4, temp_r7);
    {
        u8 * rc = sub_DllDendouPC_000001F0(0x24, M2C_FIELD(arg0, void **, 0x30));
        temp_r0_3 = rc;
    }
    if (temp_r0_3 != 0) {
        temp_r2 = M2C_FIELD(arg0, void **, 8);
        {
            u8 * *g_28 = &M2C_FIELD(arg0, u8 **, 0x28);
            M2C_FIELD(temp_r0_3, s32 *, 0x20) = (s32) M2C_FIELD(M2C_FIELD((*g_28), u8 **, 0), s32 *, 0x90);
            {
                void **at_7 = &M2C_FIELD(temp_r0_3, void **, 0);
                *at_7 = temp_r2;
            }
            M2C_FIELD(temp_r0_3, s32 *, 0xC) = sub_DllDendouPC_00000218(temp_r2, 0);
            M2C_FIELD(temp_r0_3, s32 *, 4) = sub_DllDendouPC_00000220(M2C_FIELD(temp_r0_3, s32 *, 0), 1);
            M2C_FIELD(temp_r0_3, s32 *, 8) = sub_DllDendouPC_00000228(M2C_FIELD(temp_r0_3, s32 *, 0), 0);
            M2C_FIELD(temp_r0_3, s32 *, 0x10) = sub_DllDendouPC_00000230(M2C_FIELD(temp_r0_3, s32 *, 0), 0);
        }
    }
    M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x28), u8 **, 4) = temp_r0_3;
    {
        s32 rc = sub_DllDendouPC_000001D8(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x28), u8 **, 0), s32 *, 4), 1);
        temp_r8 = rc;
    }
    {
        u8 * rc = sub_DllDendouPC_000001F0(0x30, M2C_FIELD(arg0, void **, 0x30));
        var_r0 = rc;
    }
    if (var_r0 != 0) {
        var_r0 = sub_DllDendouPC_00000238(var_r0, M2C_FIELD(spC, s32 *, 0x30), M2C_FIELD(temp_r0_3, s32 *, 0), 8, -1);
    }
    var_r4 = 0;
    M2C_FIELD(temp_r0_3, u8 **, 0x14) = var_r0;
    do {
        s32 h0 = 0xA;
        temp_r6 = (u8 *)((s32 *)((u8 *)(&data_DllDendouPC_00004050) + (var_r4 * 0xC)));
        u32 var_r4_in = var_r4;
        u8 *temp_r0_3_in = temp_r0_3;
        sub_DllDendouPC_00000240(M2C_FIELD(temp_r0_3_in, u8 **, 0x14), M2C_FIELD(spC, s32 *, 0x30), M2C_FIELD(temp_r6, s32 *, 4), temp_r8, M2C_FIELD((&data_DllDendouPC_00004050 + (var_r4_in * 0xC)), s32 *, 0), var_r4_in + h0, var_r4_in + 0x1A, (s32) (var_r4_in + 0x12), (s32) (var_r4_in + 0x2A), (s32) (var_r4_in + 0x22), 0);
        sub_DllDendouPC_00000248(M2C_FIELD(temp_r0_3_in, u8 **, 0x14), M2C_FIELD(temp_r6, s32 *, 4), M2C_FIELD((temp_r6 + 4), s32 *, 4));
        var_r4 += 1;
    } while (var_r4 < 8U);
    {
        s8 *at_10 = &M2C_FIELD(temp_r0_3, s8 *, 0x1C);
        *at_10 = 0;
    }
    temp_r4_2 = M2C_FIELD(M2C_FIELD(spC, u8 **, 0x28), u8 **, 4);
    var_r0_2 = sub_DllDendouPC_000001F0(0x38, M2C_FIELD(spC, void **, 0x30));
    if (var_r0_2 != 0) {
        var_r0_2 = sub_DllDendouPC_00000250(var_r0_2, &data_DllDendouPC_000040B0, 6, 0, 1);
    }
    { u8 **at_9 = &M2C_FIELD(temp_r4_2, u8 **, 0x18); *at_9 = var_r0_2; }
}
