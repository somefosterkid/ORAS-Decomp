//@flags: fpreg
// built without --no_allow_fpreg_for_nonfpdata (tools/g6/flagprobe.py): moved from Unk_DllUSPokecen_vtable_00001094.cpp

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

//! DllUSPokecen:0x000003E8 _ZN32Unk_DllUSPokecen_vtable_000010943vf8Ev
void Unk_DllUSPokecen_vtable_00001094::vf8()
{
    int i;
    for (i = 0; i < 2; i++) {
        if (m_24[i])
            delete m_24[i];
        m_24[i] = 0;
    }
    m_2c[0].EndCommand();
    for (i = 0; i < 7; i++)
        m_3c[i].EndCommand();
    for (i = 0; i < 4; i++)
        m_100[i].EndCommand();
    if (m_0c)
        delete m_0c;
    m_0c = 0;
}
