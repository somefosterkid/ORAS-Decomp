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
    u8 uVar2;
    int *seq_c = seq;
    int iVar3;
    s8 cVar1;
    u32 uVar5;
    bool bVar6;
    if (this->IsNextSync()) {
        return true;
    }
    iVar3 = *seq_c;
    switch (iVar3) {
    case 0: {
        iVar3 = sub_DllBattle_0000EF50(this, args);
        if (iVar3 == 1) {
            *seq_c = 1;
        } else {
            int next;
            if (iVar3 == 2) {
                this->m_c28 = 0;
                this->m_c29 = 0;
                sub_DllBattle_00010F64(this, &this->m_queue);
                next = 2;
            } else {
                uVar5 = *args & 0xff;
                u16 uVar4 = args[2];
                if (uVar5 == 10 || (this->m_e0 != 0 && this->m_e0 != 1) || this->m_d4 != 0) {
                    return true;
                }
                Unk_DllBattle_Ctx *ctx = this->m_dc;
                if (10 <= uVar5) {
                    f_DllBattle_000003A8(0, 0, 0);
                }
                if (ctx->m_7ec[uVar5] != 0) {
                    return true;
                }
                iVar3 = sub_DllBattle_00000480(this->m_d8->m_9, uVar4);
                if (iVar3 != 0) {
                    this->m_d4 = 1;
                } else {
                    return true;
                }
                sub_DllBattle_000447A4(this->m_target);
                next = 3;
            }
            *seq_c = next;
        }
        break;
    }
    case 1: {
        iVar3 = sub_DllBattle_0007B0BC(this->m_target);
        if (iVar3 != 0) {
            return true;
        }
        break;
    }
    case 2: {
        if (this->m_c28 == 0) {
            uVar2 = sub_DllBattle_0007B0BC(this->m_target);
            this->m_c28 = uVar2;
        }
        if (this->m_c29 == 0) {
            uVar2 = this->RunQueue(&this->m_queue);
            this->m_c29 = uVar2;
        }
        bVar6 = this->m_c28 != 0;
        cVar1 = 0;
        if (bVar6) {
            cVar1 = this->m_c29;
        }
        if (bVar6 && cVar1 != 0) {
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
