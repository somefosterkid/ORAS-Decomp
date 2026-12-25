//! DllBox:0x00011A14 sub_DllBox_00011A14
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


extern "C" u16 sub_DllBox_00000198(const void*);
extern "C" s32 sub_DllBox_000001B8(void* a, u32 b, u32 c, u32 d);
extern "C" s32 sub_DllBox_000001C8(u8 *, int, int, int, s32);
extern "C" s32 sub_DllBox_00000580(u8 *, int);
extern "C" s32 sub_DllBox_00000588(u8 *, int, int, int, s32);
extern "C" s32 sub_DllBox_00000590(...);
extern "C" s32 data_DllBox_000208D0;




extern "C" void sub_DllBox_00011A14(u8 *arg0, u32 arg1, s32 arg2, u8 *arg3, s32 arg4) {
    u8 *arg0_c = arg0;
    s32 var_r5;
    s32 var_r6;
    var_r6 = 1;
    switch (arg1) {
    default:
        break;
    case 0:
        sub_DllBox_00000580(M2C_FIELD(arg0_c, u8 **, 4), 0);
        sub_DllBox_00000588(M2C_FIELD(arg0_c, u8 **, 4), 2, 0x58, 0x56, arg2);
        break;
    case 1:
        sub_DllBox_00000590(M2C_FIELD(arg0_c, u8 **, 4), 0, sub_DllBox_00000198(arg3), 1);
        sub_DllBox_00000588(M2C_FIELD(arg0_c, u8 **, 4), 2, 0x58, 0x60, arg2);
        break;
    case 2:
        sub_DllBox_00000590(M2C_FIELD(arg0_c, u8 **, 4), 0, sub_DllBox_00000198(arg3), 1);
        sub_DllBox_00000588(M2C_FIELD(arg0_c, u8 **, 4), 2, 0x58, 0x62, arg2);
        break;
    case 3:
        sub_DllBox_000001C8(M2C_FIELD(arg0_c, u8 **, 4), 2, 0x58, 0x61, arg2);
        break;
    case 4:
        var_r6 = 2;
        sub_DllBox_000001C8(M2C_FIELD(arg0_c, u8 **, 4), 2, 0x14B, 0x7E, arg2);
        break;
    case 5:
        sub_DllBox_000001C8(M2C_FIELD(arg0_c, u8 **, 4), 2, 0x58, 0x63, arg2);
        break;
    case 6:
        sub_DllBox_000001C8(M2C_FIELD(arg0_c, u8 **, 4), 2, 0x58, 0x7C, arg2);
        break;
    case 7:
        var_r6 = 2;
        sub_DllBox_000001C8(M2C_FIELD(arg0_c, u8 **, 4), 2, 0x14B, 0x7D, arg2);
        break;
    case 8:
        sub_DllBox_000001C8(M2C_FIELD(arg0_c, u8 **, 4), 2, 0x58, 0x55, arg2);
        break;
    case 9:
        sub_DllBox_000001C8(M2C_FIELD(arg0_c, u8 **, 4), 2, 0x58, 0x5C, arg2);
        break;
    case 10:
        sub_DllBox_000001C8(M2C_FIELD(arg0_c, u8 **, 4), 2, 0x58, 0x5E, arg2);
        break;
    case 11:
        sub_DllBox_000001C8(M2C_FIELD(arg0_c, u8 **, 4), 2, 0x58, 0x5F, arg2);
        break;
    case 12:
        var_r6 = 0;
        sub_DllBox_000001C8(M2C_FIELD(arg0_c, u8 **, 4), 2, 0x53, 0x5D, arg2);
        break;
    case 13:
        var_r6 = 2;
        sub_DllBox_000001C8(M2C_FIELD(arg0_c, u8 **, 4), 2, 0x14B, 0x80, arg2);
        break;
    case 14:
        var_r6 = 2;
        sub_DllBox_000001C8(M2C_FIELD(arg0_c, u8 **, 4), 2, 0x14B, 0x6F, arg2);
        break;
    case 15:
        sub_DllBox_000001C8(M2C_FIELD(arg0_c, u8 **, 4), 2, 0x58, 0x65, arg2);
        break;
    case 16:
        sub_DllBox_00000580(M2C_FIELD(arg0_c, u8 **, 4), 0);
        sub_DllBox_00000588(M2C_FIELD(arg0_c, u8 **, 4), 2, 0x58, 0x66, arg2);
        break;
    case 17:
        sub_DllBox_00000580(M2C_FIELD(arg0_c, u8 **, 4), 0);
        sub_DllBox_00000588(M2C_FIELD(arg0_c, u8 **, 4), 2, 0x58, 0x67, arg2);
        break;
    case 18:
        sub_DllBox_000001C8(M2C_FIELD(arg0_c, u8 **, 4), 2, 0x58, 0x6A, arg2);
        break;
    case 19:
        sub_DllBox_000001C8(M2C_FIELD(arg0_c, u8 **, 4), 2, 0x58, 0x58, arg2);
        break;
    case 20:
        var_r6 = 2;
        sub_DllBox_000001C8(M2C_FIELD(arg0_c, u8 **, 4), 2, 0x14B, 0x6B, arg2);
        break;
    case 21:
        sub_DllBox_000001C8(M2C_FIELD(arg0_c, u8 **, 4), 2, 0x58, 0x6C, arg2);
        break;
    case 22:
        sub_DllBox_00000580(M2C_FIELD(arg0_c, u8 **, 4), 0);
        sub_DllBox_00000588(M2C_FIELD(arg0_c, u8 **, 4), 2, 0x58, 0x6D, arg2);
        break;
    case 23:
        sub_DllBox_000001C8(M2C_FIELD(arg0_c, u8 **, 4), 2, 0x58, 0x6E, arg2);
        break;
    case 24:
        sub_DllBox_000001C8(M2C_FIELD(arg0_c, u8 **, 4), 2, 0x58, 0x64, arg2);
        break;
    case 25:
        var_r6 = 0;
        sub_DllBox_000001C8(M2C_FIELD(arg0_c, u8 **, 4), 2, 0x53, 0x59, arg2);
        break;
    case 26:
        sub_DllBox_000001C8(M2C_FIELD(arg0_c, u8 **, 4), 2, 0x58, 0x5A, arg2);
        break;
    case 27:
        sub_DllBox_000001C8(M2C_FIELD(arg0_c, u8 **, 4), 2, 0x58, 0x5B, arg2);
        break;
    case 28:
        sub_DllBox_000001C8(M2C_FIELD(arg0_c, u8 **, 4), 2, 0x58, 0x77, arg2);
        break;
    case 29:
        var_r6 = 2;
        sub_DllBox_000001C8(M2C_FIELD(arg0_c, u8 **, 4), 2, 0x14B, 0x75, arg2);
        break;
    case 30:
        var_r6 = 2;
        sub_DllBox_000001C8(M2C_FIELD(arg0_c, u8 **, 4), 2, 0x14B, 0x7A, arg2);
        break;
    case 31:
        var_r6 = 2;
        sub_DllBox_000001C8(M2C_FIELD(arg0_c, u8 **, 4), 2, 0x14B, 0x76, arg2);
        break;
    case 32:
        var_r6 = 2;
        sub_DllBox_000001C8(M2C_FIELD(arg0_c, u8 **, 4), 2, 0x14B, 0x74, arg2);
        break;
    case 33:
        var_r6 = 2;
        sub_DllBox_000001C8(M2C_FIELD(arg0_c, u8 **, 4), 2, 0x14B, 0xC9, arg2);
        break;
    case 34:
        var_r6 = 2;
        sub_DllBox_000001C8(M2C_FIELD(arg0_c, u8 **, 4), 2, 0x14B, 0xCC, arg2);
        break;
    case 35:
        sub_DllBox_00000590(M2C_FIELD(arg0_c, u8 **, 4), 0, arg4, 1);
        sub_DllBox_00000588(M2C_FIELD(arg0_c, u8 **, 4), 2, 0x58, 0x68, arg2);
        break;
    case 36:
        sub_DllBox_000001C8(M2C_FIELD(arg0_c, u8 **, 4), 2, 0x58, 0x69, arg2);
        break;
    }
    var_r5 = 0;
    do {
        sub_DllBox_000001B8(M2C_FIELD(arg0_c, u8 **, 4), 2U, M2C_FIELD((((s32 *)((u8 *)&data_DllBox_000208D0 + (var_r6 * 8) + (var_r5 * 4)))), u32 *, 0), 1U);
        var_r5 += 1;
    } while (var_r5 < 2);
}
