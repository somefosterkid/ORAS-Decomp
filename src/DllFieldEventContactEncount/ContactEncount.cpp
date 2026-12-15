#include "DllFieldEventContactEncount/ContactEncount.h"

//! DllFieldEventContactEncount:0x00000628 ContactEncountCleanupHost_Cleanup
void ContactEncountCleanupHost_Cleanup(ContactEncountCleanupHost* self) {
    if (self->m_48 == 0) return;
    ContactEncountCleanupHost * selfCopy = self;
    CEHolder* h = f_DllFieldEventContactEncount_00000228(selfCopy->m_48)->m_0c;
    if (h == 0) return;
    CEHolder * hCopy = h;
    CEModelSet* set = f_DllFieldEventContactEncount_00000240(hCopy);
    if (set != 0) {
        f_DllFieldEventContactEncount_00000248(1.0f);
        unsigned i = 0;
        do {
            CEModel* a = f_DllFieldEventContactEncount_00000250(set, (u8)i);
            CEModel* b = f_DllFieldEventContactEncount_00000258(set, (u8)i);
            if (a != 0) f_DllFieldEventContactEncount_00000260(a, 1.0f);
            if (b != 0) f_DllFieldEventContactEncount_00000268(b, 1.0f);
        } while (++i < 2);
    }
    f_DllFieldEventContactEncount_000002D8(h);
    f_DllFieldEventContactEncount_000002E0(h);
}

//! DllFieldEventContactEncount:0x00000180 ContactEncountEvent_Setup
void ContactEncountEvent_Setup(ContactEncountEvent* self, const Vec3* pos, CEObject* obj, u32 v, u16 id, const CEParams* p, f32 f) {
    f32 x = pos->x;
    f32 y = pos->y;
    f32 z = pos->z;
    self->m_24.x = x;
    self->m_24.y = y;
    self->m_24.z = z;
    self->m_4c = f;
    self->m_30 = obj;
    self->m_34 = v;
    self->m_18 = id;
    self->m_38[0] = p->m_00[0];
    self->m_38[1] = p->m_00[1];
    self->m_38[2] = p->m_00[2];
    self->m_38[3] = p->m_00[3];
    self->m_48 = p->m_10;
    f_DllFieldEventContactEncount_000001E0(obj, 0);
}
