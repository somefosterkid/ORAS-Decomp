//@flags: O2
//! DllBox:0x00004178 sub_DllBox_00004178
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
#include "DllBox/Unk_DllBoxIdTable.h"
#include "DllBox/Unk_DllBoxMenu.h"
#include "DllBox/Unk_DllBox_struct_0000CE78.h"
#include "Unk_main_vtable_005DE89C.h"
#include "Unk_main_vtable_005DF560.h"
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
template <class T, class U> static inline T M2C_bitcast(U x) { return sizeof(T) == sizeof(U) ? *(T *)&x : (T)x; }
#define M2C_BITWISE(type, expr) (M2C_bitcast<type>(expr))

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


extern "C" u32 sub_DllBox_000001E0(...);
extern "C" void sub_DllBox_00010C3C(Unk_DllBoxUiCtx *self, s32, s32, s32);
extern "C" void sub_DllBox_00010FFC(Unk_DllBox_struct_0000CE78 *self, Unk_main_vtable_005DF560 *, Unk_main_vtable_005DE89C *, Unk_main_vtable_005DF560 *);
extern "C" void sub_DllBox_000118B4(Unk_DllBoxMenu *self, s32, Unk_main_vtable_005DF560 *);
extern "C" s32 sub_DllBox_00011A14(...);
extern "C" s32 sub_DllBox_000122D0(...);
extern "C" u32 sub_DllBox_00012334(Unk_DllBoxIdHolder *, u32);
extern "C" void sub_DllBox_000132B4(Unk_DllBoxDispatch *, Unk_DllBoxSink *, s32, u32);




extern s32 data_DllBox_000211D4;
extern s32 data_DllBox_000211E0;

extern "C" void sub_DllBox_00004178(Unk_DllBoxMenu *self, Unk_main_vtable_005DF560 *arg1) {
    Unk_main_vtable_005DF560 * arg1_l = arg1;
    Unk_DllBoxMenu * self_l = self;
    int kHeld3 = 3;
    Unk_DllBoxUiCtx *ui = self_l->m_50->m_00;
    Unk_DllBoxMenuView *view = self_l->m_50;
    Unk_DllBoxMenuCursor *cur = &self_l->m_04;
    s32 *var_r1;
    if (cur->m_00->m_24 == 4) {
        var_r1 = &data_DllBox_000211D4;
    } else {
        var_r1 = &data_DllBox_000211E0;
    }
    sub_DllBox_00010C3C(ui, (s32) var_r1, kHeld3, (s32) &self_l->m_54);
    Unk_DllBoxMenuCursor * cur_in = cur;
    if ((u32) cur_in->m_1e >= 0x1EU) {
        sub_DllBox_000118B4(self_l, 0x1E, arg1_l);
    } else {
        sub_DllBox_000118B4(self_l, 0x1D, arg1_l);
    }
    Unk_DllBoxSlot *slot = view->m_04;
    sub_DllBox_000122D0(self_l, 1, 0, sub_DllBox_00012334((Unk_DllBoxIdHolder *) slot, sub_DllBox_000001E0(slot->m_1c)));
    Unk_DllBoxMenuView *v2 = self_l->m_50;
    s32 arg2_127 = cur_in->m_20;
    sub_DllBox_000132B4(&v2->m_504, v2->m_520, arg2_127, cur_in->m_1e);
    sub_DllBox_00010FFC((Unk_DllBox_struct_0000CE78 *) view->m_00, (Unk_main_vtable_005DF560 *) view->m_08, (Unk_main_vtable_005DE89C *) cur_in->m_1e, (Unk_main_vtable_005DF560 *)1);
    sub_DllBox_00011A14(view->m_00, 0, &self_l->m_54, view->m_520, 0);
}
