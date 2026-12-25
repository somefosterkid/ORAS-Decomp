//! DllColosseum:0x000042B8 sub_DllColosseum_000042B8
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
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


extern "C" u32 sub_DllColosseum_00000258(s32, s32);
extern "C" void *sub_DllColosseum_00000268(u8 *);
extern "C" s32 sub_DllColosseum_00000270(void* a, u32 b, u32 c, u32 d);
extern "C" u8 **sub_DllColosseum_000004D8(s32, s32, s32);
extern "C" s32 sub_DllColosseum_000004E0(int, s32, int);
extern "C" u8 **sub_DllColosseum_000004E8(s32, s32, u8 **);
extern "C" s32 sub_DllColosseum_000039CC(u8 *, u8, u8, u8 **);







extern s32 data_DllColosseum_000064B4;

extern "C" void sub_DllColosseum_000042B8(u8 *arg0, s32 arg1) {
    u32 count;
    s32 i;
    s32 temp_r0_2;
    u8 **temp_r7;
    u8 **var_r5;

    count = sub_DllColosseum_00000258(arg1, M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x78), s32 *, 4));
    for (i = 0; (u32) i < count; i++) {
        temp_r7 = sub_DllColosseum_000004D8(arg1, i, M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x78), s32 *, 4));
        temp_r0_2 = sub_DllColosseum_000004E0(0x10, M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x78), s32 *, 4), 1);
        if (temp_r0_2 == 0) {
            var_r5 = 0;
        } else {
            var_r5 = sub_DllColosseum_000004E8(temp_r0_2, M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x78), s32 *, 4), temp_r7);
        }
        sub_DllColosseum_000039CC(arg0, i, i, var_r5);
        if (var_r5 != 0) {
            M2C_FIELD(*var_r5, s32 (**)(u8 **), 8)(var_r5);
        }
        if (temp_r7 != 0) {
            M2C_FIELD(*temp_r7, s32 (**)(u8 **), 8)(temp_r7);
        }
    }
    for (; i < 6; i++) {
        void *c;
        s32 *row;
        sub_DllColosseum_00000270(sub_DllColosseum_00000268(arg0), 2, (&data_DllColosseum_000064B4)[i * 5], 0);
        c = sub_DllColosseum_00000268(arg0);
        row = &data_DllColosseum_000064B4 + i * 5;
        sub_DllColosseum_00000270(c, 2, row[1], 0);
        sub_DllColosseum_00000270(sub_DllColosseum_00000268(arg0), 2, row[2], 0);
        sub_DllColosseum_00000270(sub_DllColosseum_00000268(arg0), 2, row[3], 0);
        sub_DllColosseum_00000270(sub_DllColosseum_00000268(arg0), 2, row[4], 0);
    }
}
