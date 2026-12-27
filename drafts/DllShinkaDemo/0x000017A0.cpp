//! DllShinkaDemo:0x000017A0 _ZN24Unk_DllShinkaDemo_ViewerD1Ev
#include "types.h"
#include <new>
#include "DllShinkaDemo/Unk_DllShinkaDemo_Viewer.h"

extern "C" {
void sub_DllShinkaDemo_00000360(Unk_DllShinkaDemo_Owned *a0, s32 a1, s32 a2);
void sub_DllShinkaDemo_00000388(Unk_DllShinkaDemo_Owned *a0, s32 a1);
void sub_DllShinkaDemo_00000390(void);
void sub_DllShinkaDemo_00000398(Unk_DllShinkaDemo_Owned *a0, s32 a1);
void sub_DllShinkaDemo_000003A0(Unk_DllShinkaDemo_Work *a0);
void *sub_DllShinkaDemo_000003A8(Unk_DllShinkaDemo_Work *a0);
void sub_DllShinkaDemo_000003B0(Unk_DllShinkaDemo_Owned *a0);
void sub_DllShinkaDemo_000003B8(Unk_DllShinkaDemo_Owned *a0);
void sub_DllShinkaDemo_000003C0(Unk_DllShinkaDemo_Owned *a0);
void sub_DllShinkaDemo_000003C8(Unk_DllShinkaDemo_Owned *a0);
void sub_DllShinkaDemo_000003D0(Unk_DllShinkaDemo_Owned *a0);
void sub_DllShinkaDemo_000004B8(Unk_DllShinkaDemo_Owned *a0);
void *sub_DllShinkaDemo_000004C0(Unk_DllShinkaDemo_Work *a0);
void sub_DllShinkaDemo_000004C8(Unk_DllShinkaDemo_Owned *a0);
void sub_DllShinkaDemo_000004D0(Unk_DllShinkaDemo_Owned *a0);
void sub_DllShinkaDemo_000004D8(Unk_DllShinkaDemo_Owned *a0);
void sub_DllShinkaDemo_000004E0(Unk_DllShinkaDemo_Owned *a0);
void sub_DllShinkaDemo_000004E8(Unk_DllShinkaDemo_Owned *a0);
void *sub_DllShinkaDemo_000004F0(Unk_DllShinkaDemo_Source *a0);
void sub_DllShinkaDemo_000004F8(void *a0);
}

Unk_DllShinkaDemo_Viewer::~Unk_DllShinkaDemo_Viewer()
{
    sub_DllShinkaDemo_00000388(m_24, 1);
    delete m_24;
    sub_DllShinkaDemo_00000390();
    sub_DllShinkaDemo_00000398(m_20, 1);
    delete m_20;
    sub_DllShinkaDemo_000003A0(m_38);
    if (m_38 != 0) {
        operator delete(sub_DllShinkaDemo_000003A8(m_38));
        m_38 = 0;
    }
    sub_DllShinkaDemo_00000360(m_1c, 1, m_14);
    sub_DllShinkaDemo_000003B0(m_1c);
    sub_DllShinkaDemo_000003B8(m_1c);
    sub_DllShinkaDemo_000003C0(m_1c);
    sub_DllShinkaDemo_000003C8(m_1c);
    sub_DllShinkaDemo_000003D0(m_1c);
    delete m_1c;
    delete m_48;
    delete m_4c;
    delete m_50;
    sub_DllShinkaDemo_000004B8(m_18);
    delete m_70;
    delete m_74;
    if (m_78 != 0) {
        operator delete(sub_DllShinkaDemo_000004C0(m_78));
    }
    sub_DllShinkaDemo_000004C8(m_6c);
    delete m_6c;
    sub_DllShinkaDemo_000004D0(m_18);
    sub_DllShinkaDemo_000004D8(m_18);
    sub_DllShinkaDemo_000004E0(m_18);
    sub_DllShinkaDemo_000004E8(m_18);
    delete m_18;
    sub_DllShinkaDemo_000004F8(sub_DllShinkaDemo_000004F0(m_8));
}
