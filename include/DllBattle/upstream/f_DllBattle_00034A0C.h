#ifndef INCLUDE_DLLBATTLE_UPSTREAM_F_DLLBATTLE_00034A0C_H
#define INCLUDE_DLLBATTLE_UPSTREAM_F_DLLBATTLE_00034A0C_H

// from lovinitvernon/oras-decomp (CC0): the declarations of f_DllBattle_00034A0C.cpp; names are guesses
#include "types.h"
#include "Vec3.h"

// A sound that follows a thing in the battle. The names are guesses.
class Unk_Point {
public:
    virtual void v0();
    virtual void v1();
    virtual Vec3* GetPos();
};
class Unk_PointModel {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void v55();
    virtual void v56();
    virtual void v57();
    virtual void v58();
    virtual void v59();
    virtual void v60();
    virtual void GetPoint(u32 index, Vec3* out);
};
class Unk_SoundActor {
public:
    virtual void v0();
    virtual void v1();
    virtual Vec3* GetPos();
    virtual void SetPos(const Vec3* pos);
    virtual void v4();
    virtual Vec3* GetOffset();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual bool IsPlaying();
    virtual void v36();
    virtual void Moved();
    void* m_unk4;
    u8 pad_8[0xA8];
    void* m_models;
    u32 m_sound;
    u8 m_moved;
    u8 pad_B9[3];
    Vec3 m_last;
    u8 m_point;
    u8 pad_C9[3];
    Unk_Point* m_target;
    u32 m_pointIndex;
    s32 m_frames;
    u8 m_once;
};

#endif
