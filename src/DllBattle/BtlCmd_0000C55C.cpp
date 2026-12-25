//@flags: fpreg
//! DllBattle:0x0000C55C _ZN17Unk_DllBattle_Cmd8StepC55CEPiPKj
#include "DllBattle/Unk_DllBattle_Cmd.h"
#include "Unk_DllBattle_vtable_000E57E0.h"
#include "DllBattle/sub_DllBattle_0000EF50.h"
#include "DllBattle/sub_DllBattle_00010F64.h"
#include "DllBattle/sub_DllBattle_00000480.h"
#include "DllBattle/sub_DllBattle_000447A4.h"
#include "DllBattle/sub_DllBattle_0007B0BC.h"

bool Unk_DllBattle_Cmd::StepC55C(int *seq, const u32 *args) {
    u8 value;
    int *seq2 = seq;
    int value2;
    s8 value3;
    u32 index;
    bool flag;
    if (this->IsNextSync()) {
        return true;
    }
    value2 = *seq2;
    switch (value2) {
    case 0: {
        value2 = sub_DllBattle_0000EF50(this, args);
        if (value2 == 1) {
            *seq2 = 1;
        } else {
            int next;
            if (value2 == 2) {
                this->m_c28 = 0;
                this->m_c29 = 0;
                sub_DllBattle_00010F64(this, &this->m_queue);
                next = 2;
            } else {
                index = *args & 0xff;
                u16 value4 = args[2];
                if (index == 10 || (this->m_e0 != 0 && this->m_e0 != 1) || this->m_d4 != 0) {
                    return true;
                }
                Unk_DllBattle_Ctx *ctx = this->m_dc;
                if (10 <= index) {
                    f_DllBattle_000003A8(0, 0, 0);
                }
                if (ctx->m_7ec[index] != 0) {
                    return true;
                }
                value2 = sub_DllBattle_00000480(this->m_d8->m_9, value4);
                if (value2 != 0) {
                    this->m_d4 = 1;
                } else {
                    return true;
                }
                sub_DllBattle_000447A4(this->m_target);
                next = 3;
            }
            *seq2 = next;
        }
        break;
    }
    case 1: {
        value2 = sub_DllBattle_0007B0BC(this->m_target);
        if (value2 != 0) {
            return true;
        }
        break;
    }
    case 2: {
        if (this->m_c28 == 0) {
            value = sub_DllBattle_0007B0BC(this->m_target);
            this->m_c28 = value;
        }
        if (this->m_c29 == 0) {
            value = this->RunQueue(&this->m_queue);
            this->m_c29 = value;
        }
        flag = this->m_c28 != 0;
        value3 = 0;
        if (flag) {
            value3 = this->m_c29;
        }
        if (flag && value3 != 0) {
            return true;
        }
        break;
    }
    case 3: {
        return true;
        break;
    }
    }
    return false;
}
