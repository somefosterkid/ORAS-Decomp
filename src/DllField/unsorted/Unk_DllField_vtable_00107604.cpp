#include "DllField/Unk_DllField_vtable_00107604.h"

//! DllField:0x00029398 _ZN28Unk_DllField_vtable_00107604D0Ev
//! DllField:0x000293C4 _ZN28Unk_DllField_vtable_00107604D2Ev
Unk_DllField_vtable_00107604::~Unk_DllField_vtable_00107604() {
    f_DllField_00089030(this);
}

static Unk_DllField_Base* GetNode(Unk_DllField_Base* self);

//! DllField:0x000D8EB4 f_DllField_000D8EB4
Unk_DllField_Base* f_DllField_000D8EB4(Unk_DllField_Base* self) {
    if (self->m_child94) {
        return self->m_child94->vf21();
    }
    const Unk_DllField_TypeInfo* target;
    Unk_DllField_Base* obj = GetNode(self);
    target = &g_DllField_TypeInfo2B2D82;
    Unk_DllField_Base* none = 0;
    if (obj) {
        const Unk_DllField_TypeInfo* t = obj->GetTypeInfo();
        do {
            if (t == target) {
                return obj;
            }
            t = t->m_parent;
        } while (t);
    }
    return none;
}

static Unk_DllField_Base* GetNode(Unk_DllField_Base* self) { return self->vf9(); }
