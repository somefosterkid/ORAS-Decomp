//@flags: fpregO2
//! 0x00326350 sub_main_00326350
#include "types.h"
#include "main/Vec2f.h"
#include "Unk_main_vtable_005DBF28.h"
#include "Unk_main_r9U7_g6t1366.h"
#include "main/Unk_main_WindowFrameSize_00326350.h"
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
#include "Vec2f.h"

extern "C" u32 data_005B10AC[];
extern "C" void sub_main_0032A3C8(u8 *drawer, nw::lyt::Vec2f *pos, nw::lyt::Vec2f *size, s32 a, s32 b, s32 c);

static __forceinline void SetVec2(nw::lyt::Vec2f &v, f32 y, f32 x) {
    f32 x_in = x;
v.x = x_in;
    v.y = y;
}
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
static inline void Part_sub_main_00326350(Unk_main_vtable_005DBF28 *self, u8 *drawer, const nw::lyt::Vec2f *base, u8 *frame, const Unk_main_WindowFrameSize_00326350 *fs, s32 alpha, u8 *base_t, u8 *fs_t) {
    u8 *gfx;
    const u32 *flip;
    u8 *mat;
    f32 vl1;
    f32 vl0;
    mat = M2C_FIELD(frame, u8 **, 4);
    if (M2C_FIELD(mat, s32 *, 0x30) & 3) {
        M2C_FIELD(M2C_FIELD(mat, u8 **, 0), void (**)(u8 *, u8 *, s32, s32), 0x28)(mat, drawer, alpha, 0);
        nw::lyt::Vec2f size;
        nw::lyt::Vec2f pos;
        size.x = 0.0f;
        size.y = 0.0f;
        gfx = M2C_FIELD(drawer, u8 **, 0x80);
        pos = *base;
        flip = data_005B10AC + 8;
        size.x = self->m_width - fs->r;
        size.y = fs->t;
        u8 * arg1_0 = gfx;
        sub_main_0050C0FC(M2C_FIELD(arg1_0, void **, 0x1b8), (f32)(data_005B10AC[0] | flip[0]), 0.0f, 0.0f, 0.0f);
        sub_main_0032A3C8(drawer, &pos, &size, 0, 0, 0);
        f32 h4 = base->x;
        f32 h0 = fs->b;
        SetVec2(pos, base->y, h4 + self->m_width - fs->r);
        size.x = fs->r;
        size.y = self->m_height - fs->b;
        f32 h3 = 0.0f;
        f32 h6 = (f32)(data_005B10AC[1] | flip[1]);
        sub_main_0050C0FC(M2C_FIELD(gfx, void **, 0x1b8), h6, h3, h3, h3);
        sub_main_0032A3C8(drawer, &pos, &size, 0, 0, 0);
        SetVec2(pos, base->y - self->m_height + h0, base->x + fs->l);
        size.x = self->m_width - fs->l;
        size.y = fs->b;
        f32 h1 = h3;
        sub_main_0050C0FC(M2C_FIELD(gfx, void **, 0x1b8), (f32)(data_005B10AC[3] | flip[4]), h1, h1, h1);
        sub_main_0032A3C8(drawer, &pos, &size, 0, 0, 0);
        vl1 = M2C_FIELD(base_t, f32 *, 0);
        vl0 = M2C_FIELD(base_t, f32 *, 4);
        pos.y = vl0 - M2C_FIELD(fs_t, f32 *, 8);
        pos.x = vl1;
        size.x = fs->l;
        size.y = self->m_height - fs->t;
        f32 h2 = (f32)(flip[2] | data_005B10AC[2]);
        f32 h5 = h1;
        sub_main_0050C0FC(M2C_FIELD(gfx, void **, 0x1b8), h2, h5, h5, h5);
        sub_main_0032A3C8(drawer, &pos, &size, 0, 0, 0);
    }
}
extern "C" void sub_main_00326350(Unk_main_vtable_005DBF28 *self, u8 *drawer, const nw::lyt::Vec2f *base, u8 *frame,                                   const Unk_main_WindowFrameSize_00326350 *fs, s32 alpha) {
    u8 *base_t = (u8 *)base;
    u8 *fs_t = (u8 *)fs;
    u8 *gfx;
    const u32 *flip;
    u8 *mat;
    f32 vl1;
    f32 vl0;
    Part_sub_main_00326350(self, drawer, base, frame, fs, alpha, base_t, fs_t);
}
