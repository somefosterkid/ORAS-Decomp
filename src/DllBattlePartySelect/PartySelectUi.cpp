#include "DllBattlePartySelect/PartySelectUi.h"
#include "DllBattlePartySelect/Unk_DllBattlePartySelectVtable_00002378.h"

void f_DllBattlePartySelect_00000190(PartySelectUi* ui, int arg);
void* f_DllBattlePartySelect_000001E8(PartySelectUi* ui, int arg);
void f_DllBattlePartySelect_000001F0(void* view, void* a, u32 b);
bool f_DllBattlePartySelect_00000268(void* input, int mask, int arg);
void* f_DllBattlePartySelect_00000270(PartySelectUi* ui);
void f_DllBattlePartySelect_00000278(void* a, u32 b);
void f_DllBattlePartySelect_000002B8(u32 id, int a, int b, int c);

// DIFFERS at 0xB98: only the operand order of the m_enabled[n] load
//! DllBattlePartySelect:0x00000B98 _ZN13PartySelectUi10MoveCursorEi
void PartySelectUi::MoveCursor(int delta) {
    int old = m_cursor;
    int n = old + delta;
    m_cursor = n;
    if (n < 0) {
        m_cursor = 0;
        return;
    }
    if (n >= 3) {
        m_cursor = 2;
        return;
    }
    u8* enabled = m_enabled;
    if (!enabled[n]) {
        if (delta < 0) {
            if (n == 0) m_cursor = 1;
            else if (n == 1) m_cursor = 0;
        } else if (n == 1) {
            m_cursor = 2;
        }
    }
    int c = m_cursor;
    if (c == old) return;
    Refresh(c);
}

void PartySelectUi::Refresh(int c) {
    if (c < 3) {
        void* v = f_DllBattlePartySelect_000001E8(this, 1);
        f_DllBattlePartySelect_000001F0(m_view, v, data_DllBattlePartySelect_00002064[c].m_unk4);
    }
    f_DllBattlePartySelect_000002B8(0x60004, 0, -1, 0);
}

//! DllBattlePartySelect:0x00000AD4 _ZN13PartySelectUi5InputEPv
bool PartySelectUi::Input(void* input) {
    if (!m_busy) {
        if (f_DllBattlePartySelect_00000268(input, 0x10, 0)) {
            void* v = f_DllBattlePartySelect_00000270(this);
            f_DllBattlePartySelect_00000278(v, data_DllBattlePartySelect_00002064[m_cursor].m_unk0);
            m_busy = 1;
            return false;
        }
        if (!m_busy) {
            if (f_DllBattlePartySelect_00000268(input, 4, 0)) MoveCursor(-1);
            if (f_DllBattlePartySelect_00000268(input, 8, 0)) MoveCursor(1);
        }
    }
    return true;
}

//! DllBattlePartySelect:0x00000F68 _ZN13PartySelectUi11HandleEventEi
bool PartySelectUi::HandleEvent(int id) {
    Unk_DllBattlePartySelectVtable_00002378* proc = m_proc;
    if (proc) {
        if (id == 0x12) {
            proc->vf0();
            return false;
        }
        if (id == 0x15) {
            proc->vf1();
            f_DllBattlePartySelect_00000190(this, 0);
            return false;
        }
        if (id == 0x18) {
            proc->vf2();
            f_DllBattlePartySelect_00000190(this, 0);
            return false;
        }
    }
    return true;
}

// DIFFERS at 0x1120: the game reloads the table address in each branch, we hold it in a register
//! DllBattlePartySelect:0x00001120 _ZN13PartySelectUi12SelectButtonEi
void PartySelectUi::SelectButton(int id) {
    if (id == 0x12) {
        Select(0);
    } else if (id == 0x15) {
        Select(1);
    } else if (id == 0x18) {
        Select(2);
    }
}

void PartySelectUi::Select(int index) {
    void* v = f_DllBattlePartySelect_000001E8(this, 1);
    f_DllBattlePartySelect_000001F0(m_view, v, data_DllBattlePartySelect_00002064[index].m_unk4);
    m_cursor = index;
}
