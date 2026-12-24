//@flags: fpreg
//! 0x00387C60 sub_main_00387C60
#include "types.h"
#include "InlineCopy.h"
#include "Unk_main_vtable_005E0F20.h"
#include "Unk_main_vtable_005DBC74.h"

extern "C" void sub_main_002F7ADC(Unk_main_vtable_005DBC74 *model);

extern "C" s32 sub_main_00387C60(Unk_main_vtable_005E0F20 *self, const Mtx34 *matrix) {
    nw::gfx::SceneObject *object = self->vf9();
    const nw::ut::RuntimeTypeInfo *type = Unk_main_vtable_005DBC74::GetTypeInfo();
    if (object && object->GetRuntimeTypeInfo()->IsDerivedFrom(type)) {
        Unk_main_vtable_005DBC74 *model = static_cast<Unk_main_vtable_005DBC74 *>(object);
        if (model) {
            CopyBlockTo<f32, 12>(&model->m_8c[0][0], &matrix->m[0][0]);
            sub_main_002F7ADC(model);
            return 1;
        }
    }
    return 0;
}
