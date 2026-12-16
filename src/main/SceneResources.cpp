//@flags: fpreg
#include "types.h"
#include "main/Unk_SceneResources.h"
#include "proto/sub_00372174.h"
#include "DllBattleMatch/Unk_DllBattleMatch_vtable_0001EDF8.h"
#include "DllSangoZukan/Unk_DllSangoZukan_vtable_00030AA8.h"

extern void *sub_003724A0(void *p);

//! 0x0047F928 Unk_SceneResources::Release
void Unk_SceneResources::Release()
{
    if (m_2c) {
        m_2c->vf1();
    }
    if (m_30) {
        m_30->vf1();
    }
    if (m_34) {
        m_34->vf1();
    }
    if (m_38) {
        delete m_38;
    }
    if (m_24) {
        sub_00139404(m_1c, m_24);
        m_24 = 0;
    }
    if (m_1c) {
        sub_00372174(m_1c, m_20);
        if (m_1c) {
            ::operator delete(sub_003724A0(m_1c));
        }
        m_1c = 0;
    }
    if (m_18) {
        m_18->vf1();
        if (m_14) {
            m_14->vf1();
        }
        m_18 = 0;
        m_14 = 0;
    }
    sub_003AA244(m_0c);
    sub_003AA244(m_08);
}
