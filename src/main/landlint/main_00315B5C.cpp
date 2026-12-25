//! 0x00315B5C sub_main_00315B5C
#include "types.h"
#include "main/Unk_Obj_00315FBC.h"
#include "main/sub_main_00315B5C.h"
extern "C" void sub_main_00315B5C(nw::gfx::CameraNode *camera, f32 a, f32 b, f32 c, f32 d) {
    u32 *flags = const_cast<u32 *>(camera->m_ProjectionUpdater->v4());
    if (flags != 0 && !(*flags & 0x20000000)) {
        flags = 0;
    }
    Unk_ProjParams_00315B5C *r = reinterpret_cast<Unk_ProjParams_00315B5C *>(flags);
    r->m_10 = a;
    r->m_c = b;
    r->m_4 = c;
    r->m_8 = d;
}
