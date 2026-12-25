#include "types.h"
#include "Unk_main_vtable_005DC378.h"

static __forceinline void Release(Unk_main_vtable_005DC378& r) {
        Unk_main_vtable_005DC378* t = &r;
        for (s32 i = 0; i < t->m_10d; i++) {
            t->m_44[i] = 0;
            t->m_54[i] = 0;
            t->m_64[i][0] = 0;
            t->m_64[i][1] = 0;
            t->m_84[i] = 0;
        }
}
static __forceinline void Stop(Unk_main_vtable_005DC378& t) {
    if (t.m_10e) {
        t.m_10e = 0;
        Release(t);
    }
}
static __forceinline void Finalize(Unk_main_vtable_005DC378& t) {
    Stop(t);
    if (t.m_30) t.m_30 = 0;
}
//! 0x0032E7E4 _ZN24Unk_main_vtable_005DC378D0Ev
Unk_main_vtable_005DC378::~Unk_main_vtable_005DC378() {
    Finalize(*this);
}
