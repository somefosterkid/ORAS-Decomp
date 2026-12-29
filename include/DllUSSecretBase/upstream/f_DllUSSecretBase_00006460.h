#ifndef INCLUDE_DLLUSSECRETBASE_UPSTREAM_F_DLLUSSECRETBASE_00006460_H
#define INCLUDE_DLLUSSECRETBASE_UPSTREAM_F_DLLUSSECRETBASE_00006460_H

// from lovinitvernon/oras-decomp (CC0), src/DllUSSecretBase/unsorted/f_DllUSSecretBase_00006460.cpp: the classes of that file; names are guesses
#include "types.h"

struct Unk_DllUSSecretBase_SBSub {
    u32 unk_0[2];
    u16 m_kind;
};

struct Unk_DllUSSecretBase_SBEvent {
    void* unk_0;
    Unk_DllUSSecretBase_SBSub* m_sub;
    u8 unk_8[7];
    u8 m_flag0F;
};

struct Unk_DllUSSecretBase_SBMesh {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43();
    virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49();
    virtual void* GetAnime(u32 number);
    virtual void RemoveAnime(u32 number);
    virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55();
    virtual void v56(); virtual void v57();
    virtual void StopAnime(u32 number);
    virtual void v59(); virtual void v60(); virtual void v61();
    virtual bool IsAnimeEnd(u32 number);
    virtual bool IsAnimeLoop(u32 number);
};

struct Unk_DllUSSecretBase_SBModel {
    void* unk_0;
    u16 m_id;
    u16 unk_6;
    u32 unk_8[15];
    Unk_DllUSSecretBase_SBMesh* m_mesh;
    u32 unk_48[3];
};

struct Unk_DllUSSecretBase_SBFlagModel : Unk_DllUSSecretBase_SBModel {
    u8 unk_54;
    u8 unk_55[7];
    bool m_on;
};

#endif
