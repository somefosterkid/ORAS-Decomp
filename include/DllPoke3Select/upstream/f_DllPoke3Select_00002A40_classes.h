#ifndef INCLUDE_DLLPOKE3SELECT_UPSTREAM_F_DLLPOKE3SELECT_00002A40_CLASSES_H
#define INCLUDE_DLLPOKE3SELECT_UPSTREAM_F_DLLPOKE3SELECT_00002A40_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of f_DllPoke3Select_00002A40.cpp; names are guesses
#include "types.h"
#include "DllUSAreaBridge/upstream/f_DllUSAreaBridge_00000C78.h"

struct Unk_Sight {
    Unk_Vec3 position;
    Unk_Vec3 target;
};

struct Unk_Curve_f_DllPoke3Select_00002A40 {
    u8 pad_0[0x3C];
};

struct Unk_CameraMove {
    u32 unk_0;
    void* camera;
    Unk_Vec3 position;
    Unk_Vec3 target;
    u8 moving;
    u8 pad_21[7];
    Unk_Curve_f_DllPoke3Select_00002A40 positionCurve;
    Unk_Curve_f_DllPoke3Select_00002A40 targetCurve;
};

struct Unk_Model_f_DllPoke3Select_00002A40 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
    virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34();
    virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44();
    virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49();
    virtual void v50();
    virtual void SetFrame(u32 slot, f32 frame);
    virtual void v52();
    virtual void SetSpeed(u32 slot, f32 speed);
};

struct Unk_View_f_DllPoke3Select_00002A40 {
    u8 pad_0[0x80];
    void* sights;
    u8 pad_84[8];
    Unk_Model_f_DllPoke3Select_00002A40* models[3];
    u8 pad_98[0x10];
    Unk_CameraMove* camera;
    u8 pad_AC[8];
    u32 chosen;
    u8 pad_B8[4];
    u8 state;
};

struct Unk_Times {
    f32 unk_0, unk_4, unk_8, move;
};


#endif
