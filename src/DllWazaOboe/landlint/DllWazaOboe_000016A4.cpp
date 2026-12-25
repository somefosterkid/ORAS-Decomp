//! DllWazaOboe:0x000016A4 sub_DllWazaOboe_000016A4
#include "types.h"
#include "proto/sub_DllWazaOboe_000003B0.h"
#include "DllWazaOboe/Unk_DllWazaOboe_vtable_0000797C.h"
#include "DllWazaOboe/sub_DllWazaOboe_00000238.h"
#include "DllWazaOboe/sub_DllWazaOboe_00000398.h"
#include "DllWazaOboe/sub_DllWazaOboe_000003A0.h"
#include "DllWazaOboe/sub_DllWazaOboe_000003A8.h"

extern "C" void sub_DllWazaOboe_000016A4(Unk_DllWazaOboe_vtable_0000797C *arg0) {
    Unk_QuadScene *scene;

    sub_DllWazaOboe_00000238();
    scene = sub_DllWazaOboe_00000398();
    sub_DllWazaOboe_000003A8(arg0->m_24, scene, 1, sub_DllWazaOboe_000003A0(scene, 1), 0);
    if (arg0->m_8d == 0) {
        sub_DllWazaOboe_000003B0(arg0->m_78, scene, 1);
    }
}
