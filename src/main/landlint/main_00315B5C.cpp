//! 0x00315B5C sub_main_00315B5C
#include "types.h"
#include "main/Unk_Obj_00315FBC.h"
extern "C" void sub_main_00315B5C(Unk_Obj_00315FBC *self, f32 a, f32 b, f32 c, f32 d) {
    Unk_ProjParams_00315B5C *r = self->m_260->GetParams();
    if (r != 0 && !(r->m_flags & 0x20000000)) {
        r = 0;
    }
    r->m_10 = a;
    r->m_c = b;
    r->m_4 = c;
    r->m_8 = d;
}
