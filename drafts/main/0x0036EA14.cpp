//@flags: fpreg
//! 0x0036EA14 sub_main_0036EA14
#include "types.h"
#include "Unk_main_vtable_005DD5FC.h"
#include "main/Unk_main_FileAccessOwner_0036E920.h"
extern "C" __softfp bool sub_main_0036EA14(Unk_main_FileAccessOwner_0036E920 *self, Unk_main_Heap *heap, u32 id, bool flag, f32 a, f32 b, f32 c, f32 d, u32 priority, f32 e, f32 f) {
    if (self->vf15()) {
        return false;
    }
    if (self->m_4 != 0) {
        delete self->m_4;
        self->m_4 = 0;
    }
    Unk_main_vtable_005DD5FC_Request request;
    request.m_0 = self;
    request.m_4 = flag ? 2 : 1;
    request.m_8 = id;
    request.m_c = a;
    request.m_10 = b;
    request.m_14 = c;
    request.m_18 = d;
    request.m_1c = e;
    request.m_20 = f;
    self->m_4 = new(heap) Unk_main_vtable_005DD5FC(heap, request, 0x1000);
    self->m_4->sub_00139C5C(priority);
    return true;
}
