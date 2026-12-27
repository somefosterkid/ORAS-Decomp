//! DllPssMainMenu:0x0000116C sub_DllPssMainMenu_0000116C
#include "types.h"
#include "DllPssMainMenu/Unk_DllPssMainMenu_vtable_000033D0.h"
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

extern "C" s32 sub_DllPssMainMenu_00000180(void);
extern "C" s32 sub_DllPssMainMenu_00000228(s32 a0);
extern "C" u8 *sub_DllPssMainMenu_000001D8(void);
extern "C" s32 sub_DllPssMainMenu_000002D8(u8 *a0, Unk_main_Heap *a1);
extern "C" u32 sub_DllPssMainMenu_000001F8(u32 a0);
extern "C" s32 sub_DllPssMainMenu_000001E0(u8 *a0, Unk_main_Heap * a1);
extern "C" s32 sub_DllPssMainMenu_000001F0(u8 *a0);
extern "C" s32 sub_DllPssMainMenu_000001C8(void *a0, s32);
extern "C" s32 sub_DllPssMainMenu_000001E8(void *a0, s32 a1);
extern "C" void sub_DllPssMainMenu_000012C8(Unk_DllPssMainMenu_vtable_000033D0 *self, s32 msg, s16 arg);

static __forceinline s32 Call1(u8 * const &a0, Unk_main_Heap * const &a1) { return sub_DllPssMainMenu_000001E0(a0, a1); }
static __forceinline void Set3(Unk_DllPssMainMenu_vtable_000033D0 *o, u8 v, bool a, bool b) {
    o->m_20->m_d = v;
    o->m_25 = a;
    o->m_26 = b;
}
static __forceinline void Piece1(Unk_DllPssMainMenu_vtable_000033D0 *self, s32 val1) { { s32 arg1_1 = 0x14F ; s32 arg1_2 = val1 ; sub_DllPssMainMenu_000012C8 ( self , arg1_1 , arg1_2 ) ; } }
extern "C" void sub_DllPssMainMenu_0000116C(Unk_DllPssMainMenu_vtable_000033D0 *self) {
    s32 flag = sub_DllPssMainMenu_00000180();
    if (flag == 0) {
        { u8 st = 4; self->m_24 = st; }
        Piece1(self, 3);
        return;
    }
    if (sub_DllPssMainMenu_00000228(flag) != 0) {
        { u8 st = 4; self->m_24 = st; }
        sub_DllPssMainMenu_000012C8(self, 0x153, 3);
        return;
    }
    u8 *temp_r0 = M2C_FIELD(sub_DllPssMainMenu_000001D8(), u8 **, 0x1C);
    u8 *base = M2C_FIELD(temp_r0, u8 **, 0);
    u32 kind = M2C_FIELD(temp_r0, u32 *, 0x14);
    u8 *table = base + 0x2F798;
    s32 found = sub_DllPssMainMenu_000002D8(table, self->m_8.field_4);
    if (sub_DllPssMainMenu_000001F8(kind) >= 6U && found == 0) {
        { u8 st = 4; self->m_24 = st; }
        sub_DllPssMainMenu_000012C8(self, 0xA9, 3);
        return;
    }
    if (Call1(M2C_FIELD(sub_DllPssMainMenu_000001D8(), u8 **, 0x1C), self->m_8.field_4) == 0) {
        { u8 st = 4; self->m_24 = st; }
        u8 *temp_r0_2 = M2C_FIELD(sub_DllPssMainMenu_000001D8(), u8 **, 0x1C);
        u8 * h0 = temp_r0_2;
        if (sub_DllPssMainMenu_000001F0(h0) == 0) {
            sub_DllPssMainMenu_000012C8(self, 0xA8, 3);
        } else {
            sub_DllPssMainMenu_000012C8(self, 0xAA, 3);
        }
        return;
    }
    Set3(self, 6, 1, 0);
    sub_DllPssMainMenu_000001C8(self->m_4, 0);
    sub_DllPssMainMenu_000001E8(self->m_b4, 7);
    self->m_27 = 0;
}
