//@flags: fpreg
//! DllBackGround:0x00003674 _ZN10BackGround10f_00003674Ei
#include "DllBackGround/BackGround.h"

extern "C" void sub_DllBackGround_000002E0(void **slot, s32 a);
extern "C" void sub_DllBackGround_000003A8(void *p);
extern "C" void sub_DllBackGround_000003B0(void *p);
extern "C" void sub_DllBackGround_000003B8(void *p);
extern "C" void sub_DllBackGround_000003C0(void *p);
extern "C" void sub_DllBackGround_000003C8(void *p);
extern "C" void sub_DllBackGround_000003D0(void *p);

#define RELEASE(p) if ((p) != 0) { delete (p); (p) = 0; }

static __forceinline void Release(Unk_Deletable *&p) { if (p != 0) { delete p; p = 0; } }
static __forceinline void ReleaseHelper(BGHelper *&p) { if (p != 0) { delete p; p = 0; } }
void BackGround::f_00003674(s32 all) {
    m_251 = 0;
    m_d7 = 0;
    f_000022B8();
    f_00002370();
    for (s32 i = 0; i < 2; i++) {
        RELEASE(m_94[i]);
        RELEASE(m_9c[i]);
    }
    RELEASE(m_a4);
    for (s32 i = 0; i < 4; i++) {
        RELEASE(m_80[i]);
        RELEASE(m_70[i]);
    }
    RELEASE(m_6c);
    RELEASE(m_68);
    RELEASE(m_60);
    if (m_5c != 0) {
        Release(m_5c);
        ReleaseHelper(m_60);
    }
    RELEASE(m_58);
    RELEASE(m_54);
    for (s32 i = 0; i < 4; i++) {
        RELEASE(m_44[i]);
        RELEASE(m_34[i]);
    }
    RELEASE(m_30);
    RELEASE(m_2c);
    if (m_d4 != 0 && m_90 != 0 && all != 0) {
        delete m_90;
        m_90 = 0;
    }
    RELEASE(m_a8);
    if (m_da != 0) {
        sub_DllBackGround_000003A8(m_dc);
        if (m_258 != 0) {
            sub_DllBackGround_000003B0(m_dc);
            m_258 = 0;
        }
        sub_DllBackGround_000003B8(m_ec);
        sub_DllBackGround_000003C0(m_e0);
        sub_DllBackGround_000003C8(m_e4);
    }
    sub_DllBackGround_000002E0(&m_28, 0);
    sub_DllBackGround_000002E0(&m_64, 0);
    for (s32 i = 0; i < 6; i++) {
        if (all == 0 && i == 4) continue;
        if (m_238[i] != 0) {
            sub_DllBackGround_000003D0(m_238[i]);
            m_238[i] = 0;
        }
    }
}
