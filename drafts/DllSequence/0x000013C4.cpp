//@flags: fpreg
//! DllSequence:0x000013C4 _ZN31Unk_DllSequence_vtable_000178583vf8Ev
#include "types.h"
#include "Vec3.h"
#include "main/Unk_StrmPrepare.h"
#include "DllSequence/Unk_DllSequence_vtable_00017858.h"

extern "C" void sub_DllSequence_000001F0(u8, u32, Unk_SoundStartInfo *);
extern "C" void sub_DllSequence_000001F8(u8, f32);
extern "C" void sub_DllSequence_00000200(u8, f32);
extern "C" void sub_DllSequence_00000208(u8, f32);

void Unk_DllSequence_vtable_00017858::vf8() {
    Unk_SoundStartInfo info;
    info.m_0 = 0;
    if (m_30 != -1) {
        info.m_0 = 2;
        info.m_c = m_30;
    }
    Vec3 pos = Vec3Init(0.0f, 0.0f, 0.0f);
    sub_DllSequence_000001F0(m_18, m_2c, &info);
    sub_DllSequence_000001F8(m_18, m_3c * (1.0f / 127.0f));
    sub_DllSequence_00000200(m_18, 1.0f);
    sub_DllSequence_00000208(m_18, 0.0f);
}
