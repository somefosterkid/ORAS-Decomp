//@flags: fpreg
//! 0x0047FCE4 sub_main_0047FCE4
#include "types.h"
#include "MathTypes.h"
#include "nw/lyt/Pane.h"
#include "nw/lyt/MaterialRes.h"
#include "nw/lyt/TexMap.h"
#include "Unk_Rec32_003269A4.h"
#include "main/Vec2.h"
#include "main/Unk_ScreenQuad.h"
#include "main/Unk_sub_main_0047FB18.h"

extern "C" {
nw::lyt::Material *sub_main_004BCD08(nw::lyt::Pane *pane);
void *sub_main_004C8810(Unk_QuadImage *image);
s32 sub_main_00164A34(void *buffer);
void sub_main_003269A4(nw::lyt::Pane *pane, u32 index, const nw::lyt::Vec2 *coords);
}
typedef nw::lyt::Vec2 Vec2;
typedef Unk_sub_main_0047FB18_Arg0 Atlas;
typedef Unk_AtlasCell_0047FCE4 Cell;

static inline f32 Left(const Atlas *a, const Cell *c) { return (f32)c->m_x / (f32)a->m_18.m_8; }
static inline f32 Right(const Atlas *a, const Cell *c, const f32 &w) { return ((f32)c->m_x + w) / (f32)a->m_18.m_8; }
static inline f32 Top(const Atlas *a, const Cell *c) { return 1.0f - (f32)c->m_y / (f32)a->m_18.m_4; }
static inline f32 Bottom(const Atlas *a, const Cell *c, const f32 &h) { return 1.0f - ((f32)c->m_y + h) / (f32)a->m_18.m_4; }
static inline void Set(Vec2 *out, f32 x, f32 y) { out->x = x; out->y = y; }
static inline void SetR(Vec2 *out, const f32 &x, const f32 &y) { out->x = x; out->y = y; }
static inline Vec2 MakeR(const f32 &x, const f32 &y) { Vec2 r; r.x = x; r.y = y; return r; }
static inline Vec2 Make(f32 x, f32 y) { Vec2 r; r.x = x; r.y = y; return r; }

static inline void SetTexMap(nw::lyt::Material *m, u32 index, const nw::lyt::TexMap &map) { m->GetTexMapPtr()[index] = map; m->m_flags4D &= 0xFB; }
static __forceinline void SetTexMap2(nw::lyt::Material *m, const u32 &index, const nw::lyt::TexMap &map) { m->GetTexMapPtr()[index] = map; m->m_flags4D &= 0xFB; }
static inline nw::lyt::TexMap WithData(const nw::lyt::TexMap &t, u32 a) { nw::lyt::TexMap map = t; map.m_4 = a; return map; }
static inline void SetData(nw::lyt::TexMap *map, Unk_QuadImage *image) { map->m_4 = sub_main_00164A34(sub_main_004C8810(image)); }

// shows one cell of the shared texture on the picture
extern "C" void sub_main_0047FCE4(Atlas *self, nw::lyt::Pane *pane, Unk_AtlasIter_0047FCE4 it,
                                  bool fitWidth) {
    nw::lyt::Material *material = sub_main_004BCD08(pane);
    const nw::lyt::TexMap &old = material->GetTexMap(0);
    nw::lyt::TexMap map = old;
    u32 address = sub_main_00164A34(sub_main_004C8810(self->m_24));
    map.m_4 = address;
    material->SetTexMap(0, map);
    Cell &cell = *it;
    Vec2 size;
    size.x = pane->m_width;
    nw::lyt::Pane * h0_1 = pane;
    size.y = h0_1->m_height;
    Unk_AtlasIter_0047FCE4 h0 = it;
    if (fitWidth) {
        size.x = h0->m_width;
        pane->m_width = size.x;
    }
    Vec2 coords[4];
    const Vec2 &uv0 = Make(Top(self, &cell), Left(self, &cell));
    coords[0] = uv0;
    const Vec2 &uv1 = Make(Top(self, &cell), Right(self, &cell, size.x));
    f32 h0_0 = size.y;
    coords[1] = uv1;
    Atlas * h1 = self;
    const Vec2 &uv2 = Make(Bottom(h1, &cell, h0_0), Left(h1, &cell));
    coords[2] = uv2;
    const Vec2 &uv3 = Make(Bottom(self, &cell, h0_0), Right(self, &cell, size.x));
    coords[3] = uv3;
    sub_main_003269A4(pane, 0, coords);
}
