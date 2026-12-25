//@flags: fpreg
//! DllSangoZukan:0x0001C2AC sub_DllSangoZukan_0001C2AC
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


extern "C" void sub_DllSangoZukan_00000410(s32, s32, int, int);
extern "C" void sub_DllSangoZukan_00000418(s32, s32, s32, s32, int, int, int, int, int, int, int);
extern "C" s32 sub_DllSangoZukan_0001A040(s32, s32, int, int, int);



#include "Unk_DllSangoZukan_vtable_00030FAC.h"
typedef u8 undefined;
typedef u8 undefined1;
typedef u16 undefined2;
typedef u32 undefined3;
typedef u32 undefined4;
typedef u8 byte;
typedef u16 ushort;
typedef u32 uint;
typedef u32 ulong;
typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong;
typedef long long longlong;
typedef unsigned long long undefined8;
static inline s32 sub_Item(u8 *t) { return M2C_FIELD(t + (M2C_FIELD(t, u8 *, 0xE0) * 4), s32 *, 0xC); }
//! DllSangoZukan:0x0001C2AC sub_DllSangoZukan_0001C2AC
extern "C" void sub_DllSangoZukan_0001C2AC(u8 *arg0) {
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r0_2_c;
    u8 *temp_r1;
    u8 *temp_r1_2;

    sub_DllSangoZukan_00000410(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x284), u8 **, 0x1C), s32 *, 0x54), M2C_FIELD(arg0, s32 *, 0x2A8), 7, 1);
    sub_DllSangoZukan_00000410(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x284), u8 **, 0x1C), s32 *, 0x54), M2C_FIELD(arg0, s32 *, 0x2A8), 0xD, 1);
    sub_DllSangoZukan_00000410(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x284), u8 **, 0x1C), s32 *, 0x54), M2C_FIELD(arg0, s32 *, 0x2A8), 0x62, 1);
    sub_DllSangoZukan_00000410(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x284), u8 **, 0x1C), s32 *, 0x54), M2C_FIELD(arg0, s32 *, 0x2A8), 0x64, 1);
    sub_DllSangoZukan_00000410(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x284), u8 **, 0x1C), s32 *, 0x54), M2C_FIELD(arg0, s32 *, 0x2A8), 0xB2, 0);
    sub_DllSangoZukan_00000410(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x284), u8 **, 0x1C), s32 *, 0x54), M2C_FIELD(arg0, s32 *, 0x2A8), 0xB4, 0);
    sub_DllSangoZukan_0001A040(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x284), s32 *, 0x38), M2C_FIELD(arg0, s32 *, 0x2A8), 7, 0, 0);
    sub_DllSangoZukan_0001A040(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x284), s32 *, 0x38), M2C_FIELD(arg0, s32 *, 0x2A8), 0xD, 0, 1);
    temp_r1 = M2C_FIELD(arg0, u8 **, 0x284);
    temp_r0 = M2C_FIELD(temp_r1, u8 **, 0x34);
    { u8 * c17_0 = M2C_FIELD(temp_r1, u8 **, 0x1C); { s32 *g_54 = &M2C_FIELD(c17_0, s32 *, 0x54); sub_DllSangoZukan_00000418((*g_54), M2C_FIELD(arg0, s32 *, 0x2A8), sub_Item(temp_r0), M2C_FIELD(temp_r0, s32 *, 0xDC), 0x62, 4, (s32) M2C_FIELD(arg0, s16 *, 0x2EC), 3, 0, 1, 1); }
}
    temp_r1_2 = M2C_FIELD(arg0, u8 **, 0x284);
    temp_r0_2 = M2C_FIELD(temp_r1_2, u8 **, 0x34);
    temp_r0_2_c = temp_r0_2;
    { u8 * c21_0 = M2C_FIELD(temp_r1_2, u8 **, 0x1C); s32 a_55 = sub_Item(temp_r0_2_c); sub_DllSangoZukan_00000418(M2C_FIELD(c21_0, s32 *, 0x54), M2C_FIELD(arg0, s32 *, 0x2A8), a_55, M2C_FIELD(temp_r0_2_c, s32 *, 0xDC), 0x64, 4, (s32) M2C_FIELD(arg0, s16 *, 0x2EE), 3, 0, 1, 1); }
}
