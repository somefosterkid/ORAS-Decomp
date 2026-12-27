//@flags: O2
//! DllUSSecretBase:0x00007F34 sub_DllUSSecretBase_00007F34
#include "types.h"
#include "Unk_Rec8_DllUSSecretBase_00007B34.h"
#include "DllUSSecretBase/Unk_DllUSSecretBase_Obj8.h"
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

extern "C" s32 sub_DllUSSecretBase_00007B34(Unk_Rec8_DllUSSecretBase_00007B34 *rec, u8 *obj);

static __forceinline void Step1(u8 *table, u8 *recs, u8 *link) {
    if (link != 0 && M2C_FIELD(recs, u8 *, 0) == 0) {
        u8 *obj = M2C_FIELD(link, u8 **, 4);
        u16 keep = M2C_FIELD(recs, u16 *, 2);
        u8 *entry = M2C_FIELD(table + M2C_FIELD(obj, u8 *, 0x38) * 4, u8 **, 0x18);
        Unk_Rec8_DllUSSecretBase_00007B34 rec8;
        sub_DllUSSecretBase_00007B34(&rec8, obj + 0x3A);
        /* the game also reads the high half of r9 from the previous pass; that half is 0 after the first call */
        u32 xs = rec8.m_0;
        u32 wd = rec8.m_4;
        u32 ht = rec8.m_4 >> 16;
        u32 xEnd = (rec8.m_0) + wd - 1;
        u32 yEnd = ((u32) (rec8.m_2)) + ht - 1;
        u32 ys_in = ((u32) (rec8.m_2));
        for (u32 x = xs; x <= xEnd; x++) {
            for (u32 y = ys_in; y <= yEnd; y++) {
                if (M2C_FIELD(entry, u32 *, 4) > x && M2C_FIELD(entry, u32 *, 8) > y) {
                    u8 *cell = M2C_FIELD(entry, u8 **, 0) + ((M2C_FIELD(entry, u32 *, 4) - 1) * y + x) * 8;
                    M2C_FIELD(cell, u8 **, 0) = obj;
                    M2C_FIELD(cell, u32 *, 4) = keep;
                }
            }
        }
    }
}
extern "C" void sub_DllUSSecretBase_00007F34(Unk_DllUSSecretBase_Obj8 *self) {
    u8 *table = M2C_FIELD(self, u8 **, 0x1C);
    u8 * table_in = table;
    s8 h0 = 0;
    u32 kept = 0;
    for (u32 i = 0; i < 3; i++) {
        u8 *ent = M2C_FIELD(table_in + i * 4, u8 **, 0x18);
        u32 val = M2C_FIELD(ent, u32 *, 8);
        u8 *cells = M2C_FIELD(ent, u8 **, 0);
        u8 * h4 = ent;
        if (M2C_FIELD(h4, u32 *, 4) * val != 0) {
            u32 idx = 0;
            u32 var = M2C_FIELD(h4, u32 *, 8) & M2C_FIELD(h4, u32 *, 4) & 1;
            u8 * h5 = cells;
            if (var == 1) {
                M2C_FIELD(h5, u32 *, 0) = (u8)kept;
            }
            if (var == 1) {
                idx = 1;
            }
            while (M2C_FIELD(h4, u32 *, 4) * M2C_FIELD(h4, u32 *, 8) > var) {
                s32 h3 = h0;
                M2C_FIELD(h5 + idx * 8, u32 *, 0) = (s8)h3;
                var += 2;
                idx++;
            }
        }
    }
    u8 *recs = M2C_FIELD(self, u8 **, 4);
    for (u32 j = 0; j < self->Get8(); j++, recs += 8) {
        u8 * h2 = recs;
        u8 *link = M2C_FIELD(h2, u8 **, 4);
        Step1(table, h2, link);
    }
}
