//@flags: fpreg
//! DllField:0x000E1578 sub_DllField_000E1578
#include "types.h"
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


extern "C" s32 sub_DllField_00000328(int, int, int, int);
extern "C" s32 sub_DllField_00000E80(s32, int);


extern s32 data_DllField_000F4A20[];

extern "C" s32 sub_DllField_000E1578(u8 **arg0, u8 *arg1, u8 *arg2, s32 arg3) {
    s32 temp_r6 = M2C_FIELD(arg2, s32 *, 0xC);
    u16 state = M2C_FIELD(arg1, u16 *, 0x14);
    switch (state) {
    case 0:
        if (M2C_FIELD(*arg0, s32 (**)(u8 **), 0x28)(arg0) != 0) {
            M2C_FIELD(*M2C_FIELD(arg1, u8 ***, 0x10), s32 (**)(u8 **, s32), 0x40)(M2C_FIELD(arg1, u8 ***, 0x10), 1);
            M2C_FIELD(*M2C_FIELD(arg1, u8 ***, 0xC), s32 (**)(u8 **, s32), 0x40)(M2C_FIELD(arg1, u8 ***, 0xC), 0);
            for (u32 i = 0; i < 2; i++) {
                M2C_FIELD(*M2C_FIELD(arg1, u8 ***, 0x10), s32 (**)(u8 **, s32, s32, s32, s32, s32, s32), 0x108)(M2C_FIELD(arg1, u8 ***, 0x10), temp_r6, M2C_FIELD(arg1 + i * 4, s32 *, 4), 0, data_DllField_000F4A20[i], -1, 0);
                M2C_FIELD(*M2C_FIELD(arg1, u8 ***, 0x10), s32 (**)(u8 **, s32, s32), 0x100)(M2C_FIELD(arg1, u8 ***, 0x10), 1, data_DllField_000F4A20[i]);
                M2C_FIELD(*M2C_FIELD(arg1, u8 ***, 0x10), s32 (**)(u8 **, s32, f32), 0xD4)(M2C_FIELD(arg1, u8 ***, 0x10), data_DllField_000F4A20[i], 1.0f);
                M2C_FIELD(*M2C_FIELD(arg1, u8 ***, 0x10), s32 (**)(u8 **, s32, s32), 0x100)(M2C_FIELD(arg1, u8 ***, 0x10), 0, data_DllField_000F4A20[i]);
                M2C_FIELD(*M2C_FIELD(arg1, u8 ***, 0x10), s32 (**)(u8 **, s32, f32), 0xCC)(M2C_FIELD(arg1, u8 ***, 0x10), data_DllField_000F4A20[i], 0.0f);
            }
            sub_DllField_00000328(0xA0179, 0, -1, 0);
            M2C_FIELD(arg1, u16 *, 0x14) = 1;
        } else if (sub_DllField_00000E80(arg3, 4) == 0) {
            return 1;
        }
        break;
    case 1:
        if (M2C_FIELD(*M2C_FIELD(arg1, u8 ***, 0x10), s32 (**)(u8 **, s32), 0xF4)(M2C_FIELD(arg1, u8 ***, 0x10), 0) != 0)
            return 1;
        break;
    }
    return 0;
}
