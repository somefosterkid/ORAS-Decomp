//@flags: fpreg
//! 0x003C37B0 sub_main_003C37B0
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


extern "C" u8 *sub_main_001235A8(u32 size, void* heap);
extern "C" s32 sub_main_003ADA70(u8 *, s32, void *);
extern "C" s32 sub_main_003BE424(u8 *, s32);
extern "C" s32 sub_main_003BE53C(u8 *);




extern s32 data_005DECDC;

// inlined constructor body: the stores go through its own 'self' parameter
static inline void InitObject(u8 *self, u8 *owner) {
    M2C_FIELD(self, s16 *, 4) = false;
    M2C_FIELD(self, s32 *, 0x10) = 0;
    M2C_FIELD(self, f32 *, 0x14) = 0.0f;
    M2C_FIELD(self, f32 *, 0x18) = 0.0f;
    M2C_FIELD(self, f32 *, 0x1C) = 0.0f;
    M2C_FIELD((self + 0x1C), f32 *, 4) = 1.0f;
    M2C_FIELD(self, s16 *, 0x24) = 0;
    {
        s32 *rt_3 = &M2C_FIELD(self, s32 *, 0x28);
        rt_3[0] = 0;
        rt_3[1] = 0;
        rt_3[2] = 0;
    }
    M2C_FIELD(self, u8 **, 0x40) = 0;
    M2C_FIELD(self, s32 *, 0x44) = 0;
    M2C_FIELD(self, s16 *, 0x4A) = 0;
    M2C_FIELD(self, s8 *, 0x50) = 0;
    M2C_FIELD(self, s32 *, 0x54) = 0;
    M2C_FIELD(self, s32 *, 0x5C) = 0;
    M2C_FIELD(self, s32 *, 0x60) = 0;
    M2C_FIELD(self, s8 *, 0x77) = 0;
    M2C_FIELD(self, s32 *, 0x78) = 0;
    M2C_FIELD(self, s8 *, 0x7C) = 0;
    M2C_FIELD(self, s32 *, 0x80) = 0;
    M2C_FIELD(self, u8 ***, 0x84) = 0;
    M2C_FIELD(self, s32 **, 0) = &data_005DECDC;
    M2C_FIELD(self, u8 **, 0xBC) = owner;
    M2C_FIELD(self, s32 *, 0xC0) = 0;
    M2C_FIELD(self, s8 *, 0xC5) = 0;
    M2C_FIELD(self, s32 *, 0x88) = (s32)(self != 0);
}

static __forceinline void Piece1(u8 *var_r7, u8 *arg0) { if ( var_r7 != 0 ) { { M2C_FIELD ( var_r7 , s16 * , 4 ) = false ; M2C_FIELD ( var_r7 , s32 * , 0x10 ) = 0 ; M2C_FIELD ( var_r7 , f32 * , 0x14 ) = 0.0f ; M2C_FIELD ( var_r7 , f32 * , 0x18 ) = 0.0f ; M2C_FIELD ( var_r7 , f32 * , 0x1C ) = 0.0f ; M2C_FIELD ( ( var_r7 + 0x1C ) , f32 * , 4 ) = 1.0f ; M2C_FIELD ( var_r7 , s16 * , 0x24 ) = 0 ; { s32 * rt_3 = & M2C_FIELD ( var_r7 , s32 * , 0x28 ) ; rt_3 [ 0 ] = 0 ; rt_3 [ 1 ] = 0 ; rt_3 [ 2 ] = 0 ; } M2C_FIELD ( var_r7 , u8 * * , 0x40 ) = 0 ; M2C_FIELD ( var_r7 , s32 * , 0x44 ) = 0 ; M2C_FIELD ( var_r7 , s16 * , 0x4A ) = 0 ; M2C_FIELD ( var_r7 , s8 * , 0x50 ) = 0 ; M2C_FIELD ( var_r7 , s32 * , 0x54 ) = 0 ; M2C_FIELD ( var_r7 , s32 * , 0x5C ) = 0 ; M2C_FIELD ( var_r7 , s32 * , 0x60 ) = 0 ; M2C_FIELD ( var_r7 , s8 * , 0x77 ) = 0 ; M2C_FIELD ( var_r7 , s32 * , 0x78 ) = 0 ; M2C_FIELD ( var_r7 , s8 * , 0x7C ) = 0 ; M2C_FIELD ( var_r7 , s32 * , 0x80 ) = 0 ; M2C_FIELD ( var_r7 , u8 * * * , 0x84 ) = 0 ; M2C_FIELD ( var_r7 , s32 * * , 0 ) = & data_005DECDC ; M2C_FIELD ( var_r7 , u8 * * , 0xBC ) = arg0 ; M2C_FIELD ( var_r7 , s32 * , 0xC0 ) = 0 ; M2C_FIELD ( var_r7 , s8 * , 0xC5 ) = 0 ; { s32 * at = & M2C_FIELD ( var_r7 , s32 * , 0x88 ) ; * at = ( s32 ) ( var_r7 != 0 ) ; } } } }
extern "C" u8 *sub_main_003C37B0(u8 *arg0, s32 arg1, s32 arg2, void *arg3, u8 **arg4) {
    s32 var_r5;
    u8 temp_sb;
    u8 *var_r0;
    u8 *var_r4;
    u8 *var_r6;
    u8 *var_r7;
    var_r6 = M2C_FIELD(arg0, u8 **, 0xE0);
    arg2 = arg2;
    if ((var_r6 != 0) && (var_r0 = M2C_FIELD(var_r6, u8 **, 0xC0), (var_r0 != 0))) {
        do {
            var_r6 = var_r0;
            var_r0 = M2C_FIELD(var_r0, u8 **, 0xC0);
        } while (var_r0 != 0);
    }
    var_r7 = sub_main_001235A8(0xC8, arg3);
    Piece1(var_r7, arg0);
    void * h2 = arg3;
    if (sub_main_003ADA70(var_r7, arg2, h2) != 0) {
        M2C_FIELD(var_r7, u8 ***, 0x84) = arg4;
        u8 * h1 = var_r7;
        if (arg4 != 0) {
            temp_sb = M2C_FIELD(var_r7, u8 *, 0x48);
            var_r4 = M2C_FIELD(var_r7, u8 **, 0x40);
            var_r5 = 0;
            while ((s32) temp_sb > var_r5) {
                M2C_FIELD(var_r4, s8 *, 0x11C) = M2C_FIELD(*arg4, s8 (**)(u8 **, s32), 0x5C)(arg4, M2C_FIELD(var_r4, s32 *, 0xC0));
                var_r5 += 1;
                var_r4 += M2C_FIELD(h1, u16 *, 0x4C);
            }
        }
        M2C_FIELD(M2C_FIELD(var_r7, s32 **, 0), s32 (**)(u8 *, s32), 0x18)(var_r7, 2);
        sub_main_003BE424(var_r7, arg1);
        M2C_FIELD(var_r7, s8 *, 0xC5) = 1;
        sub_main_003BE53C(var_r7);
    } else {
        if (var_r7 != 0) {
            M2C_FIELD(M2C_FIELD(var_r7, s32 **, 0), s32 (**)(u8 *), 4)(var_r7);
        }
        var_r7 = 0;
    }
    if (var_r6 != 0) {
        M2C_FIELD(var_r6, u8 **, 0xC0) = var_r7;
        return var_r7;
    }
    M2C_FIELD(arg0, u8 **, 0xE0) = var_r7;
    return var_r7;
}
