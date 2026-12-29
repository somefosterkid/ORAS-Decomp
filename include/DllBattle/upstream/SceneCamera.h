#ifndef INCLUDE_DLLBATTLE_UPSTREAM_SCENECAMERA_H
#define INCLUDE_DLLBATTLE_UPSTREAM_SCENECAMERA_H

// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/SceneCamera.cpp: the declarations of that file; names are guesses
#include "types.h"
#include "Vec3.h"

// Puts the camera of the scene back
// (all names are guesses).

struct Unk_DllBattle_Ob_SceneCamera;
struct Unk_DllBattle_Cs;
struct Unk_DllBattle_Cp;
struct Unk_DllBattle_Sys_SceneCamera;

struct Unk_DllBattle_Ob_SceneCamera {
    virtual ~Unk_DllBattle_Ob_SceneCamera();
    virtual void v8();
    virtual void vC();
    virtual void v10();
};

struct Unk_DllBattle_Cs {
    u8 unk_0[0x1EC];
    void* scene;
};

struct Unk_DllBattle_Cp {
    Unk_DllBattle_Cs* sys;
    u8 on;
    u8 unk_5[0x3];
    Unk_DllBattle_Ob_SceneCamera* data;
    u8 cam[0x90];
    u8 motion[4];
};

struct Unk_DllBattle_Sys_SceneCamera {
    u8 unk_0[0x1EC];
    void* scene;
    void* now;
    void* cams[5];
    Vec3Init at[4];
    Vec3Init look[2];
    u8 unk_250[0x60];
    Unk_DllBattle_Cp* player;
};

#endif
