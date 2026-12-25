//! 0x00326240 sub_main_00326240
#include "types.h"
#include "Unk_main_vtable_005DBF28.h"

extern "C" nw::lyt::Vec2 sub_main_004BCE84(Unk_main_vtable_005DBF28 *window);
extern "C" Vec4 sub_main_004BD3C8(Unk_main_vtable_005DBF28 *window, u8 frameNum, nw::lyt::WindowFrame *frames);

extern "C" void sub_main_00326240(Unk_main_vtable_005DBF28 *window, void *drawInfo)
{
    window->vf30(drawInfo);
    Vec4 size = sub_main_004BD3C8(window, window->m_168, window->m_160);
    nw::lyt::Vec2 base = sub_main_004BCE84(window);
    window->vf31(drawInfo, base, size, window->m_b5);
    switch (window->m_168) {
    case 1:
        window->vf32(drawInfo, base, window->m_160, size, window->m_b5);
        break;
    case 4:
        window->vf33(drawInfo, base, window->m_160, size, window->m_b5);
        break;
    case 8:
        window->vf34(drawInfo, base, window->m_160, size, window->m_b5);
        break;
    }
}
