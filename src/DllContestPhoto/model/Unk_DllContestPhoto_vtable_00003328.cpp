//! DllContestPhoto:0x00001570 _ZN35Unk_DllContestPhoto_vtable_00003328D0Ev
#include "types.h"
#include "DllContestPhoto/Unk_DllContestPhoto_vtable_00003328.h"

Unk_DllContestPhoto_vtable_00003328::~Unk_DllContestPhoto_vtable_00003328()
{
    Unk_main_vtable_005DCCE8 &view = *this;
    view.ReleaseA();
    ReleaseB();
}
