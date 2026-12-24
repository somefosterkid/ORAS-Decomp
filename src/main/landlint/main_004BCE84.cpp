//! 0x004BCE84 sub_main_004BCE84
#include "types.h"
#include "main/Vec2.h"
#include "Unk_main_vtable_005DC048.h"

extern "C" nw::lyt::Vec2 sub_main_004BCE84(Unk_main_vtable_005DC048* self) {
    nw::lyt::Vec2 pos;
    pos.x = 0.0f;
    pos.y = 0.0f;
    u8 base = self->m_flagB6 & 0xF;
    u8 h = base % 3;
    switch (h) {
    case 1:
        pos.x = self->m_width * -0.5f;
        break;
    case 2:
        pos.x = -self->m_width;
        break;
    }
    switch (base / 3) {
    case 1:
        pos.y = self->m_height * 0.5f;
        break;
    case 2:
        pos.y = self->m_height;
        break;
    }
    return pos;
}
