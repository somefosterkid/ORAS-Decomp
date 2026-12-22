#include "DllBattlePartySelect/Unk_DllBattlePartySelectVtable_00002378.h"
#include "proto/f_DllBattlePartySelect_000001B0.h"
#include "proto/f_DllBattlePartySelect_00000190.h"
#include "proto/sub_DllBattlePartySelect_00000210.h"

void* f_DllBattlePartySelect_00000180();
bool f_DllBattlePartySelect_00000188(void* a, int b);
void f_DllBattlePartySelect_00000198(int a, int b, int c, int d);
bool f_DllBattlePartySelect_000001A0();
bool f_DllBattlePartySelect_000001A8();
bool f_DllBattlePartySelect_00000220(PartySelectInfo* info, int arg);

//! DllBattlePartySelect:0x000007A8 _ZN39Unk_DllBattlePartySelectVtable_000023783vf2Ev
void Unk_DllBattlePartySelectVtable_00002378::vf2() {
    Finish(0);
}

//! DllBattlePartySelect:0x000007C8 _ZN39Unk_DllBattlePartySelectVtable_000023783vf1Ev
void Unk_DllBattlePartySelectVtable_00002378::vf1() {
    Finish(2);
}

//! DllBattlePartySelect:0x000007E8 _ZN39Unk_DllBattlePartySelectVtable_000023783vf0Ev
void Unk_DllBattlePartySelectVtable_00002378::vf0() {
    if (f_DllBattlePartySelect_00000220(m_context->m_core->GetInfo(), 3)) {
        PartySelectUi* ui = m_ui;
        sub_DllBattlePartySelect_00000210(ui, 1, 3, 31);
        ui->m_busy = 0;
        return;
    }
    m_param->m_result = 1;
    f_DllBattlePartySelect_00000190(m_ui, 0);
    m_started = 1;
    f_DllBattlePartySelect_00000190(m_ui, 0);
}

//! DllBattlePartySelect:0x000003D0 _ZN39Unk_DllBattlePartySelectVtable_000023786UpdateEv
bool Unk_DllBattlePartySelectVtable_00002378::Update() {
    switch (m_state) {
    case 0:
        Start();
        break;
    case 1:
        if (f_DllBattlePartySelect_00000188(f_DllBattlePartySelect_00000180(), 0)) {
            Finish(3);
        }
        if (m_started) {
            f_DllBattlePartySelect_00000198(2, 0, 8, 0);
            m_state = 2;
        }
        break;
    case 2:
        { u8 s = 3; if (f_DllBattlePartySelect_000001A0()) m_state = s; }
        break;
    case 3: {
        PartySelectUi* ui = m_ui;
        if (ui->m_object) {
            if (!f_DllBattlePartySelect_000001A8()) return true;
        }
        delete ui->m_object;
        ui->m_object = 0;
        ReleaseView();
        m_state = 4;
    }
    // fall through
    case 4:
        return false;
    default:
        break;
    }
    return true;
}

void Unk_DllBattlePartySelectVtable_00002378::Finish(int result) {
    m_param->m_result = result;
    m_started = 1;
    f_DllBattlePartySelect_00000190(m_ui, 0);
}

//! DllBattlePartySelect:0x00000860 _ZN39Unk_DllBattlePartySelectVtable_00002378D0Ev
//! DllBattlePartySelect:0x000008B4 _ZN39Unk_DllBattlePartySelectVtable_00002378D1Ev
Unk_DllBattlePartySelectVtable_00002378::~Unk_DllBattlePartySelectVtable_00002378()
{
    ReleaseView();
}
