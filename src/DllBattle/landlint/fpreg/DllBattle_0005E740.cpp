//@flags: fpreg
//! DllBattle:0x0005E740 sub_DllBattle_0005E740
#include "types.h"
#include "DllBattle/Unk_DllBattle_BallIcons.h"

extern "C" void *sub_DllBattle_00000A38(void *p);
extern "C" Unk_DllBattle_TexAccessor *sub_DllBattle_00000A40(void *p);
extern "C" u32 sub_DllBattle_000D3408(Unk_DllBattle_000D3408_Work *work, int mode, u8 pos);
extern "C" void sub_DllBattle_00064AAC(void *material, s32 index, const Unk_DllBattle_TexInfo *info);

extern "C" void sub_DllBattle_0005E740(Unk_DllBattle_BallIcons *self)
{
    if (self->m_004->v144()) {
        return;
    }
    if (self->m_004->v170()) {
        return;
    }
    for (int side = 0; side < 2; side++) {
        for (int i = 0; i < 6; i++) {
            u32 state;
            if (side == 0) {
                state = sub_DllBattle_000D3408(self->m_150, 0, i);
            } else {
                state = sub_DllBattle_000D3408(self->m_150, 1, i);
            }
            Unk_DllBattle_TexInfo info;
            switch (state) {
            case 0:
                info = sub_DllBattle_00000A40(sub_DllBattle_00000A38(self->m_014))->GetTexture("ball_normal.bclim");
                break;
            case 1:
                info = sub_DllBattle_00000A40(sub_DllBattle_00000A38(self->m_014))->GetTexture("ball_sick.bclim");
                break;
            case 2:
                info = sub_DllBattle_00000A40(sub_DllBattle_00000A38(self->m_014))->GetTexture("ball_dead.bclim");
                break;
            case 3:
                info = sub_DllBattle_00000A40(sub_DllBattle_00000A38(self->m_014))->GetTexture("ball_null.bclim");
                break;
            }
            sub_DllBattle_00064AAC(self->m_0cc[side][i]->GetMaterial(0), 0, &info);
        }
    }
}
