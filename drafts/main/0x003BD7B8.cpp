//@flags: fpreg
//! 0x003BD7B8 sub_main_003BD7B8
#include "types.h"
#include "InlineCopy.h"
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
extern "C" u8 *sub_main_0010018C(u8 *array, void (*ctor)(u8 *), u32 size, u32 count);
extern "C" u8 *sub_main_00123574(u32 size, s32 heap);
extern "C" void sub_main_003BE334(u8 *entry);
struct Unk_Q;
typedef void (Unk_Q::*Unk_P)();
extern Unk_P data_005F6224[];

static inline s32 RecordAt(u8 *const &table, s32 index) {
    if ((s32) M2C_FIELD(table, u8 *, 0x48) <= index) {
        return M2C_FIELD(table, s32 *, 0x40);
    }
    return index * M2C_FIELD(table, u16 *, 0x4C) + M2C_FIELD(table, s32 *, 0x40);
}

static __forceinline u8 *Set(Unk_P v, u8 *base, s32 i) { u8 *e = base + (i << 5); *reinterpret_cast<Unk_P *>(e) = v; return e; }
extern "C" const u8 *sub_main_003BD7B8(u8 *self, const u8 *stream, u8 *table, s32 heap) {
    s32 count = *stream++;
    M2C_FIELD(self, s32 *, 4) = count;
    u8 *entries = sub_main_00123574(count << 5, heap);
    if (entries != 0) {
        entries = sub_main_0010018C(entries, sub_main_003BE334, 0x20, count);
    }
    M2C_FIELD(self, u8 **, 0) = entries;
    for (s32 i = 0; i < count; i++) {
        s32 kind = *stream++;
        u8 *entry = Set(data_005F6224[kind], M2C_FIELD(self, u8 **, 0), i);
        M2C_FIELD(entry, s32 *, 8) = RecordAt(table, *stream++);
        s32 rate = (s8) *stream++;
        M2C_FIELD(entry, f32 *, 0x1C) = (f32) rate * 0.1f;
        for (s32 j = 0; ; ) {
            M2C_FIELD(entry + j * 4, s32 *, 0xC) = RecordAt(table, *stream++);
            j++;
            if (j < 3) {
            } else {
                break;
            }
        }
    }
    return stream;
}
