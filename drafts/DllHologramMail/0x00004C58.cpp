//@flags: fpreg
//! DllHologramMail:0x00004C58 sub_DllHologramMail_00004C58
#include "types.h"
#include "InlineCopy.h"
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


extern "C" u8 *sub_DllHologramMail_000001A8(u32 size, void* heap);
extern "C" s32 sub_DllHologramMail_000001F0(u32 a, u32 b, u32 c);
extern "C" u8 *sub_DllHologramMail_00000738(void* set, u32 idx);
extern "C" u8 *sub_DllHologramMail_00000740(u8 *, s32, int, int);
extern "C" s32 sub_DllHologramMail_00000748(u8 *, int, int, u8 *);





extern s32 data_DllHologramMail_0000EF98;

static inline void InitObj(u8 *obj, f32 value) {
    M2C_FIELD(obj, s32 **, 0) = &data_DllHologramMail_0000EF98;
    M2C_FIELD(obj, f32 *, 0x28) = value;
    int kHeld0 = 0;
    M2C_FIELD(obj, s32 *, 0x4C) = kHeld0;
}

extern "C" void sub_DllHologramMail_00004C58(u8 *arg0) {
    f32 temp_s16;
    u8 *temp_r3_2;
    u8 *temp_r5;
    u8 *var_r0;
    if ((M2C_FIELD(arg0, s32 *, 0x24) != 0) && (M2C_FIELD(arg0, s32 *, 0x28) != 0)) {
        temp_r5 = sub_DllHologramMail_00000738(M2C_FIELD(arg0, void **, 0x44), 0);
        if (M2C_FIELD(arg0, u8 **, 0x34) != 0) {
            sub_DllHologramMail_000001F0(0, 0, 0);
        }
        var_r0 = sub_DllHologramMail_000001A8(0x50, M2C_FIELD(M2C_FIELD(arg0, u8 **, 8), void **, 4));
        if (var_r0 != 0) {
            temp_s16 = M2C_FIELD(arg0, f32 *, 0x2C);
            var_r0 = sub_DllHologramMail_00000740(var_r0, M2C_FIELD(M2C_FIELD(arg0, u8 **, 8), s32 *, 4), 0x1000, 0);
            InitObj(var_r0, temp_s16);
        }
        M2C_FIELD(arg0, u8 **, 0x34) = var_r0;
        temp_r3_2 = var_r0 + 0x2C;
        { u32 *g_3c = &M2C_FIELD(var_r0, u32 *, 0x3C); (*g_3c) = (u32) M2C_FIELD(temp_r5, f32 *, 0x48);
        u8 *var_r0_2c = var_r0 + 0x2C;
        M2C_FIELD(var_r0_2c, u32 *, 0x14) = (u32) M2C_FIELD(temp_r5, f32 *, 0x4C);
        CopyBlockTo<f32, 4>((f32 *) &M2C_FIELD(var_r0, f32 *, 0x2C), (const f32 *) &M2C_FIELD(arg0, f32 *, 0x1C));
        M2C_FIELD(var_r0, s32 *, 0x44) = 6;
        M2C_FIELD(var_r0, bool *, 0x48) = false;
        sub_DllHologramMail_00000748(M2C_FIELD(arg0, u8 **, 0x34), 0x1F, 6, temp_r3_2);
        M2C_FIELD(arg0, s8 *, 0x38) = 1; }
}
}
