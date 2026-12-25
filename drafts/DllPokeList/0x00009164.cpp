//@flags: fpreg
//! DllPokeList:0x00009164 sub_DllPokeList_00009164
#include "types.h"
#include "DllPokeList/PokeListLayoutView.h"
#include "DllPokeList/Unk_PokeListSel.h"
#include "Unk_main_vtable_005DE89C.h"
#include "main/Unk_sub_004C6588_Arg0.h"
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
extern "C" PokeListPaneRow data_DllPokeList_000116E8;

extern "C" u8 *sub_DllPokeList_000001A4(void *, u32);
extern "C" u8 *sub_DllPokeList_000001C4(void *);
extern "C" void sub_DllPokeList_000001CC(u8 *, u8 *, u32);
extern "C" void sub_DllPokeList_00000264(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllPokeList_00000284(Unk_main_vtable_005DE89C *, int);
extern "C" s32 sub_DllPokeList_0000028C(Unk_main_vtable_005DE89C *);
extern "C" void sub_DllPokeList_00000294(u8 *, u8 *, s32, s32);
extern "C" void sub_DllPokeList_0000029C(u8 *, u8 *, u32);
extern "C" void sub_DllPokeList_0000035C(u8 *, u8 *, u32, s32, s32);
extern "C" s32 sub_DllPokeList_000003E4(u8 *, int);
extern "C" s32 sub_DllPokeList_0000041C(Unk_main_vtable_005DE89C *);
extern "C" s32 sub_DllPokeList_0000056C(u8 *, u32);
extern "C" void sub_DllPokeList_0000059C(s32, u32, s32, s32, s32, s32, s32, s32);
extern "C" s32 sub_DllPokeList_000005A4(Unk_main_vtable_005DE89C *);
extern "C" s32 sub_DllPokeList_000005F4(Unk_main_vtable_005DE89C *, u32);
extern "C" void sub_DllPokeList_000005FC(u8 *, u32, u32);
extern "C" void sub_DllPokeList_000006CC(u8 *, u8 *, u32, s32);
extern "C" u32 sub_DllPokeList_000006FC(Unk_main_vtable_005DE89C *);
extern "C" void sub_DllPokeList_00000704(Unk_main_vtable_005DE89C *, s32);
extern "C" void sub_DllPokeList_0000070C(u8 *, u8 *, u32, s32, u8 *);
extern "C" void sub_DllPokeList_00000714(Unk_main_vtable_005DE89C *, u32);
extern "C" void sub_DllPokeList_00001348(PokeListLayoutView *, u32, Unk_main_vtable_005DE89C *);
extern "C" void sub_DllPokeList_000096D0(PokeListLayoutView *, u32);
extern "C" void sub_DllPokeList_00009850(PokeListLayoutView *, u32, Unk_main_vtable_005DE89C *);
extern "C" void sub_DllPokeList_0000998C(PokeListLayoutView *, u32, Unk_main_vtable_005DE89C *);
extern "C" s32 sub_DllPokeList_00009A10(Unk_PokeListSel *, u32);

static __forceinline void CheckRow(u32 &i) {
    if (i >= 6) {
        sub_DllPokeList_00000264(0, 0, 0);
        i = 0;
    }
}

static __forceinline void SetFirst(PokeListLayoutView *self, u32 i) {
    u8 *a = sub_DllPokeList_000001A4(&self->m_c, 0);
    u8 *b = sub_DllPokeList_000001C4(&self->m_c);
    CheckRow(i);
    sub_DllPokeList_000001CC(b, a, (&data_DllPokeList_000116E8)[i].m_0[1]);
}

static __forceinline void ClearFirst(PokeListLayoutView *self, u32 i) {
    u8 *a = sub_DllPokeList_000001A4(&self->m_c, 0);
    u8 *b = sub_DllPokeList_000001C4(&self->m_c);
    CheckRow(i);
    sub_DllPokeList_0000029C(b, a, (&data_DllPokeList_000116E8)[i].m_0[1]);
}

static __forceinline void SetValue(PokeListLayoutView *self, u32 i, Unk_main_vtable_005DE89C *obj) {
    u8 *a = sub_DllPokeList_000001A4(&self->m_c, 0);
    u8 *b = sub_DllPokeList_000001C4(&self->m_c);
    s32 v = sub_DllPokeList_000003E4(b, 0);
    sub_DllPokeList_00000704(obj, v);
    CheckRow(i);
    sub_DllPokeList_000006CC(b, a, (&data_DllPokeList_000116E8)[i].m_18[1], v);
}

static __forceinline void SetMark(PokeListLayoutView *self, u32 i, Unk_main_vtable_005DE89C *obj) {
    u8 *a = sub_DllPokeList_000001A4(&self->m_c, 0);
    s32 kind = sub_DllPokeList_000005A4(obj);
    u8 *b = sub_DllPokeList_000001C4(&self->m_c);
    CheckRow(i);
    if (kind == 2) {
        sub_DllPokeList_000001CC(b, a, (&data_DllPokeList_000116E8)[i].m_20);
    } else {
        s32 p4 = M2C_FIELD(M2C_FIELD(self, u8 **, 8), s32 *, 4);
        s32 f = kind == 0 ? 0xF : 0x10;
        sub_DllPokeList_0000035C(b, a, (&data_DllPokeList_000116E8)[i].m_20, p4, f);
        sub_DllPokeList_0000029C(b, a, (&data_DllPokeList_000116E8)[i].m_20);
    }
}

static __forceinline void SetItem(PokeListLayoutView *self, u32 i, Unk_main_vtable_005DE89C *obj) {
    u8 *a = sub_DllPokeList_000001A4(&self->m_c, 0);
    u8 *b = sub_DllPokeList_000001C4(&self->m_c);
    sub_DllPokeList_0000998C(self, i, obj);
    CheckRow(i);
    s32 v = sub_DllPokeList_0000028C(obj);
    sub_DllPokeList_0000070C(b, a, (&data_DllPokeList_000116E8)[i].m_18[0], v, M2C_FIELD(self, u8 **, 0x28));
}

static __forceinline void SetIcons(PokeListLayoutView *self, u32 i, Unk_main_vtable_005DE89C *obj) {
    u8 *a = sub_DllPokeList_000001A4(&self->m_c, 0);
    u8 *b = sub_DllPokeList_000001C4(&self->m_c);
    u8 count = 0;
    for (u8 k = 0; k < 4; k++) {
        switch (sub_DllPokeList_000005F4(obj, k)) {
        case 0xF:
        case 0x13:
        case 0x39:
        case 0x46:
        case 0x5B:
        case 0x64:
        case 0x7F:
        case 0x87:
        case 0x94:
        case 0xD0:
        case 0xE6:
        case 0xF9:
        case 0x122:
        case 0x123:
            count++;
            break;
        }
    }
    CheckRow(i);
    for (u8 k = 0; k < 4; k++) {
        sub_DllPokeList_00000294(b, a, (&data_DllPokeList_000116E8)[i].m_40[k], k < count);
    }
}

static __forceinline void SetNumber(PokeListLayoutView *self, u32 i) {
    s32 n = sub_DllPokeList_00009A10(M2C_FIELD(self, Unk_PokeListSel **, 4), i);
    u8 *a = sub_DllPokeList_000001A4(&self->m_c, 0);
    CheckRow(i);
    sub_DllPokeList_0000059C(M2C_FIELD(self, s32 *, 0xDC), i, n, 0,
                             sub_DllPokeList_0000056C(a, (&data_DllPokeList_000116E8)[i].m_10), 0, 0, 0);
}

extern "C" void sub_DllPokeList_00009164(PokeListLayoutView *self, u32 index, Unk_main_vtable_005DE89C *obj) {
    u32 saved = sub_DllPokeList_000006FC(obj);
    if (sub_DllPokeList_0000041C(obj)) {
        SetFirst(self, index);
        sub_DllPokeList_000005FC(M2C_FIELD(self, u8 **, 0x34), index, 1);
    } else if (sub_DllPokeList_00000284(obj, 2)) {
        SetValue(self, index, obj);
        SetNumber(self, index);
    } else {
        ClearFirst(self, index);
        SetValue(self, index, obj);
        SetMark(self, index, obj);
        sub_DllPokeList_00001348(self, index, obj);
        sub_DllPokeList_00009850(self, index, obj);
        SetItem(self, index, obj);
        SetIcons(self, index, obj);
        SetNumber(self, index);
        sub_DllPokeList_000096D0(self, index);
    }
    sub_DllPokeList_00000714(obj, saved);
}
