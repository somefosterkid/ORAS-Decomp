//! DllField:0x00020D14 _ZN28Unk_DllField_vtable_00107440C1EP33Unk_DllField_vtable_00107440_PolyP30Unk_DllField_vtable_00107440_8PvfjRK4Vec3f
#include "types.h"
#include "DllField/Unk_DllField_vtable_00107440.h"

extern "C" void sub_DllField_00020130(Unk_DllField_vtable_00107440 *, u32);
extern "C" void sub_DllField_0008AEF0(Unk_DllField_vtable_00107440 *);

__softfp Unk_DllField_vtable_00107440::Unk_DllField_vtable_00107440(Unk_DllField_vtable_00107440_Poly *a, Unk_DllField_vtable_00107440_8 *b, void *c, f32 d, u32 e, const Vec3 &pos, f32 f)
    : m_4(a), m_8(b), m_c(c), m_10(d), m_14(e), m_18(pos), m_24(f), m_28(0), m_2c(0), m_30(0), m_34(0), m_38(0), m_3c(0), m_40(0),
      m_44(0), m_46(0), m_48(0), m_4a(0), m_4c(0), m_50(0), m_54(0), m_58(0), m_5c(0), m_5e(0)
{
    sub_DllField_0008AEF0(this);
    sub_DllField_00020130(this, e);
}
