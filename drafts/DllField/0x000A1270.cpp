//! DllField:0x000A1270 sub_DllField_000A1270
#include "types.h"
#include <new>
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


extern "C" s32 sub_DllField_00000420(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllField_00000530(void* p);
extern "C" s32 sub_DllField_00000EB8(...);
extern "C" s32 sub_DllField_00001768(u8 *, int);
extern "C" s32 sub_DllField_00001908(u8 *);
extern "C" s32 sub_DllField_00002030(...);
extern "C" s32 sub_DllField_000043A8(void* a);
extern "C" s32 sub_DllField_00004DB8(u8 *);
extern "C" s32 sub_DllField_00004DD8(...);
extern "C" s32 sub_DllField_00004DE0(...);
extern "C" s32 sub_DllField_00089650(u8 *);












extern s32 data_DllField_001074DC;
extern s32 data_DllField_0010A7E0;

extern "C" void sub_DllField_000A1270(u8 *arg0) {
    void *temp_r0;
    u8 *temp_r4_2;
    u8 *temp_r4_3;
    u8 *temp_r4_4;
    u8 *temp_r5;
    M2C_FIELD(arg0, s32 **, 0) = &data_DllField_0010A7E0;
    {
        s16 *at = &M2C_FIELD(arg0, s16 *, 0x1C6);
        *at = 0;
    }
    s32 h0 = M2C_FIELD(M2C_FIELD(*M2C_FIELD(arg0, u8 ***, 0xAC), u8 **, 0x100), s32 *, 0x34);
    if (M2C_FIELD(arg0, s32 *, 0x46C) != 0) {
        sub_DllField_00000EB8(h0, arg0 + 0x214);
        temp_r5 = arg0 + 0x214;
        if (M2C_FIELD(arg0, s32 *, 0x468) != 0) {
            operator delete(M2C_FIELD(arg0, void **, 0x468));
            M2C_FIELD(temp_r5, s32 *, 0x254) = 0;
        }
        sub_DllField_000043A8(temp_r5);
        sub_DllField_00089650(temp_r5);
        sub_DllField_00001768(arg0 + 0x1C8, 0);
        M2C_FIELD(arg0, s32 *, 0x46C) = 0;
    }
    if (sub_DllField_00004DB8(arg0) == 0) {
        sub_DllField_00000420(0, 0, 0);
    }
    temp_r4_2 = ((u8 *) (arg0 + 0x400)) + 0x74;
    temp_r0 = M2C_FIELD(temp_r4_2, void **, 8);
    if (temp_r0 != 0) {
        sub_DllField_00000530(temp_r0);
        M2C_FIELD(temp_r4_2, s32 *, 8) = 0;
    }
    M2C_FIELD(temp_r4_2, s32 *, 4) = 0;
    {
        s32 *at_5 = &M2C_FIELD(((u8 *) (arg0 + 0x400)), s32 *, 0x74);
        *at_5 = 0;
    }
    temp_r4_3 = (u8 *) (sub_DllField_00004DD8(temp_r4_2 - 0x474 + 0x470) - 0x470);
    temp_r4_4 = temp_r4_3 + 0x214;
    M2C_FIELD(temp_r4_3, s32 **, 0x214) = &data_DllField_001074DC;
    sub_DllField_00089650(temp_r4_4);
    sub_DllField_00004DE0(sub_DllField_00002030(sub_DllField_00001908(temp_r4_4) - 0x4C) - 0x1C8);
}
