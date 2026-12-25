//@flags: fpreg
//! DllField:0x00043B68 sub_DllField_00043B68
#include "types.h"
#include "HeapNew.h"
#include "MathTypes.h"
#include "Unk_main_vtable_005E118C.h"
#include "main/ModelSlotOwners.h"
#include "DllField/Unk_DllField_Move3DSubObjectSetup.h"
#include "DllField/Unk_DllField_this_00043B04.h"

extern "C" {
void sub_DllField_00000330(u32 a, u32 b, u32 c);
s32 sub_DllField_000018E8(Unk_main_vtable_005E118C *model);
void sub_DllField_00001F30(Unk_main_vtable_005E118C *model, s32 index, const char *name, const Vec4 *value);
void sub_DllField_00001F38(Unk_DllField_ToonShadeChangeFn *fn, s32 toon);
void sub_DllField_0008047C(Unk_DllField_this_00043B04 *self, void *scene);
}

// Creates the mirrored model of state 1 and the two models of layer 6, then adds them to the scene.
extern "C" void sub_DllField_00043B68(Unk_DllField_this_00043B04 *self, ModelSlotOwners owners, void *scene, void *resource, s32 resourceIndex, void *resource2, void *resource3, s32 layer, u32 lights, s32 toon) {
    if (self->m_4 != 0) {
        sub_DllField_00000330(0, 0, 0);
    } else {
        self->m_8 = new (owners.m_0->m_4) Unk_main_vtable_005E118C;
        s32 index = resourceIndex;
        Unk_DllField_ModelDesc_0003B330 desc;
        desc.m_C = 0;
        desc.m_4 = 0;
        desc.m_0 = 1;
        desc.m_8 = lights;
        self->m_8->vf65(owners, resource, index, &desc);
        for (s32 i = 0; i < sub_DllField_000018E8(self->m_8); i++) {
            {
                sub_DllField_00001F30(self->m_8, i, "MirrorMatrix0", &Unk_DllField_Vec4_0003B330(1.0f, 0.0f, 0.0f, 0.0f));
            }
            {
                sub_DllField_00001F30(self->m_8, i, "MirrorMatrix1", &Unk_DllField_Vec4_0003B330(0.0f, 1.0f, 0.0f, 0.0f));
            }
            {
                sub_DllField_00001F30(self->m_8, i, "MirrorMatrix2", &Unk_DllField_Vec4_0003B330(0.0f, 0.0f, 1.0f, 0.0f));
            }
            {
                sub_DllField_00001F30(self->m_8, i, "MirrorEnable", &Unk_DllField_Vec4_0003B330(1.0f, 1.0f, 1.0f, 1.0f));
            }
        }
        {
            Unk_DllField_ToonShadeChangeFn fn(self->m_8);
            sub_DllField_00001F38(&fn, toon);
        }
        self->m_4 = 1;
        self->m_1C = layer;
        desc.m_0 = 0;
        desc.m_4 = 0;
        void *second = resource2;
        self->m_10 = new (owners.m_0->m_4) Unk_main_vtable_005E118C;
        self->m_10->vf65(owners, second, 0, &desc);
        self->m_14 = new (owners.m_0->m_4) Unk_main_vtable_005E118C;
        self->m_14->vf65(owners, resource3, 0, &desc);
        sub_DllField_0008047C(self, scene);
    }
}
