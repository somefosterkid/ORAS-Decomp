//! DllField:0x0009BC74 sub_DllField_0009BC74
#include "types.h"
#include "DllField/Unk_DllField_FieldReverbManager.h"
#include "DllField/Unk_DllField_0009C264.h"

extern "C" int sub_DllField_000049F0(void *);
extern "C" void sub_DllField_000049F8(void *, const Unk_DllField_ReverbParam *);

static __forceinline Unk_DllField_vtable_001076AC *SetReverb(Unk_DllField_0009C264_Self *self, Unk_DllField_vtable_001076AC *mgr) {
    self->m_1D8 = mgr;
    return mgr;
}

extern "C" void sub_DllField_0009BC74(Unk_DllField_0009C264_Self *self) {
    int enabled = sub_DllField_000049F0(self->m_F4);
    Unk_DllField_vtable_001076AC *mgr = SetReverb(self, new (self->m_4) Unk_DllField_vtable_001076AC(self));
    if (mgr != 0 && enabled != 0) {
        Unk_DllField_ReverbParam param;
        s32 len[3];
        len[0] = 0x460;
        len[1] = 0x5A0;
        len[2] = 0x1360;
        param.m_0 = 0;
        param.m_4 = 0x1360 - (0x5A0 >> 2);
        param.m_8 = 1;
        param.m_10 = 0.91f;
        param.m_18.Set(0.3f, 0.73f);
        param.m_14 = len;
        sub_DllField_000049F8(mgr->m_4->m_10, &param);
    }
}
