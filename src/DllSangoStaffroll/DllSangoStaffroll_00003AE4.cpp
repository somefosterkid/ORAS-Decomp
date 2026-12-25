//@flags: fpreg
//! DllSangoStaffroll:0x00003AE4 sub_DllSangoStaffroll_00003AE4
#include "types.h"
#include "Vec3.h"
#include "DllSangoStaffroll/Unk_DllSangoStaffroll_this.h"
static inline void SetNodeTrans(Unk_DllSangoStaffroll_Node *node, const Vec3 &v)
{
    node->m_28 = v;
    node->m_b7 &= 0xcf;
}
extern "C" u32 sub_DllSangoStaffroll_00003AE4(Unk_DllSangoStaffroll_this *self)
{
    Vec3Init v(0.0f, 0.0f, 0.0f);
    SetNodeTrans(self->m_34, v);
    SetNodeTrans(self->m_40, v);
    return 0;
}
