//@flags: fpreg
// built without --no_allow_fpreg_for_nonfpdata (tools/g6/flagprobe.py): moved from BackGround.cpp

#include "DllBackGround/BackGround.h"
extern const s32 data_DllBackGround_000075EC[];
extern const s32 data_DllBackGround_000075F8[];
u32 f_DllBackGround_00000188(void *obj, s32 i);
void f_DllBackGround_00000190(void *a, void *b, void *c, u32 d, u32 e, u32 f, u32 g);
void f_DllBackGround_000001F8(void *a, BGHelper *b, u32 c);
void f_DllBackGround_000001A8(void *a, BGHelper *b);
void f_DllBackGround_000001B0(void *a, void *b);
void f_DllBackGround_000001B8(void *a, void *b, u32 c);
void f_DllBackGround_000001C0(void *a, void *b);
void f_DllBackGround_00000180(u32 a, u32 b, u32 c);
void f_DllBackGround_00003674(BackGround *self, s32 b);
void f_DllBackGround_000002B8(void *p, u32 size);
void f_DllBackGround_00000398(void *p);
void f_DllBackGround_000003A0(void *p);
void f_DllBackGround_00000200(void *a, u32 b);
void f_DllBackGround_00000198(void *a, void *b, void *c, u32 d, u32 e);
u32 f_DllBackGround_000001F0(void *a, u32 b);
void f_DllBackGround_000002A8(void *a, void *b, void *c, u32 d, u32 e, u32 f);
void f_DllBackGround_000002B0(void *a, void *b, void *c, u32 d, u32 e, u32 f);

//! DllBackGround:0x0000183C _ZN10BackGround6SetVecEPK6BGVec8
void BackGround::SetVec(const BGVec8 *p)
{
    m_11c = *p;
    m_11a = 1;
}

//! DllBackGround:0x00002370 _ZN10BackGround10f_00002370Ev
void BackGround::f_00002370()
{
    if (m_158) {
        for (s32 i = 0; i < 8; i++) {
            if (m_158[i].m_a) {
                delete m_158[i].m_a;
                m_158[i].m_a = 0;
            }
            if (m_158[i].m_b) {
                delete m_158[i].m_b;
                m_158[i].m_b = 0;
            }
        }
        if (m_158) {
            f_DllBackGround_00000398(m_158);
            m_158 = 0;
        }
    }
    if (m_154) {
        delete m_154;
        m_154 = 0;
    }
    if (m_150) {
        delete m_150;
        m_150 = 0;
    }
    for (s32 i = 0; i < 3; i++) {
        if (m_164[i]) {
            delete m_164[i];
            m_164[i] = 0;
        }
        if (m_170[i]) {
            delete m_170[i];
            m_170[i] = 0;
        }
        if (m_144[i]) {
            f_DllBackGround_000003A0(m_144[i]);
            m_144[i] = 0;
        }
    }
}
