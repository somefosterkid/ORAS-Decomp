//! 0x001EA310 sub_main_001EA310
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


extern "C" s32 sub_00126174(s32 a, s32 b, s32 c);
extern "C" s32 sub_main_0011CA10(s32 *, int);
extern "C" s32 sub_main_0011CA2C(s32 *, u8 **, int, int);
extern "C" s32 sub_main_00128E4C(s32 *, int, s32);
extern "C" void *sub_main_0012BB4C(...);
extern "C" s32 sub_main_00139DA4(void* allocation);
extern "C" s32 sub_main_0015EBE0(void* p, u32 n);
extern "C" s32 sub_main_001EA22C(u8 *, u8 **);
extern "C" s32 sub_main_0036F060(void* obj);









static __forceinline bool Value1(u32 lhs_1, u32 rhs_1) { bool r = lhs_1 != rhs_1; return r; }
static __forceinline bool Same1(u8 *obj1, s32 *sp0_at_1) { u32 rhs = sub_main_00128E4C ( sp0_at_1 , 2 , M2C_FIELD ( obj1 , s32 * , 0x424 ) ); u32 lhs = M2C_FIELD ( obj1 , s32 * , 0x428 ); return Value1(lhs, rhs); }
static __forceinline void Part1(u8 *obj1, void *temp_r0_1, s32 *sp0_at_1) { M2C_FIELD ( obj1 , void * * , 0x424 ) = temp_r0_1 ; sub_main_0015EBE0 ( temp_r0_1 , M2C_FIELD ( obj1 , s32 * , 0x428 ) ) ; if ( Same1(obj1, sp0_at_1) ) { sub_00126174 ( 0 , 0 , 0 ) ; } }
extern "C" void sub_main_001EA310(u8 *arg0, u8 **arg1) {
    u8 **arg1_c = arg1;
    u8 *arg0_c = arg0;
    s32 sp0;
    void *temp_r0;
    s32 *sp0_at = &sp0;
    sub_main_0011CA2C(sp0_at, arg1_c, 0xE3, 1);
    M2C_FIELD(arg0_c, s32 *, 0x428) = sub_main_0011CA10(sp0_at, 2);
    temp_r0 = sub_main_0012BB4C(arg1_c, M2C_FIELD(arg0_c, s32 *, 0x428), 0 - M2C_FIELD(*arg1_c, s32 (**)(u8 **), 0x1C)(arg1_c));
    Part1(arg0_c, temp_r0, sp0_at);
    sub_main_0036F060(sp0_at);
    sub_main_001EA22C(arg0_c, arg1_c);
    sub_main_00139DA4(M2C_FIELD(arg0_c, void **, 0x424));
    M2C_FIELD(arg0_c, s32 *, 0x428) = 0;
}
