// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/FieldLookChoices.cpp
#include "types.h"
#include "DllField/upstream/FieldLookChoices.h"

static Vec3 Times(const Vec3& a, f32 b) {
    Vec3 made;
    made.x = a.x * b;
    made.y = a.y * b;
    made.z = a.z * b;
    return made;
}

static void AddTo(Vec3* to, const Vec3& way) {
    to->x += way.x;
    to->y += way.y;
    to->z += way.z;
}
//! DllField:0x000331C4 f_DllField_000331C4
extern "C" void f_DllField_000331C4(Unk_At331C4* a0) {
    Unk_DllField_ScenePart* part = f_DllField_000E5DC8(a0->unk_1C);
    void* model = part->GetModel();
    void* path = f_DllField_00000BD0(model);
    if (path != 0) {
    f_DllField_000871F4(path, 0);
    }
    f_DllField_00087218(f_DllField_000E5D98(a0->unk_1C)->unk_AA0, 0);
    Vec3 place;
    f_DllField_00001D18(model, &place);
    AddTo(&place, Times(data_00672DB8, 100.0f));
    f_DllField_00001B68(model, &place);
    a0->unk_5D = f_DllField_00087210(part);
    f_DllField_00001AA0(model, 0x1000000);
}
