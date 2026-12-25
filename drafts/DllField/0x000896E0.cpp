//@flags: fpreg
//! DllField:0x000896E0 sub_DllField_000896E0
#include "types.h"
#include "DllField/FieldMoveActorModel.h"
#include "DllField/FieldMoveProbe.h"
#include "DllField/FieldMoveProbeRec.h"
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
extern "C" u8 * sub_DllField_000E5DC8(const void *);

extern "C" FieldMoveProbeRec *const data_DllField_00142168[];
extern "C" FieldMoveProbeRec *const data_DllField_00142154[];
extern "C" const u32 data_DllField_000F3FC4[];
extern "C" const u32 data_DllField_000F3FB0[];
extern "C" void sub_DllField_00000330(u32 a, u32 b, u32 c);
// the game passes the query buffer (0x38 bytes, a FieldMoveQuery) and two s32 out-slots
extern "C" void sub_DllField_0008A7D8(FieldMoveQuery *query, s32 *a, s32 *b);

extern "C" FieldMoveProbeRec *sub_DllField_000896E0(u8 *self)
{
    s32 pair0 = 0;
    s32 pair1 = 0;
    FieldMoveQuery query;
    u32 idx;
    FieldMoveProbeRec *list;
    u32 count;
    { u8 * c7_0 = M2C_FIELD(self, u8 **, 0x18); sub_DllField_0008F6EC(&query, M2C_FIELD(c7_0, FieldMoveMapData **, 0x10c)->m_7C, M2C_FIELD(M2C_FIELD(self, u8 **, 0x18), FieldMoveMapData **, 0x10c)); }
    sub_DllField_00000DC0(M2C_FIELD(sub_DllField_000E5DC8(M2C_FIELD(self, u8 **, 0x18)), FieldMoveActor **, 0xc), &query);
    sub_DllField_0008A7D8(&query, &pair0, &pair1);
    if (M2C_FIELD(self, u8 *, 0x37) == 0) {
        { u32 *g_38 = &M2C_FIELD(self, u32 *, 0x38); idx = (*g_38);
        list = data_DllField_00142154[idx];
        count = data_DllField_000F3FB0[idx]; }
} else {
        idx = M2C_FIELD(self, u8 *, 0x37);
        list = data_DllField_00142168[idx];
        count = data_DllField_000F3FC4[idx];
    }
    if (list == 0) {
        sub_DllField_00000330(0, 0, 0);
    }
    if (count == 0) {
        sub_DllField_00000330(0, 0, 0);
        return 0;
    }
    for (u32 i = 0; i < count; i++) {
        FieldMoveProbeRec *e = list + i;
        if (e->m_0 == pair0 && e->m_4 == pair1) {
            return e;
        }
    }
    return 0;
}
