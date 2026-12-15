#include "DllUSGymEsper/GymEsper.h"

//! DllUSGymEsper:0x00000C30 GymEsperStep_Init0
void GymEsperStep_Init0(GymEsperStep* self, GymEsperField* field, u8 flag) {
    self->m_24 = 0;
    self->m_18 = field;
    self->m_25 = flag;
    self->m_20 = field->m_1a0;
    self->m_28 = f_DllUSGymEsper_00000190(self->m_18)->m_aa0;
}

// match is unverified until the data table symbol is relocatable
//! DllUSGymEsper:0x00000CA4 GymEsperStep_Init1
void GymEsperStep_Init1(GymEsperStep* self, GymEsperField* field) {
    self->m_24 = 1;
    self->m_18 = field;
    self->m_20 = self->m_18->m_1a0;
    self->m_28 = f_DllUSGymEsper_00000190(self->m_18)->m_aa0;
    self->m_50 = g_GymEsperTable.m_pos;
}

// 0xC74 (state dispatch to 0x820/0x300) stays unmatched: armcc keeps the state in r1 not r3.
