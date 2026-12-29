// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/SceneModels.cpp
#include "Vec3.h"
#include "DllBattle/upstream/BattleFlow.h"
#include "DllBattle/upstream/SceneModels.h"

extern "C" {
extern const Unk_XY_7B734 data_DllBattle_000E0B40[];
void f_DllBattle_00000348(void*, u32, u32, u32);
u32 f_DllBattle_00000490(u32);
Unk_Material_64AAC* f_DllBattle_00000530(Unk_Pane_64AAC*);
void f_DllBattle_00000538(Unk_Material_64AAC*);
void f_DllBattle_00000AA0(void*, u32, u32);
void f_DllBattle_00000F50(void*, u32*, u32);
void f_DllBattle_00000F88(void*, u32, u32*);
void f_DllBattle_00001938(void*);
void f_DllBattle_00001A90(void*, u32, u32, u32);
void f_DllBattle_00001A98(void*, u32, u32, u32, u32);
void f_DllBattle_00001AA0(void*, u32, u32, const Vec3*);
void f_DllBattle_000367FC(Unk_Lights_7C11C*);
f32 f_DllBattle_00062E60(Unk_Screen_62D88*);
void f_DllBattle_000634A8(Unk_Screen_6340C*);
void f_DllBattle_00063610(Unk_Screen_5CB4C*, u32, f32);
}
//! DllBattle:0x00063D0C f_DllBattle_00063D0C
extern "C" void f_DllBattle_00063D0C(Unk_Screen_63D0C* me, u32 a) {
    me->vD0(a);
    me->unk_128 = 0;
    me->unk_12C = 0;
    me->size = 1.0f;
    me->vBC(1);
    me->v10(0.0f, 0.0f, 0.0f);
    me->v24(1.0f);
    me->unk_145 = 1;
    me->unk_146 = 1;
    me->unk_144 = 0;
    me->unk_84 = 0;
    me->unk_60 = 0;
    for (s32 i = 0; i < 3; i++) {
        me->a[i] = 0;
        me->b[i] = 0;
        me->c[i] = 0;
    }
}

