//! DllSangoZukan:0x0000B11C sub_DllSangoZukan_0000B11C
#include "DllSangoZukan/Unk_DllSangoZukan_vtable_00030C90.h"
#include "DllSangoZukan/sub_DllSangoZukan_000006E0.h"

extern "C" void sub_DllSangoZukan_0000B11C(Unk_DllSangoZukan_vtable_00030C90 *object)
{
    if (object->m_4 == 0) {
        return;
    }
    { Unk_DllSangoZukan_GrpOwner *grpOwner = static_cast<Unk_DllSangoZukan_GrpOwner *>(object->m_14); sub_DllSangoZukan_000006E0(grpOwner->m_28, object->m_c, object->m_10, 0, 0, 0); }  // needed for the match
    return;
}
