//@flags: fpreg
//! DllBattle:0x00008378 sub_DllBattle_00008378
#include "types.h"
#include "DllBattle/Unk_DllBattle_Cmd.h"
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

extern "C" void sub_DllBattle_000003A8(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllBattle_0003A460(Unk_DllBattle_Target *p);
extern "C" void sub_DllBattle_0003BC90(Unk_DllBattle_Target *p, u32 a, u32 b);
extern "C" void sub_DllBattle_0002A6B0(Unk_DllBattle_Slot *a, Unk_DllBattle_Slot *b);
extern "C" u32 sub_DllBattle_0007969C(Unk_DllBattle_Ctx *c, Unk_DllBattle_SlotTable *t, u32 id);
extern "C" u32 sub_DllBattle_00078E88(Unk_DllBattle_Ctx *c, u32 v);

static __forceinline Unk_DllBattle_Slot *SlotAt(u8 *self, u32 id) {
    Unk_DllBattle_SlotTable *t = M2C_FIELD(self, Unk_DllBattle_SlotTable **, 8);
    if (id >= 0x18) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    if (t->m_slot[id] == 0) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    return t->m_slot[id];
}

static __forceinline u32 FilterEvent(u8 *self, u32 id) {
    Unk_DllBattle_Ctx *ctx = M2C_FIELD(self, Unk_DllBattle_Ctx **, 0);
    u32 r = sub_DllBattle_0007969C(ctx, M2C_FIELD(self, Unk_DllBattle_SlotTable **, 8), id);
    if (r == 0xA) {
        return 0xFF;
    }
    return sub_DllBattle_00078E88(ctx, r);
}

extern "C" s32 sub_DllBattle_00008378(u8 *arg0, s32 *arg1, u8 *arg2) {
    switch (*arg1) {
    case 0:
        {
            Unk_DllBattle_Slot *slotA = SlotAt(arg0, (u8)M2C_FIELD(arg2, u32 *, 0));
            Unk_DllBattle_Slot *slotB = SlotAt(arg0, (u8)M2C_FIELD(arg2, u32 *, 4));
            u32 varA = FilterEvent(arg0, (u8)M2C_FIELD(arg2, u32 *, 0));
            u32 varB = FilterEvent(arg0, (u8)M2C_FIELD(arg2, u32 *, 4));
            sub_DllBattle_0002A6B0(slotA, slotB);
            sub_DllBattle_0003BC90(M2C_FIELD(arg0, Unk_DllBattle_Target **, 0xC8), varA, varB);
            *arg1 += 1;
            break;
        }
    case 1:
        if (sub_DllBattle_0003A460(M2C_FIELD(arg0, Unk_DllBattle_Target **, 0xC8)) != 0) {
            return 1;
        }
        break;
    }
    return 0;
}
