#include "Unk_DllUSPokecen_vtable_00001094.h"

void f_DllUSPokecen_00000240(u32, u32, u32);
Unk_Pokecen_Manager *f_DllUSPokecen_00000180(void *);
void f_DllUSPokecen_00000188(Unk_Pokecen_Pool *, Unk_Pokecen_Handler *, u32);
void f_DllUSPokecen_00000190(Unk_Pokecen_Pool *, Unk_Pokecen_Handler *, u32);
void f_DllUSPokecen_00000198(Unk_Pokecen_Pool *, Unk_Pokecen_Handler *);
extern const u8 g_PokecenCounts[2];

//! DllUSPokecen:0x000009FC Unk_DllUSPokecen_vtable_00001094D0Ev
//! DllUSPokecen:0x00000A5C Unk_DllUSPokecen_vtable_00001094D1Ev
Unk_DllUSPokecen_vtable_00001094::~Unk_DllUSPokecen_vtable_00001094() {}

//! DllUSPokecen:0x00000800 _ZN32Unk_DllUSPokecen_vtable_000010947SetFlagEi
void Unk_DllUSPokecen_vtable_00001094::SetFlag(int idx)
{
    if ((u32)idx < 2 && m_1C[idx] == 0) {
        m_1C[idx] = 1;
        return;
    }
    f_DllUSPokecen_00000240(0, 0, 0);
}

//! DllUSPokecen:0x00000ABC _ZN32Unk_DllUSPokecen_vtable_0000109411IsFlagClearEi
bool Unk_DllUSPokecen_vtable_00001094::IsFlagClear(int idx)
{
    if ((u32)idx < 2)
        return m_1C[idx] == 0;
    f_DllUSPokecen_00000240(0, 0, 0);
    return true;
}

//! DllUSPokecen:0x000003E8 _ZN32Unk_DllUSPokecen_vtable_000010943vf8Ev
void Unk_DllUSPokecen_vtable_00001094::vf8()
{
    int i;
    for (i = 0; i < 2; i++) {
        if (m_24[i])
            delete m_24[i];
        m_24[i] = 0;
    }
    m_2C[0].Release();
    for (i = 0; i < 7; i++)
        m_3C[i].Release();
    for (i = 0; i < 4; i++)
        m_100[i].Release();
    if (m_0C)
        delete m_0C;
    m_0C = 0;
}

//! DllUSPokecen:0x000002C8 _ZN32Unk_DllUSPokecen_vtable_000010943vf4Ev
void Unk_DllUSPokecen_vtable_00001094::vf4()
{
    Unk_Pokecen_Pool *pool = f_DllUSPokecen_00000180(m_08)->m_34;
    for (int i = 0; i < 2; i++) {
        s8 st = m_1C[i];
        if (st == 1) {
            f_DllUSPokecen_00000188(pool, m_24[i], 0);
            f_DllUSPokecen_00000190(pool, m_24[i], 9);
            for (u32 j = 0; j < g_PokecenCounts[i]; j++) {
                m_24[i]->vf51(j, 0.0f);
                m_24[i]->vf53(j, 1.0f);
            }
            m_1C[i] = 2;
            st = 2;
        }
        if (st == 2) {
            if (m_24[i]->vf61(0)) {
                f_DllUSPokecen_00000198(pool, m_24[i]);
                m_1C[i] = 0;
            }
        }
    }
}
