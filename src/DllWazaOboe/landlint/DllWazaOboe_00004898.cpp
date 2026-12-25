//! DllWazaOboe:0x00004898 sub_DllWazaOboe_00004898
#include "types.h"
#include "proto/sub_DllWazaOboe_000003B0.h"
#include "DllWazaOboe/Unk_DllWazaOboe_vtable_00007A08.h"
#include "DllWazaOboe/sub_DllWazaOboe_00000238.h"
#include "DllWazaOboe/sub_DllWazaOboe_00000398.h"
#include "DllWazaOboe/sub_DllWazaOboe_000003A0.h"
#include "DllWazaOboe/sub_DllWazaOboe_000003A8.h"

extern "C" void sub_DllWazaOboe_00004898(Unk_DllWazaOboe_vtable_00007A08 *arg0) {
    Unk_QuadScene *scene;

    sub_DllWazaOboe_00000238();
    scene = sub_DllWazaOboe_00000398();
    sub_DllWazaOboe_000003A8(arg0->m_24, scene, 1, sub_DllWazaOboe_000003A0(scene, 1), 0);
    if (arg0->m_91 == 0) {
        sub_DllWazaOboe_000003B0(arg0->m_7c, scene, 1);
    }
}
