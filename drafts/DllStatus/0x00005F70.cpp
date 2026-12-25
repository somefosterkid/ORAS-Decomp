//@flags: fpreg
//! DllStatus:0x00005F70 sub_DllStatus_00005F70
#include "types.h"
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


#include "Vec3.h"
#include "DllStatus/Unk_DllStatus_PaneRow.h"
extern "C" void *sub_DllStatus_00000200(void*, u32);
extern "C" s32 sub_DllStatus_00000278(...);
extern "C" u8 *sub_DllStatus_00000288(void* set, u32 idx);
extern "C" s32 sub_DllStatus_00000290(s32, int);
extern "C" void sub_DllStatus_00000298(void *, s32, int, s32, s32);
extern "C" void sub_DllStatus_000002A0(s32, s32, int);
extern "C" s32 sub_DllStatus_000002C8(...);
extern "C" s32 sub_DllStatus_000002D0(s32, s8);
extern "C" s32 sub_DllStatus_000003C8(u8 *);
extern "C" s32 sub_DllStatus_00000498(...);
extern "C" s32 sub_DllStatus_000004A0(...);













static __forceinline s32 Cursor(u8 *arg0, void *page) {
    Vec3 sp0;
    if (sub_DllStatus_000004A0(sub_DllStatus_000003C8(arg0), page, 0x4A) == 0) {
        return M2C_FIELD(arg0, s32 *, 0x88);
    }
    sub_DllStatus_00000278(sub_DllStatus_000003C8(arg0), page, data_DllStatus_0001071C[M2C_FIELD(arg0, s32 *, 0x88)].m_paneId4, &sp0);
    sub_DllStatus_00000498(sub_DllStatus_000003C8(arg0), page, 0x4A, &sp0);
    return M2C_FIELD(arg0, s32 *, 0x8C);
}
static __forceinline void Part1(u8 *arg0_1) { void * layout = sub_DllStatus_00000200 ( arg0_1 , 0 ) ; { Vec3 sp0 ; for ( u32 i = 0 ; i < 4 ; i ++ ) { sub_DllStatus_00000278 ( sub_DllStatus_000003C8 ( arg0_1 ) , layout , data_DllStatus_0001071C [ i ] . m_paneId4 , & sp0 ) ; sp0 . y = * ( f32 * ) ( arg0_1 + i * 0xC + 0x54 ) ; sp0 . z = 0.0f ; sub_DllStatus_00000498 ( sub_DllStatus_000003C8 ( arg0_1 ) , layout , data_DllStatus_0001071C [ i ] . m_paneId4 , & sp0 ) ; } } }
static __forceinline void Part2(s32 arg1_1, u8 *arg0_2) { s32 v = sub_DllStatus_00000290 ( arg1_1 , 1 ) ; sub_DllStatus_00000298 ( sub_DllStatus_00000200 ( arg0_2 , 0 ) , arg1_1 , 1 , v , 0 ) ; sub_DllStatus_000002A0 ( M2C_FIELD ( arg0_2 , s32 * , 0x98 ) , arg1_1 , 1 ) ; }
extern "C" void sub_DllStatus_00005F70(u8 *arg0, s32 arg1) {
    Part1(arg0);
    void *page = sub_DllStatus_00000200(arg0, 0);
    s32 row = Cursor(arg0, page);
    sub_DllStatus_000002C8(M2C_FIELD(arg0, s32 *, 0x98), page, data_DllStatus_0001071C[row].m_14);
    sub_DllStatus_000002D0(M2C_FIELD(arg0, s32 *, 0x98), M2C_FIELD(arg0, s8 *, 0x9C));
    void *set = sub_DllStatus_00000200(arg0, 0);
    u8 *dst = sub_DllStatus_00000288(set, 0x4A);
    u8 *src = sub_DllStatus_00000288(set, data_DllStatus_0001071C[M2C_FIELD(arg0, s32 *, 0x8C)].m_paneId4);
    if (dst != 0 && src != 0) {
        *(s64 *)(dst + 0x48) = *(s64 *)(src + 0x48);
    }
    Part2(arg1, arg0);
}
