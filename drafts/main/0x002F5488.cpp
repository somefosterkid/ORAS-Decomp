//@flags: fpreg
//! 0x002F5488 sub_main_002F5488 //@flags: fpregO2
#include "types.h"
#include "nw_gfx_RasterState_309D00.h"
#include "main/Unk_main_CmdMaterial_002F5488.h"
extern "C" void sub_main_0031ABC0(void);
static __forceinline void Set2(Unk_main_002F5488_Owner *s, bool a, bool b) { s->m_8->Set(0x80, a); s->m_8->Set(0x100, b); }
extern "C" void sub_main_002F5488(Unk_main_002F5488_Owner *self, const Unk_main_002F5488_Material *mat) {
    if (self->m_12) {
        sub_main_0031ABC0();
        self->m_12 = 0;
    }
    Unk_main_002F5488_List l;
    l = mat->m_60;
    nw::gfx::PutCommandBytes(l.m_0, l.m_4);
    nw::gfx::PutCommandBytes(mat->m_30, sizeof(mat->m_30));
    Set2(self, mat->m_2c.m_b0, mat->m_2c.m_b1);
}
