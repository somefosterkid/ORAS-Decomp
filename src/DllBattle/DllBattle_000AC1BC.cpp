//! DllBattle:0x000AC1BC sub_DllBattle_000AC1BC
#include "types.h"
#include "DllBattle/Unk_DllBattle_000AC1BC.h"
#include "BattleTeamLink.h"
#include "DllBattle/sub_DllBattle_00000230.h"
#include "DllBattle/sub_DllBattle_0004E2A0.h"

extern "C" u8 sub_DllBattle_000AC1BC(Unk_DllBattle_000AC1BC *self) {
    switch (self->m_3c) {
    case 0:
        if (sub_DllBattle_00000230()) {
            sub_DllBattle_0004E2A0(&self->m_250, self->m_280, self->m_0->m_1c, self->m_0->m_2c, self->m_0->m_80, self->m_8e0);
            self->m_8 = false;
            self->m_250.Update();
            self->m_3c++;
        }
        break;
    case 1:
        self->m_250.Update();
        if (self->m_250.m_18) {
            switch (self->m_250.m_19) {
            case 0:
                self->m_41 = 0xA;
                break;
            case 1:
                self->m_41 = 0xB;
                break;
            case 2:
                self->m_41 = 0xC;
                break;
            case 3:
                self->m_41 = 0xD;
                break;
            case 4:
            case 5:
                self->m_41 = 2;
                break;
            default:
                sub_DllBattle_000003A8(0, 0, 0);
                break;
            }
            self->m_3c++;
        }
        break;
    case 2:
        self->m_3c = 3;
        break;
    case 3:
        if (self->m_250.m_18) {
            if (self->m_41 == 0) {
                sub_DllBattle_000003A8(0, 0, 0);
                self->m_41 = 2;
            }
            self->m_250.Delete(self->m_250.m_28);
            self->m_250.Delete(self->m_250.m_24);
            self->m_250.Delete(self->m_250.m_20);
            self->m_8 = true;
            self->m_3c++;
        }
        break;
    case 4:
        if (sub_DllBattle_00000230()) {
            return self->m_41;
        }
        break;
    }
    return 0;
}
