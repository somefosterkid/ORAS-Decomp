//@flags: fpregO2
//! DllField:0x00073FD0 sub_DllField_00073FD0
#include "types.h"
#include "DllField/sub_DllField_00073FD0.h"
#include "DllField/Unk_DllField_vtable_0010A998.h"
#include "DllField/Unk_DllField_00001300_Obj.h"
#include "DllField/sub_DllField_00003C40.h"
#include "Vec3.h"

extern "C" void sub_DllField_00073FD0(void *a0, void *a1, s32 a2, s32 a3)
{
    Vec3 *out = static_cast<Vec3 *>(a0);
    Unk_DllField_vtable_0010A998_Base *menu = static_cast<Unk_DllField_vtable_0010A998_Base *>(a1);
    Unk_DllField_00001300_Obj *pane = sub_DllField_00001300(menu->m_98[a2].m_0, a3);
    Unk_DllField_00001300_Obj *root = sub_DllField_00003C40(menu->m_98[a2].m_0)->m_10;
    f32 y = pane->m_28.y;
    f32 z = pane->m_28.z;
    out->x = pane->m_28.x;
    out->y = y;
    out->z = z;
    for (;;) { if (!(pane = pane->m_c, pane != 0 && pane != root)) break;
        out->x = out->x + pane->m_28.x;
        out->y = out->y + pane->m_28.y;
        out->z = out->z + pane->m_28.z;
    }
}
