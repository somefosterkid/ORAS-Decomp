//! DllContestPhoto:0x00001470 _ZN35Unk_DllContestPhoto_vtable_000032C8D1Ev
#include "types.h"
#include "DllContestPhoto/Unk_DllContestPhoto_vtable_000032C8.h"

struct Unk_main_Owner38;
struct Unk_main_0036Cleanup;
Unk_main_Owner38 *sub_004C4D44(Unk_main_vtable_005DCCE8 *view);
u32 sub_00361E68(Unk_main_Owner38 *o);
void sub_003627CC(Unk_main_Owner38 *o);

inline void Unk_DllContestPhoto_vtable_000032C8::Terminate()
{
    Unk_DllContestPhoto_vtable_000032C8_Poly *list = m_80;
    if (list != 0) {
        delete list;
        m_80 = 0;
    }
    if (m_84 != 0) {
        delete m_84;
        m_84 = 0;
    }
    if (m_88 != 0) {
        delete m_88;
        m_88 = 0;
    }
    sub_00361E68(sub_004C4D44(this));
    sub_003627CC(sub_004C4D44(this));
    ReleaseA();
    ReleaseB();
}

Unk_DllContestPhoto_vtable_000032C8::~Unk_DllContestPhoto_vtable_000032C8()
{
    Terminate();
}
