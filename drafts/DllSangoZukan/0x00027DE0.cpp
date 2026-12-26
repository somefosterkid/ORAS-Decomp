//! DllSangoZukan:0x00027DE0 sub_DllSangoZukan_00027DE0
#define UNK_DLLSANGOZUKAN_BASE4_DTOR_INLINE
#include "types.h"
#include <new>
#include "DllSangoZukan/Unk_DllSangoZukan_vtable_0003119C.h"

extern "C" s32 sub_DllSangoZukan_000002B0(s32, s32, s32);

Unk_DllSangoZukan_vtable_0003119C::~Unk_DllSangoZukan_vtable_0003119C()
{
    if (m_4) {
        sub_DllSangoZukan_000002B0(0, 0, 0);
        if (m_4) {
            if (m_14) {
                m_14->vf1();
                m_14 = 0;
            }
            if (m_10) {
                m_10->vf1();
                m_10 = 0;
            }
        }
    }
}

extern "C" void sub_DllSangoZukan_00027DE0(Unk_DllSangoZukan_vtable_0003119C *arg0)
{
  Unk_DllSangoZukan_vtable_0003119C * arg0_l = arg0;
    arg0_l->Unk_DllSangoZukan_vtable_0003119C::~Unk_DllSangoZukan_vtable_0003119C();
    ::operator delete(arg0_l);
}
