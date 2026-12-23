#ifndef G6_DLLBATTLE_UNK_DLLBATTLE_EFFECT29BC8_H
#define G6_DLLBATTLE_UNK_DLLBATTLE_EFFECT29BC8_H
#include "types.h"
#include "Vec3.h"

struct Unk_main_Heap;
struct Unk_DllBattle_Effect29BC8;

// The object at self->m_4; only the slot at 0x168 and the fields read here are known.
struct Unk_DllBattle_Effect29BC8_Owner {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
    virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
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
    virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74();
    virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79();
    virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84();
    virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89();
    virtual s32 v90();

    u8 m_pad4[0x18];
    Unk_main_Heap *m_1c;
    s32 m_20;
    u8 m_pad24[0x48];
    s32 m_6c;
    u8 m_pad70[0xC];
    s32 m_7c;
    s32 m_80;
};

struct Unk_DllBattle_Effect29BC8_Self {
    u8 m_pad0[0x4];
    Unk_DllBattle_Effect29BC8_Owner *m_4;
    u8 m_pad8[0xC];
    Unk_DllBattle_Effect29BC8 *m_14;
    u8 m_pad18[0x8];
    void *m_20;
    u8 m_pad24[0xA7];
    u8 m_cb;
};

struct Unk_DllBattle_Effect29BC8_Size {
    u8 m_pad0[0x48];
    f32 m_48;
    f32 m_4c;
};

struct Unk_DllBattle_Effect29BC8_Defaults {
    u8 m_pad0[0x34C];
    f32 m_34c[8];
    s32 m_36c;
};

// The 0x54-byte parameter record built on the stack and handed to sub_DllBattle_00000940.
struct Unk_DllBattle_Effect29BC8_Param {
    s32 m_0;
    s32 m_4;
    f32 m_8[8];
    s32 m_28;
    Vec3 m_pos;
    Unk_main_Heap *m_38;
    s32 m_3c;
    s32 m_40;
    s32 m_44;
    u8 m_48;
    s32 m_4c;
    u8 m_50;
    u8 m_51;

    Unk_DllBattle_Effect29BC8_Param()
    {
        m_pos = Vec3Init(0.0f, 0.0f, 0.0f);
        m_44 = 0x10;
        m_48 = 1;
        m_4c = -1;
        m_50 = 1;
        m_51 = 1;
    }
};

#endif
