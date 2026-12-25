//@flags: fpreg
//! 0x0039D01C sub_main_0039D01C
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


extern "C" s32 sub_main_002E81AC(...);
extern "C" s32 sub_main_002FBD98(u8 *, s32);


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
extern "C" void sub_main_0039D01C(u8 *arg0, u32 arg1, s32 arg2) {
    s32 first = 1;
    for (u32 i = 0; i < arg1; i++) {
        u8 *list0 = M2C_FIELD(arg0, u8 **, 0x88);
        u8 **p = M2C_FIELD(list0, u8 ***, 4);
        u8 **end = M2C_FIELD((list0 + 4), u8 ***, 4);
        if (p != end) {
            do {
                u8 *obj = *p;
                u8 *t = obj + 0x24C;
                f32 v = M2C_FIELD(t, f32 (**)(s32, f32, f32, f32), 0x1C)(M2C_FIELD(obj, s32 *, 0x26C), M2C_FIELD(t, f32 *, 0x14), M2C_FIELD((t + 0x14), f32 *, 4), M2C_FIELD(obj, f32 *, 0x254) + M2C_FIELD(obj, f32 *, 0x25C));
                p = (u8 **)((u8 *)(p) + 4);
                M2C_FIELD(t, f32 *, 0xC) = (f32) M2C_FIELD(t, f32 *, 8);
                M2C_FIELD(t, f32 *, 8) = v;
            } while (p != end);
        }
        u8 *list1 = M2C_FIELD(arg0, u8 **, 0x8C);
        u8 **q = M2C_FIELD(list1, u8 ***, 4);
        u8 **qend = M2C_FIELD((list1 + 4), u8 ***, 4);
        if (q != qend) {
            do {
                u8 *obj = *q;
                s32 v_17C = M2C_FIELD(obj, s32 *, 0x17C);
                u8 *t = obj + 0x15C;
                u8 * t_in = t;
                f32 v = M2C_FIELD(obj, f32 (**)(s32, f32, f32, f32), 0x178)(v_17C, M2C_FIELD(obj, f32 *, 0x170), M2C_FIELD((obj + 0x170), f32 *, 4), M2C_FIELD(obj, f32 *, 0x164) + M2C_FIELD(obj, f32 *, 0x16C));
                M2C_FIELD(t_in, f32 *, 0xC) = (f32) M2C_FIELD(t_in, f32 *, 8);
                M2C_FIELD(t_in, f32 *, 8) = v;
                sub_main_002FBD98(obj, arg2);
                q = (u8 **)((u8 *)(q) + 4);
            } while (q != qend);
        }
        u8 *list2 = M2C_FIELD(arg0, u8 **, 0x88);
        u8 **r = M2C_FIELD(list2, u8 ***, 4);
        u8 **rend = M2C_FIELD(list2, u8 ***, 8);
        if (r != rend) {
            do {
                u8 *obj = *r;
                u32 count = M2C_FIELD(obj, u32 *, 0x224);
                for (u32 j = 0; j < count; j++) {
                    s32 flag = (first != 0) ? 1 : 0;
                    sub_main_002E81AC(*(s32 *)(M2C_FIELD(obj, s32 *, 0x22C) + (j * 4)), arg2, flag);
                }
                r = (u8 **)((u8 *)(r) + 4);
            } while (r != rend);
        }
        first = 0;
    }
}
