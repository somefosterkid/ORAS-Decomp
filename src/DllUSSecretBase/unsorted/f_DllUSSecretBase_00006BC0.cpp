#include "DllUSSecretBase/Unk_SBHandler.h"

extern void f_DllUSSecretBase_00008290(Unk_SBHandler*, u32, u32, u32, bool);

static inline void refreshMesh(Unk_SBMesh* m, u32 i) {
    m->v58(i);
    m->v51(i);
}

// refreshes 3 mesh slots when the event's kind is 0
//! DllUSSecretBase:0x00006BC0 f_DllUSSecretBase_00006BC0
void f_DllUSSecretBase_00006BC0(Unk_SBHandler* self, Unk_SBEvent* ev) {
    if (ev->m_sub->m_kind == 0) {
        f_DllUSSecretBase_00008290(self, 1, 0, 0, true);
        for (u32 i = 0; i < 3; i++) {
            refreshMesh(self->m_mesh, i);
        }
    }
}

// stores m_field54 into the event kind and refreshes 3 mesh slots when it is 0
//! DllUSSecretBase:0x00006C44 f_DllUSSecretBase_00006C44
void f_DllUSSecretBase_00006C44(Unk_SBHandler* self, Unk_SBEvent* ev) {
    ev->m_sub->m_kind = self->m_field54;
    if (self->m_field54 == 0) {
        f_DllUSSecretBase_00008290(self, 1, 0, 0, true);
        for (u32 i = 0; i < 3; i++) {
            refreshMesh(self->m_mesh, i);
        }
    }
}

// moves the event's kind into m_field54, clears it and refreshes
//! DllUSSecretBase:0x00006CC0 f_DllUSSecretBase_00006CC0
void f_DllUSSecretBase_00006CC0(Unk_SBHandler* self, Unk_SBEvent* ev) {
    self->m_field54 = ev->m_sub->m_kind;
    ev->m_sub->m_kind = 0;
    f_DllUSSecretBase_00008290(self, 1, 0, 0, true);
}
