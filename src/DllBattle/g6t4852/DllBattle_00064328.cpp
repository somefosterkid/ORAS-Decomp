//@flags: fpregO2
//! DllBattle:0x00064328 sub_DllBattle_00064328
#include "types.h"
#include "Vec3.h"
#include "DllBattle/Unk_DllBattle_g6t4852.h"
#include "DllBattle/sub_DllBattle_00000540.h"
#include "DllBattle/sub_DllBattle_00001790.h"

extern "C" void sub_DllBattle_00064328(Vec3 *out, Unk_DllBattle_Obj_00064328 *obj, u32 id) {
    Unk_DllField_00001300_Obj *pane = sub_DllBattle_00000540(obj->m_20, id);
    Unk_DllField_00001300_Obj *root = sub_DllBattle_00001790(obj->m_20)->m_10;
    float value = pane->m_28.y;
    float value2 = pane->m_28.z;
    out->x = pane->m_28.x;
    out->y = value;
    out->z = value2;
    for (;;) {
        if (!(pane = pane->m_c, pane != 0 && pane != root))
            break;
        out->x = out->x + pane->m_28.x;
        out->y = out->y + pane->m_28.y;
        out->z = out->z + pane->m_28.z;
    }
}
