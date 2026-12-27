//@flags: fpreg
//! 0x00325EA0 sub_main_00325EA0
#include "types.h"
#include "Unk_main_vtable_005DBF28.h"
#include "main/Drawer.h"
#include "main/DrawerState.h"
#include "nw/lyt/Material.h"
#include "nw/lyt/WindowFrame.h"

extern const nw::lyt::WindowFrameTable data_005B10AC;
extern "C" {
void sub_main_00329E70(nw::lyt::Drawer *drawer, const nw::lyt::Vec2f *pos, const nw::lyt::Vec2f *size);
void sub_0050C0FC(s32 shader, f32 x0, f32 y0, f32 x1, f32 y1);
void sub_main_0032A3C8(nw::lyt::Drawer *drawer, const nw::lyt::Vec2f *pos, const nw::lyt::Vec2f *size, u32 num, const void *coords, const void *colors);
}

extern "C" void sub_main_00325EA0(const nw::lyt::WindowSizeView *self, nw::lyt::Drawer *drawer, const nw::lyt::Vec2f *basePt,
                                  const nw::lyt::WindowFrame *frames, const nw::lyt::WindowFrameSize *fs, u32 alpha) {
    nw::lyt::DrawerState *state;
    const f32 x = basePt->x;
    const f32 y = basePt->y;
    nw::lyt::WindowFrameQuad quads[8];
    const nw::lyt::Vec2f &size = self->m_size;
    const f32 w = size.x;
    const f32 h = size.y;
    const f32 l = fs->l;
    const f32 r = fs->r;
    bool init = false;
    const f32 t = fs->t;
    const f32 bt = fs->b;
    quads[0].pos.x = x;
    quads[0].pos.y = y;
    quads[0].size.x = l;
    const f32 r_in = r;
    quads[0].size.y = t;
    const f32 y_in = y;
    quads[1].pos.x = x + w - r_in;
    quads[1].pos.y = y_in;
    quads[1].size.x = r_in;
    quads[1].size.y = t;
    quads[2].pos.x = x;
    quads[2].pos.y = y_in - h + bt;
    quads[2].size.x = l;
    quads[2].size.y = bt;
    quads[3].pos.x = x + w - r_in;
    quads[3].pos.y = y_in - h + bt;
    quads[3].size.x = r_in;
    quads[3].size.y = bt;
    quads[4].pos.x = x;
    quads[4].pos.y = y_in - t;
    quads[4].size.x = l;
    quads[4].size.y = h - t - bt;
    quads[5].pos.x = x + w - r_in;
    quads[5].pos.y = y_in - t;
    quads[5].size.x = r_in;
    quads[5].size.y = h - t - bt;
    quads[6].pos.x = x + l;
    quads[6].pos.y = y_in;
    const f32 bt_in = bt;
    quads[6].size.x = w - l - r_in;
    quads[6].size.y = t;
    quads[7].pos.x = x + l;
    quads[7].pos.y = y_in - h + bt_in;
    quads[7].size.x = w - l - r_in;
    quads[7].size.y = bt_in;
    const u32 *flip = data_005B10AC.m_flip;
    const u32 *part = data_005B10AC.m_part;
    state = drawer->m_state;
    for (int i = 0; i < 8; i++) {
        const nw::lyt::WindowFrame &frame = frames[i];
        nw::lyt::Material *mat = frame.m_material;
        if (mat->m_memNum.texMap != 0) {
            mat->Slot28(drawer, alpha, 0);
            sub_0050C0FC(state->m_1B8, static_cast<f32>(part[static_cast<u8>(i)] | flip[frame.m_texFlip]), 0.0f, 0.0f, 0.0f);
            if (!init) {
                sub_main_0032A3C8(drawer, &quads[i].pos, &quads[i].size, 0, 0, 0);
                init = true;
            } else {
                sub_main_00329E70(drawer, &quads[i].pos, &quads[i].size);
            }
        }
    }
}
