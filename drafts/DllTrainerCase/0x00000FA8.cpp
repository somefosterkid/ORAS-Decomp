//@flags: fpreg
//! DllTrainerCase:0x00000FA8 sub_DllTrainerCase_00000FA8
#include "types.h"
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


extern "C" s32 sub_DllTrainerCase_000001E0(u32 size, void* heap);
extern "C" s32 sub_DllTrainerCase_00000230(u8 *);
extern "C" void *sub_DllTrainerCase_00000258(u8 *);
extern "C" s32 sub_DllTrainerCase_00000260(void* a, u32 b, u32 c, u32 d);
extern "C" s32 sub_DllTrainerCase_00000290(...);
extern "C" s32 sub_DllTrainerCase_00000298(...);
extern "C" s32 sub_DllTrainerCase_000002A0(s32, s32, s32, int);
extern "C" s32 sub_DllTrainerCase_000002A8(...);
extern "C" s32 sub_DllTrainerCase_000002B0(...);
extern "C" s32 sub_DllTrainerCase_000002B8(...);
extern "C" s32 sub_DllTrainerCase_000002C0(s32, int);
extern "C" s32 sub_DllTrainerCase_000002C8(s32, int, int, int, int);
extern "C" s32 sub_DllTrainerCase_000002D0(s32, int, int, int);













extern s32 data_DllTrainerCase_000041A8;
extern s32 data_DllTrainerCase_0000426C;
extern s32 data_DllTrainerCase_00006984;
extern s32 data_DllTrainerCase_00006988;

static inline void TwinHeld(u8 * arg0, s32 var_r4, const int &kHeld)
{
    do {
        if (M2C_FIELD(arg0, u8 *, 0xAC) == var_r4) {
        }
        sub_DllTrainerCase_00000260(sub_DllTrainerCase_00000258(arg0), 2, ((s32 *)&data_DllTrainerCase_000041A8)[var_r4], kHeld);
        var_r4 += 1;
    } while (var_r4 < 4);
}

static __forceinline void Call1(void* a0, const u32 &a3) { sub_DllTrainerCase_00000260(a0, 0, 0x135, a3); }
static __forceinline void Call2(void* a0, s32 a1, s32 a2, const s32 &a3) { sub_DllTrainerCase_00000260(a0, a1, a2, a3); }
static __forceinline void Call3(void* a0, s32 a1, s32 a2, const s32 &a3) { sub_DllTrainerCase_00000260(a0, a1, a2, a3); }
static __forceinline void Step1(u8 *arg0) {
    s32 var_r4;
    if (!(data_DllTrainerCase_00006984 & 1) && (sub_DllTrainerCase_000002A8(&data_DllTrainerCase_00006984) != 0)) {
        M2C_FIELD(&data_DllTrainerCase_00006988, Vec3 *, 0).Set(0.0f, -290.0f, 0.0f);
        {
            f32 *rt_0 = &M2C_FIELD(&data_DllTrainerCase_00006988, f32 *, 0xc);
            f32 word0 = (f32) (1.0f);
            f32 word1 = (f32) (1.0f);
            rt_0[0] = word0;
            rt_0[1] = word1;
        }
        M2C_FIELD(&data_DllTrainerCase_00006988, Vec3 *, 0x14).Set(0.0f, 0.0f, 0.0f);
        sub_DllTrainerCase_000002B0(&data_DllTrainerCase_00006984);
    }
    sub_DllTrainerCase_000002B8(M2C_FIELD(arg0, s32 *, 0xA0), &data_DllTrainerCase_00006988, 0);
    sub_DllTrainerCase_000002C0(M2C_FIELD(arg0, s32 *, 0xA0), 0);
    var_r4 = 0;
    TwinHeld(arg0, var_r4, 0);
}
extern "C" void sub_DllTrainerCase_00000FA8(u8 *arg0) {
    s32 var_r0;
    s32 var_r4;
    {
        int k0 = 0;
        sub_DllTrainerCase_00000290(arg0, M2C_FIELD(arg0, u8 **, 0x74), k0, 3, &data_DllTrainerCase_0000426C - 0xF, 3, &data_DllTrainerCase_0000426C, 3, 0x1A, 1, 0, 8);
    }
    var_r0 = sub_DllTrainerCase_000001E0(0x18, M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x74), void **, 4));
    if (var_r0 != 0) {
        var_r0 = sub_DllTrainerCase_00000298(var_r0, sub_DllTrainerCase_00000230(arg0));
    }
    M2C_FIELD(arg0, s32 *, 0xA0) = var_r0;
    s32 arg1_0 = var_r0;
    sub_DllTrainerCase_000002A0(arg1_0, M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x74), s32 *, 4), M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x74), s32 *, 0x10), 1);
    Step1(arg0);
    Call3(sub_DllTrainerCase_00000258(arg0), 2, 0x242, 0);
    Call2(sub_DllTrainerCase_00000258(arg0), 2, 0x25F, 0);
    Call1(sub_DllTrainerCase_00000258(arg0), 0 ^ 1);
    sub_DllTrainerCase_000002C8(M2C_FIELD(arg0, s32 *, 0x5C), 0, 3, 1, 1);
    sub_DllTrainerCase_000002C8(M2C_FIELD(arg0, s32 *, 0x5C), 0, 2, 1, 0);
    sub_DllTrainerCase_000002D0(M2C_FIELD(arg0, s32 *, 0x5C), 0, 2, 1);
}
