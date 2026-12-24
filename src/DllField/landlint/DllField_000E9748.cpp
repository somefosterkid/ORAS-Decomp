//! DllField:0x000E9748 sub_DllField_000E9748
#include "types.h"
#include "DllField/Unk_DllField_vtable_00107254.h"
#include "proto/sub_DllField_00000BD0.h"
struct FieldEvActor;
extern "C" f32 sub_DllField_00090560(FieldEvActor *);

extern "C" f32 sub_DllField_000E9748(Unk_DllField_CCameraGameTargetInterface *arg0) {
    Unk_DllField_vtable_00107254 &self = static_cast<Unk_DllField_vtable_00107254 &>(*arg0);
    if (sub_DllField_00000BD0(self.m_c) == 0) {
        return 0.0f;
    }
    return sub_DllField_00090560(sub_DllField_00000BD0(self.m_c));
}
