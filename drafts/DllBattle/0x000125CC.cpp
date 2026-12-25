//@flags: fpreg
//! DllBattle:0x000125CC sub_DllBattle_000125CC
#include "types.h"
#include "DllBattle/Unk_DllBattle_000125CC.h"

extern "C" u8 sub_DllBattle_00074AFC(void *self, Unk_DllBattle_000125CC_Work *work);
extern "C" u8 *sub_DllBattle_00074DA8(Unk_DllBattle_000125CC *self, s32 type, s32 index, u32 *num);
extern "C" void sub_DllBattle_00075018(Unk_DllBattle_000125CC *self);
extern "C" void sub_DllBattle_000750D8(Unk_DllBattle_000125CC *self);
extern "C" s32 sub_DllBattle_00075150(Unk_DllBattle_000125CC *self);
extern "C" void sub_DllBattle_000752C8(Unk_DllBattle_000125CC *self, s32 type, const void *data, u32 num);
extern "C" u8 sub_DllBattle_00077014(Unk_DllBattle_000125CC_Work *work, u8 *data);

extern Unk_DllBattle_000125CC_Proc data_DllBattle_000DB258[];

static __forceinline u8 *GetData(Unk_DllBattle_000125CC *self, const s32 &type, const s32 &index, u32 *num) {
    return sub_DllBattle_00074DA8(self, type, index, num);
}

extern "C" s32 sub_DllBattle_000125CC(Unk_DllBattle_000125CC *self, u32 *step) {
    u32 *step_s = step;
    u8 *data;
    Unk_DllBattle_000125CC_Main *main;
    u32 num;
    u8 result;
    switch (*step_s) {
    case 0:
        sub_DllBattle_000752C8(self, 6, self->m_189c, self->m_18a6);
        (*step_s)++;
        break;
    case 1:
        if (sub_DllBattle_00075150(self)) {
            sub_DllBattle_000750D8(self);
            main = self->m_10;
            if (main->m_10->m_4b == 1 && (u8)((0x20 & main->m_828[main->m_815]->m_9f) >> 5)) {
                main->m_812 = 2;
                self->SetProc(data_DllBattle_000DB258[28]);
            } else {
                sub_DllBattle_00075018(self);
                { int k0 = 3; int k1 = 0; data = GetData(self, k0, k1, &num);
                 }if (data == 0) {
                    *step_s += 2;
                } else {
                    sub_DllBattle_000752C8(self, 10, data, num);
                    (*step_s)++;
                }
            }
        }
        break;
    case 2:
        if (sub_DllBattle_00075150(self)) {
            sub_DllBattle_000750D8(self);
            (*step_s)++;
        }
        break;
    case 3:
        sub_DllBattle_000750D8(self);
        self->m_4c->m_1088 = 0;
        (*step_s)++;
    case 4:
        {
            Unk_DllBattle_000125CC_Msg *&msg = self->m_1898;
            msg->m_num = 0;
            msg->m_4 = 0;
            self->m_50 = sub_DllBattle_00077014(self->m_4c, self->m_b4);
            sub_DllBattle_000752C8(self, 8, msg->m_data, msg->m_num);
            (*step_s)++;
            break;
        }
    case 5:
        if (sub_DllBattle_00075150(self)) {
            sub_DllBattle_000750D8(self);
            switch (self->m_50) {
            case 1:
                *step_s = 0;
                break;
            case 3:
                *step = 4;
                break;
            case 2:
                self->SetProc(data_DllBattle_000DB258[31]);
                break;
            case 4:
                {
                    result = sub_DllBattle_00074AFC(self->m_4c->m_4328, self->m_4c);
                    main = self->m_10;
                    if (main->m_812 == 7) {
                        main->m_812 = result;
                    }
                    self->SetProc(data_DllBattle_000DB258[28]);
                    break;
                }
            case 5:
                self->SetProc(data_DllBattle_000DB258[33]);
                return 0;
                break;
            case 0:
            default:
                self->SetProc(data_DllBattle_000DB258[27]);
                break;
            }
        }
        break;
    }
    return 0;
}
