//@flags: fpreg
//! DllBox:0x00001F8C sub_DllBox_00001F8C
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


extern "C" s32 _ZN24Unk_main_vtable_005DE3BCC1EjP13Unk_main_Heap(...);
extern "C" s32 sub_DllBox_000001F8(u32 a, u32 b, u32 c);
extern "C" u8 *sub_DllBox_00000200(s32, int);
extern "C" s32 sub_DllBox_00000218(u32 size, Unk_main_Heap* heap);
extern "C" s32 sub_DllBox_000002D8(s32, s16);
extern "C" s32 sub_DllBox_000002E0(...);
extern "C" s32 sub_DllBox_000002E8(int, int, int, int);







static inline void TwinHeld(u8 * arg0, s32 var_r0, u8 * temp_r0, u8 * temp_r6, int kHeld)
{
    if (M2C_FIELD(arg0, s32 *, 0x4C) != 0) {
        sub_DllBox_000001F8(0, 0, 0);
    } else {
        temp_r6 = arg0 + 4;
        temp_r0 = sub_DllBox_00000200(M2C_FIELD(arg0, s32 *, 0), 0x24);
        M2C_FIELD(temp_r0, s32 *, 0) = 0;
        M2C_FIELD(temp_r0, s32 *, 4) = 0;
        M2C_FIELD(temp_r0, s32 *, 8) = 0;
        M2C_FIELD(temp_r0, s32 *, 0xC) = 0;
        M2C_FIELD(temp_r0, s32 *, 0x10) = 0;
        M2C_FIELD(temp_r0, s32 *, 0x14) = 0;
        M2C_FIELD(temp_r0, s32 *, 0x18) = 0;
        M2C_FIELD(temp_r0, s32 *, 0x1C) = 0;
        M2C_FIELD(temp_r0, s32 *, 0x20) = 0;
        var_r0 = sub_DllBox_00000218(0x10, M2C_FIELD(arg0, Unk_main_Heap **, 0));
        if (var_r0 != 0) {
            var_r0 = _ZN24Unk_main_vtable_005DE3BCC1EjP13Unk_main_Heap(var_r0, 0x11, M2C_FIELD(arg0, s32 *, 0));
        }
        M2C_FIELD(temp_r0, s32 *, 0x20) = var_r0;
        sub_DllBox_000002E0(M2C_FIELD(temp_r0, s32 *, 0x20), sub_DllBox_000002D8(M2C_FIELD(M2C_FIELD(temp_r6, u8 **, 0x0), s32 *, 0), M2C_FIELD(temp_r6, s16 *, 0x20)));
        M2C_FIELD(temp_r0, s32 *, 0) = 0;
        M2C_FIELD(temp_r0, s32 *, 4) = 0;
        M2C_FIELD(temp_r0, s32 *, 8) = 0;
        M2C_FIELD(temp_r0, s32 *, 0xC) = 0;
        M2C_FIELD(temp_r0, s32 *, 0x10) = 0;
        M2C_FIELD(temp_r0, s32 *, 0x14) = 0;
        M2C_FIELD(temp_r0, s32 *, 0x18) = 0;
        M2C_FIELD(temp_r0, s32 *, 0x1C) = 0;
        M2C_FIELD(temp_r0, s32 *, 0) = (s32) M2C_FIELD(M2C_FIELD(temp_r6, u8 **, 0x0), s32 *, 0x20);
        M2C_FIELD(temp_r0, s32 *, 4) = kHeld;
        M2C_FIELD(temp_r0, s32 *, 0x14) = (s32) M2C_FIELD(temp_r0, s32 *, 0x20);
        M2C_FIELD(temp_r6, u8 **, 0x48) = temp_r0;
    }
}

extern "C" s32 sub_DllBox_00001F8C(u8 *arg0) {
    s32 var_r0;
    u8 *temp_r0;
    u8 *temp_r6;
    TwinHeld(arg0, var_r0, temp_r0, temp_r6, 2);
    M2C_FIELD(arg0, s8 *, 0x22) = 0x80;
    M2C_FIELD(arg0, s32 *, 0x40) = 0x6C;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    const int &k1 = 1;
    sub_DllBox_000002E8(2, 0, 8, 0);
    M2C_FIELD(arg0, s32 *, 0x44) = k1;
    return 2;
}
