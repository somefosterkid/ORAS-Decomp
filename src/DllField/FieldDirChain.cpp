//@flags: fpreg
#include "types.h"
#include "proto/sub_DllField_000019E0.h"
#include "DllField/FieldDirChain.h"

static void SetFirstFlagA(Unk_DllField_this_00033430* self);
static void SetFirstFlagB(FieldDirChain* self);

//! DllField:0x00030AA4 Unk_DllField_this_00033430::f_DllField_00030AA4
void Unk_DllField_this_00033430::f_DllField_00030AA4()
{
    m_34[0].m_0 = 1;
    m_34[0].m_2 = 1;
    SetFirstFlagA(this);
    u32 i = 1;
    do {
        m_34[i].m_0 = 1;
        m_34[i].m_3 = 1;
        switch (m_34[i - 1].m_2) {
        case 0: m_34[i].m_2 = 4; break;
        case 4: m_34[i].m_2 = 2; break;
        case 2: m_34[i].m_2 = 6; break;
        case 6: m_34[i].m_2 = 1; break;
        case 1: m_34[i].m_2 = 7; break;
        case 7: m_34[i].m_2 = 3; break;
        case 3: m_34[i].m_2 = 5; break;
        case 5: m_34[i].m_2 = 0; break;
        }
        i = (i + 1) & 0xFF;
    } while (i < 0x1E);
    sub_DllField_000019E0(m_1C->m_c, m_34, 0x1E);
}

//! DllField:0x00030ECC FieldDirChain::f_DllField_00030ECC
void FieldDirChain::f_DllField_00030ECC()
{
    m_90[0].m_0 = 1;
    m_90[0].m_2 = 1;
    SetFirstFlagB(this);
    u32 i = 1;
    do {
        m_90[i].m_0 = 1;
        m_90[i].m_3 = 1;
        switch (m_90[i - 1].m_2) {
        case 0: m_90[i].m_2 = 4; break;
        case 4: m_90[i].m_2 = 2; break;
        case 2: m_90[i].m_2 = 6; break;
        case 6: m_90[i].m_2 = 1; break;
        case 1: m_90[i].m_2 = 7; break;
        case 7: m_90[i].m_2 = 3; break;
        case 3: m_90[i].m_2 = 5; break;
        case 5: m_90[i].m_2 = 0; break;
        }
        i = (i + 1) & 0xFF;
    } while (i < 0x1E);
    sub_DllField_000019E0(m_2c->m_c, m_90, 0x1E);
}

static void SetFirstFlagA(Unk_DllField_this_00033430* self) { self->m_34[0].m_3 = 1; }
static void SetFirstFlagB(FieldDirChain* self) { self->m_90[0].m_3 = 1; }

