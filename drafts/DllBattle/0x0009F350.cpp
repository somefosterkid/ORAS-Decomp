//@flags: fpreg
//! DllBattle:0x0009F350 sub_DllBattle_0009F350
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


extern "C" s32 sub_DllBattle_00000190(void);
extern "C" void *sub_DllBattle_00000200(void);
extern "C" void *sub_DllBattle_00000208(void* dev, u32 i);
extern "C" s32 sub_DllBattle_000003A8(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllBattle_00000900(void* p, u32 mask, u32 b);
extern "C" s32 sub_DllBattle_000015F0(void* p, u32 a, u32 b);
extern "C" s32 sub_DllBattle_00001600(void* p, u32 a, u32 b);
extern "C" s32 sub_DllBattle_00001608(u8* a0);
extern "C" s32 sub_DllBattle_00001610(...);
extern "C" s32 sub_DllBattle_000016E0(u8 *, s32, u8);
extern "C" s32 sub_DllBattle_00001B90(void* p);
extern "C" s32 sub_DllBattle_00001D70(u8 *, s32, u8);
extern "C" s32 sub_DllBattle_0009E9D8(u8 *);
extern "C" s32 sub_DllBattle_0009EBF4(u8 *);














static __forceinline void Change(u8 *const &arg0, u8 state) {
    u8 next = M2C_FIELD(arg0, u8 *, 0x105);
    switch (next) {
    case 0:
        sub_DllBattle_00001608(M2C_FIELD(arg0, u8 **, 0xFC));
        break;
    case 1:
    case 2:
        sub_DllBattle_00001610(M2C_FIELD(arg0, s32 *, 0xFC));
        break;
    }
    M2C_FIELD(arg0, u8 *, 0x104) = next;
    M2C_FIELD(arg0, u8 *, 0x105) = state;
}

static __forceinline void Step(u8 *self) {
    u8 *arg0 = self;
    u8 index = M2C_FIELD(arg0, u8 *, 0x106);
    if (index >= 0x87 || sub_DllBattle_00001D70(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xF4), index) != 0) {
        sub_DllBattle_000016E0(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xF4), M2C_FIELD(arg0, u8 *, 0x106));
        Change(arg0, 3);
    }
}

static __forceinline void Piece1(u8 *arg0) { switch ( M2C_FIELD ( arg0 , u8 * , 0x104 ) ) { case 0 : sub_DllBattle_0009EBF4 ( arg0 ) ; break ; case 1 : Step ( arg0 ) ; break ; } }
extern "C" void sub_DllBattle_0009F350(u8 *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0xD9) != 0 && (sub_DllBattle_00000190(), sub_DllBattle_00000900(sub_DllBattle_00000208(sub_DllBattle_00000200(), 1), 0x100, 0) == 0)) {
        sub_DllBattle_000015F0(M2C_FIELD(arg0, void **, 0xFC), 8, 0);
    } else {
        sub_DllBattle_00001600(M2C_FIELD(arg0, void **, 0xFC), 8, 0);
    }
    sub_DllBattle_0009E9D8(arg0);
    sub_DllBattle_00001B90(M2C_FIELD(arg0, void **, 0xFC));
    Piece1(arg0);
    if (M2C_FIELD(arg0, u8 *, 0x104) == 2) {
        if (M2C_FIELD(arg0, u8 *, 0xE3) == 8) {
            sub_DllBattle_000003A8(0, 0, 0);
        }
        M2C_FIELD(arg0, s8 *, 0x24) = 1;
    }
}
