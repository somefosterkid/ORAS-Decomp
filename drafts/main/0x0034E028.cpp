//@flags: fpregO2
//! 0x0034E028 sub_main_0034E028
#include "types.h"
#include "Unk_PaneBounds.h"
#include "Pawn/amx_libm.h"
#include "main/UnkSmallHelpers2.h"
#include "main/Unk_main_flow_0034DC58_A0.h"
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

struct Unk_main_vtable_005DE89C;

// returns the layout pane (r0 is used as a pointer by the caller; the s32 prototype of main/sub_main_004C8CE0.h cannot hold it)
extern "C" Unk_PaneSize *sub_main_004C8CE0(Unk_main_vtable_005DE89C *a0, s32 a1);
extern "C" void sub_main_00322628(Unk_PaneSize *pane, const f32 *t);

extern "C" void sub_main_0034E028(Unk_main_flow_0034DC58_A0 *self)
{
    f32 t_in_2;
    f32 s17in;
    Unk_PaneBounds bounds;
    Unk_Row34 *row;
    f32 h3;
    const u16 idx = self->m_1c;
    Unk_PaneSize * v_30 = M2C_FIELD(self, Unk_PaneSize **, 0x30);
    row = (Unk_Row34 *)(&data_005F3DC0[idx]);
    f32 h7 = M2C_FIELD(row, f32 *, 0xC);
    f32 a = M2C_FIELD(row, f32 *, 0x8);
    f32 dy = h7 - (f32)M2C_FIELD(row, u32 *, 0x2C);
    sub_004BCD80(&bounds, v_30);
    f32 w = bounds.m_8 - bounds.m_0;
    Unk_main_flow_0034DC58_A0 * self_in = self;
    w = w >= 0.0f ? w : -w;
    f32 t = w - self_in->m_28;
    float h1 = bounds.m_c;
    f32 h2 = 0.0f;
    f32 ht = h1 - bounds.m_4;
    if (!(ht < h2)) {
    } else {
        ht = -ht;
    }
    f32 h0_1 = 2.0f;
    t_in_2 = t;
    s17in = ht - self_in->m_2c;
    f32 a_in = a;
    f32 t_in = t_in_2;
    f32 h8 = s17in;
    f32 h0 = dy;
    s17in = h8;
    f32 s20 = sub_main_004F3E68(t_in - h0_1 * a_in);
    f32 s17 = sub_main_004F3E68(sub_main_004F3E68(s17in - h0 * h0_1) / (f32)self_in->m_24);
    Unk_main_vtable_005DE89C * h0_0 = self_in->m_8;
    Unk_PaneSize *p = sub_main_004C8CE0(h0_0, 0x50);
    p->m_48 = s20;
    Unk_main_flow_0034DC58_A0 * h5 = self_in;
    p->m_4c = s17;
    p = sub_main_004C8CE0(h5->m_8, 0x52);
    s32 h4 = 0x50;
    p->m_48 = s20;
    p->m_4c = s17;
    f32 tr[3];
    tr[0] = a_in;
    f32 h9 = h0;
    tr[1] = -h9;
    tr[2] = h2;
    sub_main_00322628(sub_main_004C8CE0(h5->m_8, h4), tr);
    s32 h6 = 0x52;
    h3 = -(s17 + h9);
    tr[0] = a_in;
    tr[1] = h3;
    tr[2] = h2;
    sub_main_00322628(sub_main_004C8CE0(h5->m_8, h6), tr);
}
