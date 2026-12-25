//@flags: fpregO2
//! DllLangSelect:0x00000884 sub_DllLangSelect_00000884
#include "types.h"
#include "DllLangSelect/Unk_DllLangSelect_batch4607.h"
#include "DllLangSelect/Unk_DllLangSelect_00000884.h"
#include "DllLangSelect/sub_DllLangSelect_00000884.h"
#include "DllLangSelect/sub_DllLangSelect_000001D0.h"
#include "DllLangSelect/sub_DllLangSelect_000001E0.h"
#include "DllLangSelect/sub_DllLangSelect_00001568.h"
#include "DllLangSelect/sub_DllLangSelect_000001E8.h"
#include "Unk_main_small_00353EDC.h"
#include "proto/sub_main_003A34B8.h"

//! DllLangSelect:0x00000884 sub_DllLangSelect_00000884
extern "C" void sub_DllLangSelect_00000884(Unk_DllLangSelect_Obj0EC0 *obj0EC0) {
    Unk_DllLangSelect_Slot *slot;
    Unk_DllLangSelect_Slot *obj;
    u8 value;
    Unk_DllLangSelect_Obj0EC0_1C *block1c;
    Unk_QuadScene *scene;

    sub_DllLangSelect_000001D0(&obj0EC0->m_1c, 0x1b3, 0x100000, 0x1b4, 0x300000);
    obj0EC0->m_18 = new (obj0EC0->m_1c.m_4) Unk_DllLangSelect_Obj0EC0_18;
    slot = new (obj0EC0->m_1c.m_4) Unk_DllLangSelect_Slot;
    if (slot != 0) {
        slot->m_c = 0;
    }
    obj = slot;
    obj0EC0->m_18->m_0 = slot;
    s32 zero = 0;
    block1c = &obj0EC0->m_1c;
    value = obj0EC0->m_0->m_0;
    sub_DllLangSelect_000001E0(obj0EC0->m_0);
    scene = sub_DllLangSelect_000001E8();
    obj->m_0 = scene;
    sub_0037189C(scene, block1c->m_10);
    sub_main_003A34B8(block1c->m_c, block1c->m_10);
    sub_DllLangSelect_00001568(obj, block1c, zero, (u32)value);
    obj0EC0->m_18->m_4 = new (obj0EC0->m_1c.m_4) Unk_DllLangSelect_00000884_Msg(obj0EC0->m_8);
}
