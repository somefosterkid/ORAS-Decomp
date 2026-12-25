//@flags: fpreg
//! 0x00315F18 sub_main_00315F18
#include "main/Unk_Res_00315F18.h"
#include "main/sub_main_00315F18.h"

static __forceinline Unk_00315F18_ResA *ToResA(u32 *p) {
    Unk_00315F18_ResA *r;
    if (p != 0 && (*p & 0x80000000) != 0) r = reinterpret_cast<Unk_00315F18_ResA *>(p); else r = 0;
    return r;
}
static __forceinline Unk_00315F18_ResB *ToResB(u32 *p) {
    if (p != 0 && !(*p & 0x40000000)) p = 0;
    return reinterpret_cast<Unk_00315F18_ResB *>(p);
}

extern "C" void sub_main_00315F18(nw::gfx::CameraNode *camera, const Vec3 *value) {
    Unk_00315F18_ResA *a = ToResA(const_cast<u32 *>(camera->m_ViewUpdater->v4()));
    Unk_00315F18_ResA *a_s = a;
    Unk_00315F18_ResB *b = ToResB(const_cast<u32 *>(camera->m_ViewUpdater->v4()));
    if (a != 0) {
        a_s->m_8 = *value;
    } else if (b != 0) {
        b->m_8 = *value;
    }
}
