//@flags: fpreg
//! DllSangoIntro:0x0000167C sub_DllSangoIntro_0000167C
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


extern "C" s32 sub_DllSangoIntro_00000190(u32 size, Unk_main_Heap* heap);
extern "C" u8 *sub_DllSangoIntro_00000318(void);
extern "C" u8 sub_DllSangoIntro_00000390(s32);
extern "C" s32 sub_DllSangoIntro_00000398(void);
extern "C" s32 sub_DllSangoIntro_000003A0(s32, s32);
extern "C" s32 sub_DllSangoIntro_000003A8(s32, s32);
extern "C" s32 sub_DllSangoIntro_000003B0(s32, s32);
extern "C" s32 sub_DllSangoIntro_000003B8(s32, int);
extern "C" s32 sub_DllSangoIntro_000003C0(s32, u8 *);
extern "C" s32 sub_DllSangoIntro_000003C8(s32, u8 *, int, int);
extern "C" s32 sub_DllSangoIntro_000003D0(s32, u8 *, int, int, int);
extern "C" s32 sub_DllSangoIntro_000013A0(u8 *, u8 *);
extern "C" s32 sub_DllSangoIntro_00003A08(u8 *, u8 *);













extern "C" u8 *sub_DllSangoIntro_0000167C(u8 *arg0, u8 *arg1, u8 *arg2) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 var_r0;
    u8 *temp_r0_3;
    u8 *temp_r6;

    M2C_FIELD(arg0, s8 *, 0x38) = -1;
    M2C_FIELD(arg0, s8 *, 0x39) = -1;
    M2C_FIELD(arg0, s8 *, 0x3A) = -1;
    M2C_FIELD(arg0, s8 *, 0x3B) = 0;
    M2C_FIELD(arg0, s16 *, 0x3C) = -1;
    M2C_FIELD(arg0, s16 *, 0x3E) = -1;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    M2C_FIELD(arg0, s8 *, 0x44) = -1;
    M2C_FIELD(arg0, s8 *, 0x45) = -1;
    M2C_FIELD(arg0, s8 *, 0x46) = -1;
    M2C_FIELD(arg0, s8 *, 0x47) = 0;
    M2C_FIELD(arg0, s16 *, 0x48) = -1;
    M2C_FIELD(arg0, s16 *, 0x4A) = -1;
    M2C_FIELD(arg0, u8 **, 0) = arg2;
    M2C_FIELD(arg0, u8 **, 0x9C) = arg1;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    M2C_FIELD(arg0, s8 *, 0x28) = 0;
    M2C_FIELD(arg0, s32 *, 0x98) = 0;
    M2C_FIELD(arg0, f32 *, 0xA4) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0xA8) = 0.0f;
    M2C_FIELD(arg0, s32 *, 0xAC) = 0;
    temp_r0 = M2C_FIELD(arg2, s32 *, 0x10);
    M2C_FIELD(arg0, s32 *, 0xB8) = temp_r0;
    M2C_FIELD(arg0, s32 *, 0xC0) = 0;
    M2C_FIELD(arg0, u8 *, 0xC4) = (u8) M2C_FIELD(arg2, u8 *, 0x14);
    M2C_FIELD(arg0, s8 *, 0xC5) = 0;
    M2C_FIELD(arg0, s32 *, 0xC8) = (s32) M2C_FIELD(arg2, s32 *, 0x1C);
    M2C_FIELD(arg0, u8 *, 0xCC) = (u8) M2C_FIELD(arg2, u8 *, 0x20);
    M2C_FIELD(arg0, s32 *, 0xD0) = 0;
    M2C_FIELD(arg0, s32 *, 0xDC) = 0;
    M2C_FIELD(arg0, s32 *, 0xD4) = 0;
    M2C_FIELD(arg0, s32 *, 0xE0) = 0;
    M2C_FIELD(arg0, s32 *, 0xD8) = 0;
    M2C_FIELD(arg0, s32 *, 0xE4) = 0;
    M2C_FIELD(arg0, u8 *, 0xA0) = sub_DllSangoIntro_00000390(temp_r0);
    temp_r6 = sub_DllSangoIntro_00000318();
    temp_r0_2 = sub_DllSangoIntro_00000398();
    M2C_FIELD(arg0, s32 *, 4) = temp_r0_2;
    sub_DllSangoIntro_000003A0(temp_r0_2, M2C_FIELD(arg1, s32 *, 0x10));
    sub_DllSangoIntro_000003A8(M2C_FIELD(arg1, s32 *, 0xC), M2C_FIELD(arg1, s32 *, 0x10));
    if (M2C_FIELD(arg0, u8 *, 0xA0) != 0) {
        sub_DllSangoIntro_000003B0(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg1, s32 *, 0x10));
        sub_DllSangoIntro_000003B8(M2C_FIELD(arg0, s32 *, 4), 1);
    }
    M2C_FIELD(arg0, s32 *, 0x90) = (s32) M2C_FIELD(temp_r6, s32 *, 0x1C);
    var_r0 = sub_DllSangoIntro_00000190(0x40, M2C_FIELD(arg1, Unk_main_Heap **, 4));
    if (var_r0 != 0) {
        var_r0 = sub_DllSangoIntro_000003C0(var_r0, arg1);
    }
    M2C_FIELD(arg0, s32 *, 8) = var_r0;
    sub_DllSangoIntro_000003C8(var_r0, arg1, 0x80, 0x80);
    sub_DllSangoIntro_000003D0(M2C_FIELD(arg0, s32 *, 8), arg1, 1, 0, 0);
    sub_DllSangoIntro_000013A0(arg0, arg1);
    temp_r0_3 = M2C_FIELD(arg0, u8 **, 0);
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) M2C_FIELD(temp_r0_3, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) M2C_FIELD(temp_r0_3, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 0x20) = (s32) M2C_FIELD(temp_r0_3, s32 *, 8);
    M2C_FIELD(arg0, s32 *, 0x24) = (s32) M2C_FIELD(temp_r0_3, s32 *, 0xC);
    sub_DllSangoIntro_00003A08(arg0, arg1);
    return arg0;
}
