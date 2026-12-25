//! DllField:0x00062B6C sub_DllField_00062B6C
#include "types.h"
#include "DllField/FieldMoveProbe.h"
#include "DllField/FieldMoveActorModel.h"
#include "DllField/Unk_DllField_00039E00.h"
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

extern "C" void sub_DllField_00001F08(FieldMoveActor *actor, u8 kind, Unk_DllField_00039E00_Cells *cells);
extern "C" void sub_DllField_00003898(FieldMoveActor *actor, u8 kind, FieldMoveQuery *query, Unk_DllField_00039E00_Cells *cells);
extern "C" s32 sub_DllField_00000DE8(s32 value);
extern "C" s32 sub_DllField_000038A0(s32 value);

static __forceinline s32 CellCount(Unk_DllField_00039E00_Cells *cells) {
    return (s16)M2C_FIELD(cells, u16 *, 4) * (s16)M2C_FIELD(cells, u16 *, 6);
}

extern "C" s32 sub_DllField_00062B6C(u8 *arg0, u8 *arg1, s32 arg2) {
    Unk_DllField_00039E00_Cells cells;
    u32 i;

    if (arg2 != 0) {
        sub_DllField_00001F08(M2C_FIELD(arg0, FieldMoveActor **, 0xC), *arg1, &cells);
    } else {
        FieldMoveQuery query;
        u8 *ctrl = M2C_FIELD(arg0, u8 **, 0x34);
        FieldMoveMapData *map = M2C_FIELD(ctrl, FieldMoveMapData **, 0x10C);
        sub_DllField_0008F6EC(&query, map->m_7C, map);
        sub_DllField_00000DC0(M2C_FIELD(arg0, FieldMoveActor **, 0xC), &query);
        sub_DllField_00003898(M2C_FIELD(arg0, FieldMoveActor **, 0xC), *arg1, &query, &cells);
    }

    for (i = 0; (u32)CellCount(&cells) > i; i++) {
        if (((const s32 *)cells.m_8)[i] != -1) {
            if (((const s32 *)cells.m_8)[i] == -2) {
                return 0;
            }
            if (sub_DllField_00000DE8(((const s32 *)cells.m_8)[i]) == 0) {
                if (sub_DllField_000038A0(((const s32 *)cells.m_8)[i]) == 0) {
                    return 0;
                }
            }
        }
    }
    return 1;
}
