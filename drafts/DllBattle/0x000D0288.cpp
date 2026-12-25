//! DllBattle:0x000D0288 sub_DllBattle_000D0288
#include "types.h"
#include "DllBattle/sub_DllBattle_0005EBD0.h"
#include "DllBattle/Unk_DllBattle_Seq000D0288.h"

extern "C" void sub_DllBattle_00000CB8(Unk_DllBattle_Rec000D0288 *rec, s32 a1, s32 a2);
extern "C" int sub_DllBattle_00000CC0(Unk_DllBattle_Rec000D0288 *rec, s32 a1);
extern "C" void sub_DllBattle_00000CC8(Unk_DllBattle_Rec000D0288 *rec);
extern "C" void sub_DllBattle_0004E5D0(Unk_DllBattle_Seq000D0288 *self, s32 a1);
extern "C" void sub_DllBattle_0004E680(Unk_DllBattle_Seq000D0288 *self, s32 a1, s8 a2);
extern "C" void sub_DllBattle_00051350(Unk_DllBattle_Seq000D0288 *self, s32 a1);
extern "C" void sub_DllBattle_0005EE90(Unk_DllBattle_Input000D0288 *input, s32 a1);
extern "C" s32 sub_DllBattle_00061A04(s32 a0, s32 a1);

extern u8 data_DllBattle_00109364;
extern s32 data_DllBattle_00011ED4[];

static __forceinline void SetStepRef(Unk_DllBattle_Seq000D0288 *self, const int &state,
                                     Unk_DllBattle_Step000D0288 *const &step)
{
    self->m_15 = self->m_14;
    self->m_14 = state;
    self->m_18 = step;
}

extern "C" void sub_DllBattle_000D0288(Unk_DllBattle_Seq000D0288 *self)
{
    switch (self->m_28->Get114()) {
    case 3:
        self->m_52 = 0;
        sub_DllBattle_0005EBD0(self->m_8, 1);
        self->SetStep(0, 0);
        break;
    case 0:
        sub_DllBattle_0004E5D0(self, 1);
        sub_DllBattle_00051350(self, 0);
        sub_DllBattle_0004E680(self, self->m_48, self->m_44);
        SetStepRef(self, 3, self->m_24);
        break;
    case 1:
        {
            self->m_30 = self->m_28->m_115;
            Unk_DllBattle_Rec000D0288 rec;
            sub_DllBattle_00000CB8(&rec, self->m_48, self->m_4->m_1c);
            if (sub_DllBattle_00000CC0(&rec, 0x29)) {
                s32 value = sub_DllBattle_00061A04(self->m_4->vf17(), self->m_30);
                self->m_2c->vf6(&value);
                SetStepRef(self, 5, self->m_2c);
            } else {
                s32 v_48 = self->m_48;
                self->m_52 = 1;
                self->m_4c = v_48;
                self->m_50 = self->m_28->m_115;
                if (self->m_44 == 0) {
                    u8 index = self->m_31;
                    data_DllBattle_00109364 = index;
                    data_DllBattle_00011ED4[index] = self->m_34[index];
                }
                sub_DllBattle_0005EE90(self->m_28, self->m_48);
                sub_DllBattle_0005EBD0(self->m_8, 1);
                SetStepRef(self, 0, 0);
            }
            sub_DllBattle_00000CC8(&rec);
            break;
        }
    }
}
