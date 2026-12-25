#define UNK_DLLSANGOZUKAN_BASE4_DTOR_INLINE
#include "types.h"
#include "DllSangoZukan/Unk_DllSangoZukan_vtable_0003119C.h"

extern "C" s32 sub_DllSangoZukan_000002B0(s32, s32, s32);

//! DllSangoZukan:0x00027E64 _ZN33Unk_DllSangoZukan_vtable_0003119CD1Ev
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
