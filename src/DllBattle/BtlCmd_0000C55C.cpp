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
    Unk_DllBattle_Cmd *self = this;
    Unk_DllBattle_Cmd *self94 = self;
    const u32 *args_c = args;
    u8 uVar2;
    int *seq_c = seq;
    int iVar3;
    s8 cVar1;
    u32 uVar5;
    bool bVar6;
    if (self94->IsNextSync()) {
        return true;
    }
    iVar3 = *seq_c;
    switch (iVar3) {
    case 0: {
        iVar3 = sub_DllBattle_0000EF50(self94, args_c);
        if (iVar3 == 1) {
            *seq_c = 1;
        } else {
            int next;
            if (iVar3 == 2) {
                self94->m_c28 = 0;
                self94->m_c29 = 0;
                sub_DllBattle_00010F64(self94, &self94->m_queue);
                next = 2;
            } else {
                uVar5 = *args_c & 0xff;
                u16 uVar4 = args_c[2];
                if (uVar5 == 10 || (self94->m_e0 != 0 && self94->m_e0 != 1) || self94->m_d4 != 0) {
                    return true;
                }
                Unk_DllBattle_Ctx *ctx = self94->m_dc;
                if (10 <= uVar5) {
                    f_DllBattle_000003A8(0, 0, 0);
                }
                if (ctx->m_7ec[uVar5] != 0) {
                    return true;
                }
                iVar3 = sub_DllBattle_00000480(self94->m_d8->m_9, uVar4);
                if (iVar3 != 0) {
                    self94->m_d4 = 1;
                } else {
                    return true;
                }
                sub_DllBattle_000447A4(self94->m_target);
                next = 3;
            }
            *seq_c = next;
        }
        break;
    }
    case 1: {
        iVar3 = sub_DllBattle_0007B0BC(self94->m_target);
        if (iVar3 != 0) {
            return true;
        }
        break;
    }
    case 2: {
        if (self94->m_c28 == 0) {
            uVar2 = sub_DllBattle_0007B0BC(self94->m_target);
            self94->m_c28 = uVar2;
        }
        if (self94->m_c29 == 0) {
            uVar2 = self94->RunQueue(&self94->m_queue);
            self94->m_c29 = uVar2;
        }
        bVar6 = self->m_c28 != 0;
        cVar1 = 0;
        if (bVar6) {
            cVar1 = self->m_c29;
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
