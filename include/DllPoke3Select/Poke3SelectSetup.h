#ifndef INCLUDE_DLLPOKE3SELECT_POKE3SELECTSETUP_H
#define INCLUDE_DLLPOKE3SELECT_POKE3SELECTSETUP_H

#include "types.h"
#include "Vec3.h"
#include "DllTitle/Unk_DllTitle_000175D8.h"
#include "main/Unk_DemoSceneDesc.h"
#include "DllBattle/BattleSceneSetup.h"
#include "DllPoke3Select/Unk_DllPoke3SelectVtable_00007A70.h"

// The types of the selection screen's scene setup (DllPoke3Select 0x412C). Names are guesses from the use.
struct Unk_main_Heap;

// The argument block of the setup: heap and two words handed on to the renderer's parts.
struct Unk_Poke3Select_SetupArgs {
    u32 m_0;
    Unk_main_Heap *m_4;
    Unk_main_Heap *m_8;  // the second heap: the models are allocated from it (DllPoke3Select:00001CE0)
    void *m_c;
    void *m_10;
};

// The 0x4C-byte scene object at +0x14 of the owner (constructor code.bin 0x0036519C).
struct Unk_Poke3Select_Scene : public Unk_DllPoke3SelectVtable_00007A70_Poly {
    u32 m_4;
    void *m_8;
    void *m_c;
    u8 m_pad10[0x28];
    void *m_38;                 // renderer
};

// One record of the module's tables that 0x2858 returns (0x1C bytes).
struct Unk_Poke3Select_Place {
    Vec3 m_position;
    Vec3 m_target;
    f32 m_fovDegrees;
};

// The two camera records copied from the module's constant block.
struct Unk_Poke3Select_CameraPair {
    Unk_DllTitle_CameraParam m_camera[2];
};
extern "C" const Unk_Poke3Select_CameraPair data_DllPoke3Select_000073DC;

// The setup work area: the two camera records and the description of the render target.
struct Unk_Poke3Select_Work {
    Unk_Poke3Select_CameraPair m_cameras;
    Unk_DllBattle_Desc88 m_target;
};

// The 0x40-byte stack description handed to the constructor of code.bin 0x00392D40.
struct Unk_Poke3Select_SceneDesc {
    Unk_Poke3Select_SceneDesc()
        : m_00(0x100), m_04(8), m_08(8), m_0c(8), m_10(4), m_14(0x100), m_18(8), m_1c(8), m_20(8), m_24(8), m_28(0),
          m_2c(0), m_layerCount(1), m_layers(0), m_38(2), m_3c(0)
    {
    }

    s32 m_00;
    s32 m_04;
    s32 m_08;
    s32 m_0c;
    s32 m_10;
    s32 m_14;
    s32 m_18;
    s32 m_1c;
    s32 m_20;
    s32 m_24;
    s32 *m_28;
    s32 m_2c;
    s32 m_layerCount;
    Unk_DemoSceneLayer *m_layers;
    s32 m_38;
    s32 m_3c;
};

#endif
