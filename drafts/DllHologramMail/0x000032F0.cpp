//@flags: fpreg
//! DllHologramMail:0x000032F0 sub_DllHologramMail_000032F0
#include "types.h"
#include "DllHologramMail/Unk_DllHologramMail_vtable_0000EE4C.h"
#include "InlineCopy.h"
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

static inline u32 M2C_ror(u32 x, u32 s) { return (x >> (s & 31)) | (x << ((32 - s) & 31)); }
static inline u32 M2C_rev16(u32 x) { return ((x >> 8) & 0x00FF00FFU) | ((x << 8) & 0xFF00FF00U); }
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


extern "C" s32 sub_DllHologramMail_000001A8(u32 size, void* heap);
extern "C" s32 sub_DllHologramMail_00000330(Unk_DllHologramMail_vtable_0000EE4C *, void *, s32, s32, s32 *, s32, s32 *, s32, s32, s32, s32, s32);
extern "C" s32 sub_DllHologramMail_00000480(u8 *, int, int, int);
extern "C" s32 sub_DllHologramMail_00000488(s32, int, int, int, int);
extern "C" s32 sub_DllHologramMail_00000490(...);
extern "C" s32 sub_DllHologramMail_00000498(s32, s32);
extern "C" s32 sub_DllHologramMail_000004A0(s32, void *, s32, int);
extern "C" s32 sub_DllHologramMail_000004A8(...);
extern "C" s32 sub_DllHologramMail_000004B0(...);
extern "C" s32 sub_DllHologramMail_000004B8(...);
extern "C" s32 sub_DllHologramMail_000004C0(s32, int);
extern "C" s32 sub_DllHologramMail_000004C8(s32, s32, s32, s32 *, int, int, s32 *);
extern "C" s32 sub_DllHologramMail_000004D0(s32, int);













extern s32 data_DllHologramMail_0000E458;
extern s32 data_DllHologramMail_0000E470;
extern s32 data_DllHologramMail_0000E4C0;
extern s32 data_DllHologramMail_0001477C;
extern s32 data_DllHologramMail_0001478C;
extern s32 data_DllHologramMail_00014798;

extern "C" void sub_DllHologramMail_000032F0(Unk_DllHologramMail_vtable_0000EE4C *arg0) {
    void *temp_r5;
    s32 temp_r6;
    s32 var_r0;
    (*(s32 *)&arg0->m_b0) = 0;
    s32 *p_data_DllHologramMail_0000E458 = &data_DllHologramMail_0000E458;
    sub_DllHologramMail_00000330(arg0, M2C_FIELD((((u8 *)arg0) + 0x7C), void **, 0), M2C_FIELD((((u8 *)arg0) + 0x7C), s32 *, 0x18), 1, (s32 *)((u8 *)(p_data_DllHologramMail_0000E458) - 0x3C), 3, p_data_DllHologramMail_0000E458, 1, 0x78, 1, 0, 8);
    sub_DllHologramMail_00000480(((u8 *)arg0), 0, 0x33, 1);
    sub_DllHologramMail_00000488(M2C_FIELD(((u8 *)arg0), s32 *, 0x5C), 0, 0, 1, 1);
    sub_DllHologramMail_00000490(M2C_FIELD(((u8 *)arg0), s32 *, 0x5C), 0, &data_DllHologramMail_0000E470, 4);
    temp_r5 = M2C_FIELD(M2C_FIELD(((u8 *)arg0), u8 **, 0x7C), void **, 4);
    temp_r6 = M2C_FIELD((M2C_FIELD(((u8 *)arg0), u8 **, 0x7C) + 4), s32 *, 0xC);
    var_r0 = sub_DllHologramMail_000001A8(0x18, temp_r5);
    if (var_r0 != 0) {
        var_r0 = sub_DllHologramMail_00000498(var_r0, (*(s32 *)&arg0->m_94));
    }
    M2C_FIELD(((u8 *)arg0), s32 *, 0xAC) = var_r0;
    sub_DllHologramMail_000004A0(var_r0, temp_r5, temp_r6, 1);
    if (!(M2C_FIELD(&data_DllHologramMail_0001477C, s32 *, 0x10) & 1) && (sub_DllHologramMail_000004A8(&data_DllHologramMail_0001478C) != 0)) {
        M2C_FIELD(&data_DllHologramMail_00014798, Vec3 *, 0).Set(0.0f, -290.0f, 0.0f);
        M2C_FIELD(&data_DllHologramMail_00014798, f32 *, 0xC) = 1.0f;
        M2C_FIELD(&data_DllHologramMail_00014798, f32 *, 0x10) = 1.0f;
        M2C_FIELD(&data_DllHologramMail_00014798, Vec3 *, 0x14).Set(0.0f, 0.0f, 0.0f);
        sub_DllHologramMail_000004B0(&data_DllHologramMail_0001478C);
    }
    sub_DllHologramMail_000004B8(M2C_FIELD(((u8 *)arg0), s32 *, 0xAC), &data_DllHologramMail_00014798, 0);
    sub_DllHologramMail_000004C0(M2C_FIELD(((u8 *)arg0), s32 *, 0xAC), 1);
    M2C_FIELD(M2C_FIELD(((u8 *)arg0), u8 **, 0), s32 (**)(u8 *, u8 *, s32), 0x50)(((u8 *)arg0), M2C_FIELD(((u8 *)arg0), u8 **, 0x7C), (*(s32 *)&arg0->m_94));
    {
        s32 spC[5];
        u8 *temp_r5_2 = M2C_FIELD(((u8 *)arg0), u8 **, 0x7C);
        s32 var_r0_2;
        CopyBlockTo<s32, 5>((s32 *) &spC[0], (const s32 *) &M2C_FIELD(&data_DllHologramMail_0000E4C0, s32 *, 0x0));
        var_r0_2 = sub_DllHologramMail_000001A8(0x30, M2C_FIELD(temp_r5_2, void **, 4));
        if (var_r0_2 != 0) {
            var_r0_2 = sub_DllHologramMail_000004C8(var_r0_2, M2C_FIELD(temp_r5_2, s32 *, 4), (*(s32 *)&arg0->m_58), &spC[0], 0, 0, 0);
        }
        M2C_FIELD(((u8 *)arg0), s32 *, 0x98) = var_r0_2;
        sub_DllHologramMail_000004D0(var_r0_2, 1);
    }
}
