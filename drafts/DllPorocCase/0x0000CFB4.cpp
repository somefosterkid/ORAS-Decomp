//@flags: fpreg
//! DllPorocCase:0x0000CFB4 sub_DllPorocCase_0000CFB4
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


extern "C" s32 sub_DllPorocCase_000001FC(u8 **);
extern "C" s32 sub_DllPorocCase_0000020C(u8 *);
extern "C" s32 sub_DllPorocCase_00000214(...);
extern "C" s32 sub_DllPorocCase_000004EC(u8 *);
extern "C" s32 sub_DllPorocCase_000004FC(u8 *);
extern "C" void *sub_DllPorocCase_0000055C(void *self);  // D1 (d0fix)
extern "C" void *sub_DllPorocCase_00000564(void *self);  // D1 (d0fix)
extern "C" s32 sub_DllPorocCase_0000071C(void* data, s32 count);









extern s32 data_DllPorocCase_00010B74;

static __forceinline void Piece1(u8 *arg0) { M2C_FIELD ( arg0 , s32 * * , 0 ) = & data_DllPorocCase_00010B74 ; M2C_FIELD ( arg0 , u8 * * , 0x74 ) = ( u8 * ) ( ( s32 * ) ( ( u8 * ) ( & data_DllPorocCase_00010B74 ) + 0x5C ) ) ; }
extern "C" void sub_DllPorocCase_0000CFB4(u8 *arg0) {
    void *temp_r0_3;
    void *temp_r0_5;
    void *temp_r0_6;
    s32 temp_r1;
    u8 **temp_r0;
    u8 **temp_r0_10;
    u8 **temp_r0_2;
    u8 **temp_r0_4;
    u8 **temp_r0_8;
    u8 **temp_r0_9;
    u8 *temp_r0_7;
    u8 *temp_r5;
    u8 ** *count = &M2C_FIELD(arg0, u8 ***, 0x118);
    Piece1(arg0);
    M2C_FIELD(arg0, u8 **, 0x78) = (u8 *) ((s32 *)((u8 *)(&data_DllPorocCase_00010B74) + 0x90));
    temp_r0 = (*count);
    if (temp_r0 != 0) {
        M2C_FIELD(*temp_r0, s32 (**)(u8 **), 4)(temp_r0);
        (*(&M2C_FIELD(arg0, u8 ***, 0x118))) = 0;
    }
    temp_r0_2 = M2C_FIELD(arg0, u8 ***, 0xB0);
    if (temp_r0_2 != 0) {
        sub_DllPorocCase_000001FC(temp_r0_2);
    }
    temp_r0_3 = M2C_FIELD(arg0, void **, 0xE8);
    if (temp_r0_3 != 0) {
        operator delete(sub_DllPorocCase_00000564(temp_r0_3));
        M2C_FIELD(arg0, s32 *, 0xE8) = 0;
    }
    temp_r0_4 = M2C_FIELD(arg0, u8 ***, 0xB0);
    if (temp_r0_4 != 0) {
        M2C_FIELD(*temp_r0_4, s32 (**)(u8 **), 0x18)(temp_r0_4);
        M2C_FIELD(arg0, u8 ***, 0xB0) = 0;
    }
    temp_r0_5 = M2C_FIELD(arg0, void **, 0xEC);
    if (temp_r0_5 != 0) {
        operator delete(sub_DllPorocCase_0000055C(temp_r0_5));
        M2C_FIELD(arg0, s32 *, 0xEC) = 0;
    }
    temp_r0_6 = M2C_FIELD(arg0, void **, 0xB4);
    if (temp_r0_6 != 0) {
        operator delete(sub_DllPorocCase_0000055C(temp_r0_6));
        M2C_FIELD(arg0, s32 *, 0xB4) = 0;
    }
    temp_r5 = M2C_FIELD(arg0, u8 **, 0xA8);
    temp_r1 = M2C_FIELD(temp_r5, s32 *, 0x14);
    if (temp_r1 != -1) {
        sub_DllPorocCase_0000071C(M2C_FIELD(temp_r5, void **, 0xC), temp_r1);
    }
    if (M2C_FIELD(temp_r5, s32 *, 8) != 0) {
        operator delete(M2C_FIELD(temp_r5, void **, 8));
    }
    temp_r0_7 = M2C_FIELD(arg0, u8 **, 0xA8);
    if (temp_r0_7 != 0) {
        M2C_FIELD(M2C_FIELD(temp_r0_7, u8 **, 0), s32 (**)(u8 *), 4)(temp_r0_7);
        M2C_FIELD(arg0, u8 **, 0xA8) = 0;
    }
    temp_r0_8 = M2C_FIELD(arg0, u8 ***, 0xAC);
    if (temp_r0_8 != 0) {
        M2C_FIELD(*temp_r0_8, s32 (**)(u8 **), 4)(temp_r0_8);
        M2C_FIELD(arg0, u8 ***, 0xAC) = 0;
    }
    sub_DllPorocCase_000004EC(arg0);
    sub_DllPorocCase_0000020C(arg0);
    temp_r0_9 = M2C_FIELD(arg0, u8 ***, 0x9C);
    if (temp_r0_9 != 0) {
        M2C_FIELD(*temp_r0_9, s32 (**)(u8 **), 4)(temp_r0_9);
        M2C_FIELD(arg0, u8 ***, 0x9C) = 0;
    }
    temp_r0_10 = M2C_FIELD(arg0, u8 ***, 0x98);
    if (temp_r0_10 != 0) {
        M2C_FIELD(*temp_r0_10, s32 (**)(u8 **), 4)(temp_r0_10);
        M2C_FIELD(arg0, u8 ***, 0x98) = 0;
    }
    sub_DllPorocCase_00000214(sub_DllPorocCase_000004FC(arg0 + 0x80) - 0x80);
}
