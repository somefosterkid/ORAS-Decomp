#ifndef DLLBATTLE_UNK_DLLBATTLE_13C00_H
#define DLLBATTLE_UNK_DLLBATTLE_13C00_H

#include "types.h"
#include "Vec3.h"

struct Unk_DllBattle_13C00_Model {
    u8 m_00[0x1C];
    u8 m_1c;
};

struct Unk_DllBattle_13C00_Player {
    u8 m_00[0x40];
    s32 m_40;
};

struct Unk_DllBattle_13C00_Camera;
struct Unk_DllBattle_13C00_Sound;
struct Unk_DllBattle_13C00_Heap;

struct Unk_DllBattle_13C00_Res {
    s32 m_00;
    s32 m_04;
};

struct Unk_DllBattle_13C00_Work {
    u8 m_00[0x28];
    Unk_DllBattle_13C00_Player *m_28;
    Unk_DllBattle_13C00_Model *m_2c;
    Unk_DllBattle_13C00_Sound *m_30;
    Unk_DllBattle_13C00_Camera *m_34;
};

struct Unk_DllBattle_13C00_Info {
    u8 m_00[2];
    u8 m_02;
    u8 m_03[0xD];
    s32 m_10;
};

class Unk_DllBattle_13C00_Owner {
public:
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13();
    virtual Unk_DllBattle_13C00_Work *GetWork();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
    virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34();
    virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44();
    virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49();
    virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54();
    virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
    virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64();
    virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69();
    virtual void v70(); virtual void v71(); virtual void v72();
    virtual Unk_DllBattle_13C00_Info *GetInfo();
    virtual void v74();
    virtual s32 IsActive();
    virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80();
    virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85();
    virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89();
    virtual s32 GetKind();

    u8 m_04[0xA8];
    Unk_DllBattle_13C00_Res *m_ac;
    u8 m_b0[0x13C];
    Unk_DllBattle_13C00_Heap *m_1ec;
};

struct Unk_DllBattle_13C00_Entry {
    u8 m_00;
    u8 m_01;
    f32 m_04;
};

struct Unk_DllBattle_13C00 {
    Unk_DllBattle_13C00_Owner *m_00;
    Unk_DllBattle_13C00_Player *m_04;
    Unk_DllBattle_13C00_Camera *m_08;
    Unk_DllBattle_13C00_Sound *m_0c;
    Unk_DllBattle_13C00_Model *m_10;
    u8 m_14[4];
    u32 m_18;
    u8 m_1c;
    u8 m_1d;
    u8 m_1e[6];
    u8 m_24;
    u8 m_25;
    u8 m_26[2];
    Unk_DllBattle_13C00_Entry m_28;
    u8 m_30;
};

struct Unk_DllBattle_13C00_Param {
    u32 m_00;
    Vec3 m_04;
    f32 m_10;
    u32 m_14;

    Unk_DllBattle_13C00_Param() {
        m_00 = 0x3C;
        m_04.Set(1.0f, 1.0f, 1.0f);
        m_10 = 0.0f;
        m_14 = 0x10000;
    }
};

struct Unk_DllBattle_13C00_Ref {
    void *m_00;
    s32 m_04;

    void Set(void *p) {
        m_00 = p;
        m_04 = 0;
    }
};

struct Unk_DllBattle_13C00_Lights {
    void *m_00;
    void *m_04;
    void *m_08;
    Unk_DllBattle_13C00_Ref m_0c;
    Unk_DllBattle_13C00_Ref m_14;
    Unk_DllBattle_13C00_Ref m_1c;
    f32 m_20_f;
    Unk_DllBattle_13C00_Ref m_24;
};

struct Unk_DllBattle_13C00_Setup {
    void *m_00;
    void *m_04;
    void *m_08;
    void *m_0c;
    s32 m_10;
    void *m_14;
    s32 m_18;
    void *m_1c;
    f32 m_20;
    Unk_DllBattle_13C00_Ref m_24;

    Unk_DllBattle_13C00_Setup() {
        m_00 = 0;
        m_04 = 0;
        m_08 = 0;
        m_0c = 0;
        m_10 = 0;
        m_14 = 0;
        m_18 = 0;
        m_1c = 0;
        m_20 = 0.0f;
        m_24.m_00 = 0;
        m_24.m_04 = 0;
    }

    void SetExtra(void *p) {
        m_0c = p;
        m_10 = 0;
    }
};

struct Unk_DllBattle_13C00_Handle {
    u32 m_00[2];
};

#endif
