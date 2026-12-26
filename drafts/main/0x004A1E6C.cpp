//! 0x004A1E6C sub_main_004A1E6C
#include "types.h"
#include "main/Unk_main_vtable_005E1C5C.h"
#include "main/Unk_main_DressUpPartTable.h"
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

extern "C" s32 sub_main_004A210C_decl_guard_unused;
extern "C" void sub_main_004A210C(Unk_main_vtable_005E1C5C *self, Unk_main_vtable_005DE60C *a1, Unk_main_vtable_005DE60C *a2, s32 id, s32 a4, s32 part, s16 kind, s16 kind2);

// part id of the record at 'slot' in the table's m_14 list, -1 when the table or the slot is not usable
static __forceinline s32 PartIdOf(Unk_main_DressUpPartTable *table, s32 slot) {
    s32 id = -1;
    if (slot >= 0 && table->m_10 != 0 && table->m_14 != 0) {
        id = table->m_14[slot].m_2;
    }
    return id;
}
extern "C" void sub_main_004A1E6C(Unk_main_vtable_005E1C5C *self, Unk_main_vtable_005DE60C *a1, Unk_main_vtable_005DE60C *a2, s32 kind) {
    u8 *self_t = (u8 *)self;
    s32 var6;
    Unk_main_DressUpPartTable *table;
    s32 id;
    s16 slot;
    s32 var5;
    s32 var4;
    s32 var_r4;
    var6 = 0;
    Unk_main_vtable_005E1C5C * self_in = self;
    table = self_in->m_8;
    Unk_main_DressUpPartTable *table_s = table;
    id = PartIdOf(table, M2C_FIELD(self, s16 *, 0x1426));
    if (sub_main_00499080(table, id, -1, -1, -1, -3) != -1) {
        var6 = 2;
    } else if (id != -1) {
        var6 = 1;
    }
    slot = M2C_FIELD(self, s16 *, 0x1426);
    if (slot != -1) {
        var5 = PartIdOf(table_s, slot);
        if ((M2C_FIELD(self_t, u8 *, 4) == 1) && (var6 == 2)) {
            {
                if (kind == 1) {
                    var4 = sub_main_00499080(table_s, var5, -1, -1, -1, 1);
                } else {
                    if (kind != 2) {
                        goto block_23;
                    }
                    { s32 arg1_5 = 2; var4 = sub_main_00499080(table_s, var5, -1, -1, -1, arg1_5); }
                }
                var_r4 = var4;
            }
        } else {
block_23:
            var4 = sub_main_00499080(table_s, var5, -1, -1, -1, -2);
        }
        if (var4 != -1) {
            sub_main_004A178C(self, a1, a2, var4, 5);
            sub_main_004A210C(self, a1, a2, var5, -1, var4, 5, 5);
        }
    }
}
