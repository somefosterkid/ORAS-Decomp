//! DllNumberInput:0x000007E4 sub_DllNumberInput_000007E4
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


extern "C" s32 sub_DllNumberInput_000001A0(s32, int, int, int, int);
extern "C" u32 sub_DllNumberInput_000001C8(void* p);
extern "C" s32 sub_DllNumberInput_000001D0(void* p);
extern "C" s32 sub_DllNumberInput_000001D8(s32);
extern "C" s32 sub_DllNumberInput_000001E0(s32, int, int);
extern "C" s32 sub_DllNumberInput_000001E8(int, int, int, s32);
extern "C" s32 sub_DllNumberInput_000001F0(s32);
extern "C" s32 sub_DllNumberInput_000001F8(s32);
extern "C" s32 sub_DllNumberInput_00000200(s32, u8);
extern "C" s32 sub_DllNumberInput_00000208(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllNumberInput_00000F7C(u8 *, int);
extern "C" s32 sub_DllNumberInput_0000129C(...);
extern "C" s32 sub_DllNumberInput_00001330(u8 *);













extern s32 data_DllNumberInput_00002048;

#include "Unk_main_vtable_005DE89C.h"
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
extern "C" int sub_DllNumberInput_000001A8(void* a, u32 b, u32 c, u32 d);
extern "C" int sub_DllNumberInput_000001B0(int, int, int, int);
extern "C" int sub_DllNumberInput_00000298(...);
extern "C" int sub_DllNumberInput_000002A0(int, int, int, undefined4 *);
extern "C" int sub_DllNumberInput_000002A8(int, int, int);
extern "C" void sub_DllNumberInput_000003D8(u8 *);
extern "C" void sub_DllNumberInput_00000F30(...);

static __forceinline void Refresh(u8 *d) {
    sub_DllNumberInput_0000129C(M2C_FIELD(d, u8 **, 0), sub_DllNumberInput_00001330(M2C_FIELD(d, u8 **, 4)), M2C_FIELD(d, u8 **, 0));
}
static __forceinline void Search(u8 *d, s32 id) {
    u8 *p = M2C_FIELD(d, u8 **, 4);
    for (u32 i = 0; i < 0x2E; i++) {
        if (*((s32 *)((u8 *)(&data_DllNumberInput_00002048) + (i * 8))) == id) {
            sub_DllNumberInput_00000200(M2C_FIELD(p, s32 *, 0x18), (u8)i);
            return;
        }
    }
    sub_DllNumberInput_00000208(0, 0, 0);
}
static __forceinline s32 GetId(u8 *w) {
    u32 t = sub_DllNumberInput_000001C8(M2C_FIELD(w, void **, 0x14));
    s32 r = 0x2A;
    switch (t) {
    case 1:
        return 0x27;
    case 3:
        return sub_DllNumberInput_000001D0(M2C_FIELD(w, void **, 0x14));
    case 0:
        break;
    case 2:
        return r;
    case 4:
        return r;
    default:
        break;
    }
    if (sub_DllNumberInput_000001D8(M2C_FIELD(w, s32 *, 0x18)) == -3) return 0x26;
    if (sub_DllNumberInput_000001E0(M2C_FIELD(w, s32 *, 0xC), 0x10, 0) != 0) return 0x28;
    if (sub_DllNumberInput_000001E0(M2C_FIELD(w, s32 *, 0xC), 0x20, 0) != 0) return 0x29;
    return r;
}
extern "C" s32 sub_DllNumberInput_000007E4(u8 *arg0) {
    u8 *d = M2C_FIELD(arg0, u8 **, 0x5C);
    s32 id = GetId(M2C_FIELD(d, u8 **, 4));
    switch (id) {
    case 0x26:
        sub_DllNumberInput_000001E8(0x60004, 0, -1, 0);
        Refresh(d);
        break;
    case 0x27: {
        s32 n = sub_DllNumberInput_000001F0(M2C_FIELD(M2C_FIELD(d, u8 **, 4), s32 *, 0x14));
        if (sub_DllNumberInput_000001F8(M2C_FIELD(M2C_FIELD(d, u8 **, 4), s32 *, 0x18)) != n) {
            Search(d, n);
            Refresh(d);
        }
        break;
    }
    case 0x28: {
        s32 n = sub_DllNumberInput_000001F8(M2C_FIELD(M2C_FIELD(d, u8 **, 4), s32 *, 0x18));
        u8 *ptr0 = M2C_FIELD(d, u8 **, 0);
        s32 m = n;
        sub_DllNumberInput_000001A0(M2C_FIELD(ptr0, s32 *, 4), 0, m + 0xC2, 1, 1);
        return sub_DllNumberInput_00000F7C(arg0, n);
    }
    case 0x29: {
        u8 *c = M2C_FIELD(d, u8 **, 0);
        sub_DllNumberInput_000001A0(M2C_FIELD(c, s32 *, 4), 0, 0xE6, 1, 1);
    }
        return sub_DllNumberInput_00000F7C(arg0, 0x24);
    case 0x2A:
        break;
    default:
        return sub_DllNumberInput_00000F7C(arg0, id);
    }
    return 4;
}
