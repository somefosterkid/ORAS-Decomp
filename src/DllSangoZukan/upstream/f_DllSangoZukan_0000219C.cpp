// from lovinitvernon/oras-decomp (CC0), src/DllSangoZukan/unsorted/f_DllSangoZukan_0000219C.cpp
#include "Vec3.h"
#include "DllSangoZukan/upstream/f_DllSangoZukan_0000219C.h"

extern "C" {
}
//! DllSangoZukan:0x0000219C f_DllSangoZukan_0000219C
static void FindResource(Z_Res3d* me, bool plain) {
    me->resource = f_DllSangoZukan_00000268(&me->binary, plain ? data_DllSangoZukan_0002C010 : data_DllSangoZukan_0002C014);
}

extern "C" u32 f_DllSangoZukan_0000219C(Z_Res3d* me) {
    bool plain = f_DllSangoZukan_00000240(static_cast<u8*>(me->owner->root->save) + 0x129A0) == 0;
    me->buffer = f_DllSangoZukan_00000250(me->device_heap, f_DllSangoZukan_00000248(me->file), 0x80);
    f_DllSangoZukan_00000258(me->file, me->file_id, me->buffer, me->heap->GetAllocator());
    f_DllSangoZukan_00000260(&me->binary, me->buffer);
    FindResource(me, plain);
    me->container = new (me->heap) t_DllSangoZukan_00000270;
    f_DllSangoZukan_00000278(me->container, me->resource);
    {  // needed for the match
        Z_ModelSetup size;
        size.vertices = 0x10000;
        size.commands = 0x30000;
        f_DllSangoZukan_00000280(me->container, me->unk_10, me->unk_14, &size, 0);
    }
    f_DllSangoZukan_00000288(me->container, me->unk_10, me->unk_14, 0, 1);
    t_DllSangoZukan_00000290 setup;
    setup.unk_0 = 0;
    me->model = new (me->heap) t_DllSangoZukan_00000298;
    me->model->Setup(me->unk_10, me->unk_14, me->container, 0, &setup);
    f_DllSangoZukan_000002A0(me->model, Vec3Init(300.0f, 0.0f, 0.0f));
    me->step = (me->step + 1) % 12;
    return 0;
}
