//@flags: fpreg
//! DllField:0x000430EC sub_DllField_000430EC
#include "types.h"
#include "DllField/Unk_DllField_vtable_00109150.h"
#include "DllField/sub_DllField_000839D8.h"
#include "DllField/Unk_DllField_Dtor_0003C018.h"

static inline void Rel1(Unk_DllField_vtable_00109150 *self) {
    for (u32 i = 0; i < self->m_2e94; i++) {
        Unk_DllField_Elem2E90 *e = self->m_2e90[i];
        if (e != 0 && e->m_251 != 0) {
            sub_DllField_000839D8(e);
            e = self->m_2e90[i];
            if (e != 0) {
                delete e;
            }
            self->m_2e90[i] = 0;
        }
    }
}
extern "C" void sub_DllField_000430EC(Unk_DllField_vtable_00109150 *self) {
    Rel1(self);
    for (u32 i = 0; i < self->m_2e9c; i++) {
        Unk_DllField_Elem2E98 *e = self->m_2e98[i];
        if (e != 0 && e->m_524 != 0) {
            sub_DllField_00082328(e);
            e = self->m_2e98[i];
            if (e != 0) {
                delete e;
            }
            self->m_2e98[i] = 0;
        }
    }
}
