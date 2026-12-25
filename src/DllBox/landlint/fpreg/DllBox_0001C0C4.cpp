//@flags: fpreg
//! DllBox:0x0001C0C4 sub_DllBox_0001C0C4
#include "types.h"
#include "Vec3.h"
#include "DllBox/Unk_DllBox_0001C0C4.h"
#include "DllBox/Unk_DllBox_Scene_000129A0.h"
#include "DllBattle/BattleSceneSetup.h"
#include "DllBox/sub_DllBox_00000810.h"
#include "DllBox/sub_DllBox_00000818.h"
#include "DllBox/sub_DllBox_00000820.h"
#include "DllBox/sub_DllBox_00000828.h"
#include "DllBox/sub_DllBox_00000830.h"
#include "DllBox/sub_DllBox_00000838.h"
#include "DllBox/sub_DllBox_00000840.h"

extern "C" const Unk_DllBox_Data_00021000 data_DllBox_00021000;

extern "C" void sub_DllBox_0001C0C4(Unk_DllBox_this_0001C0C4 *self, Unk_GfxEnv_003643A0 *args,
                                    Unk_DllBox_PartArgs_0001C0C4 *partArgs, s32 value)
{
    Unk_DllBox_Scene_0001C0C4 *scene = reinterpret_cast<Unk_DllBox_Scene_0001C0C4 *>(
        sub_DllBox_00000218(sizeof(Unk_DllBox_Scene_0001C0C4), args->m_4));
    if (scene) {
        scene = sub_DllBox_00000810(scene);
    }
    self->m_8 = scene;
    sub_DllBox_00000818(scene, args, 0);
    sub_DllBox_00000820(self->m_8, -1, 0, args, 0, 0);

    Unk_CameraParam_00364698 params = data_DllBox_00021000.m_13C;
    params.m_0.Set(0.0f, 0.0f, 1.0f);
    params.m_c.Set(0.0f, 0.0f, 0.0f);
    params.m_20 = data_005A5700;
    params.m_28 = data_005A5704;
    params.m_2c = data_005A5708;
    params.m_30 = data_005A570C != 0;
    sub_DllBox_00000828(self->m_8, args, 1, &params, 0, 0);
    sub_DllBox_00000830(self->m_8, self->m_0, 1, args, 1, 2, 1, 1);
    sub_DllBox_00000838(self->m_8);

    Unk_DllBox_Part_0001C0C4 *part = reinterpret_cast<Unk_DllBox_Part_0001C0C4 *>(
        sub_DllBox_00000218(sizeof(Unk_DllBox_Part_0001C0C4), args->m_4));
    if (part) {
        part = sub_DllBox_00000840(part, partArgs->m_4, partArgs->m_C, partArgs->m_10, value, 0);
    }
    self->m_1C = part;
    self->m_20 = 0;
    self->m_22 = 0;
    self->m_23 = 0;
    self->m_24 = 0;
    self->m_25 = 0;
    self->m_28 = 0;
}
