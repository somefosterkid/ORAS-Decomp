//@flags: fpregO2
//! DllField:0x0007C8F0 sub_DllField_0007C8F0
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
#define M2C_BITWISE(type, expr) ((type)(expr))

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


extern "C" f32 sub_DllField_000010F0(float, float);
extern "C" s32 sub_DllField_00085860(...);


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
static __forceinline void Part1(f32 pz_1, f32 val_1, f32 fx_1, u8 *obj_1) { f32 fz = sub_DllField_000010F0 ( pz_1 , val_1 ) ; f32 fx_in = fx_1 ; sub_DllField_00085860 ( obj_1 + 0x214 , ( s32 ) ( fx_in * 0.055555556f ) , ( s32 ) ( fz * 0.055555556f ) , 1 ) ; }
extern "C" s32 sub_DllField_0007C8F0(u8 *arg0, u8 *arg1) {
    u8 *arg0_c = arg0;
    f32 px = M2C_FIELD(arg1, f32 *, 0);
    f32 cell = M2C_FIELD(arg0_c, f32 *, 0xC);
    {
        f32 *g_8 = &M2C_FIELD(arg1, f32 *, 8);
        f32 pz = (*g_8);
        s32 cx = (s32) (px / cell);
        s32 cz = (s32) (pz / cell);
        {
            s32 *g_38 = &M2C_FIELD(arg0_c, s32 *, 0x38);
            s32 key = cz * (*g_38) + cx;
            u32 count = M2C_FIELD(arg0_c, u16 *, 0x30);
            u32 i;
            for (i = 0; i < count; i++) {
                {
                    if (*(s32 *)(((*((s32 *) (&M2C_FIELD(arg0_c, s32 *, 0x78))))) + (i * 0xC)) == key) {
                        u8 *obj = *(u8 **)(((*((s32 *) (&M2C_FIELD(arg0_c, s32 *, 0x78))))) + ((i * 0xC) + 4));
                        s32 ret;
                        if (M2C_FIELD(obj, s32 *, 0x46C) != 1) {
                            ret = 0;
                        } else {
                            u8 *sub = M2C_FIELD(obj, u8 **, 0xAC);
                            f32 fx = sub_DllField_000010F0(px, M2C_FIELD(sub, f32 *, 0xC));
                            Part1(pz, M2C_FIELD(sub, f32 *, 0xC), fx, obj);
                            ret = 1;
                        }
                        return ret;
                    }
                }
            }
            return 0;
        }
    }
}
