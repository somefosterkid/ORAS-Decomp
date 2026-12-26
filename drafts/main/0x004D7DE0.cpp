//! 0x004D7DE0 sub_main_004D7DE0
#include "types.h"
#include "Unk_main_vtable_005DEDE0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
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
#define MULT_HI(a, b) (0)
#define MULTU_HI(a, b) (0)
#define DMULT_HI(a, b) (0)
#define DMULTU_HI(a, b) (0)
#define CLZ(x) (0)
#define REVERSE_BITS(x) (0)
#define ROTATE_RIGHT(x, shift) (0)
#define ARM_RRX(x, carry) (0)
#define BSWAP32(x) (0)
#define BSWAP16(x) (0)
#define BSWAP16X2(x) (0)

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
#include "MathTypes.h"
extern "C" s32 sub_main_0030093C(s32 num, s32 den);
extern "C" s32 sub_main_004D7A00(Unk_main_vtable_005DEDE0 *self, u32 a1, u8 **a2, u8 **a3, u8 **a4);
extern "C" void sub_main_004D7DA8(Unk_main_vtable_005DEDE0 *self, u32 a1, Vec4 *out, u8 kind);
extern const f32 data_005A4310;

static inline s32 GetWidth(const u8 *p) { return M2C_FIELD(p, u16 *, 0x3C); }
static inline s32 GetHeight(const u8 *p) { return M2C_FIELD(p, u16 *, 0x3E); }

static __forceinline s32 Call1(Unk_main_vtable_005DEDE0 * a0, u32 a1, u8 ** a2, u8 ** const &a3, u8 ** a4) { return sub_main_004D7A00(a0, a1, a2, a3, a4); }
static __forceinline bool Ask1(u8 *tile) {
    if (tile) {
        return true;
    }
    return false;
}

extern "C" s32 sub_main_004D7DE0(Unk_main_vtable_005DEDE0 *self, u32 arg1)
{
    u8 *tile;
    u8 *map;
    u8 *layer;
    Vec4 pos;
    Unk_main_vtable_005DEDE0 * arg2_0 = self;
    if (Call1(arg2_0, arg1, &tile, &map, &layer) == 0) {
        return -1;
    }
    u8 *src = tile;
    if (!src) {
        src = map;
    }
    sub_main_004D7DA8(self, arg1, &pos, (u8)M2C_FIELD(src, u32 *, 0x10));
    f32 size = M2C_FIELD(M2C_FIELD(layer, u8 **, 4), f32 *, 4);
    f32 half = size * 0.5f;
    s8 x = sub_main_0030093C((s32)(pos.z + half), (s32)size);
    s32 y = pos.w >= 0.0f ? sub_main_0030093C((s32)(pos.w + half), (s32)size) : sub_main_0030093C((s32)(pos.w - (half - data_005A4310)), (s32)size);
    s32 result = -1;
    if (Ask1(tile)) {
        s32 h = GetHeight(tile);
        const s32 *cells = (const s32 *)(M2C_FIELD(tile, u8 **, 0x44) + M2C_FIELD(tile, s32 *, 0x54));
        y += h / 2;
        if (x >= 0 && GetWidth(tile) >= x && y >= 0 && h > y) {
            return cells[h * x + y];
        }
    } else {
        u16 h_2 = M2C_FIELD(map, u16 *, 0x3E);
        const s32 *cells = (const s32 *)(M2C_FIELD(map, u8 **, 0x40) + M2C_FIELD(map, s32 *, 0x44));
        y += h_2 / 2;
        if (x >= 0 && GetWidth(map) >= x && y >= 0 && h_2 > y) {
            return cells[h_2 * x + y];
        }
    }
    return result;
}
