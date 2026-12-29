#ifndef INCLUDE_DLLUSAREAFRIENDSHIP_UPSTREAM_F_DLLUSAREAFRIENDSHIP_00002C88_H
#define INCLUDE_DLLUSAREAFRIENDSHIP_UPSTREAM_F_DLLUSAREAFRIENDSHIP_00002C88_H

// from lovinitvernon/oras-decomp (CC0), src/DllUSAreaFriendShip/unsorted/f_DllUSAreaFriendShip_00002C88.cpp: the classes of that file; names are guesses
#include "types.h"
#include "Vec3.h"

struct Unk_DllUSAreaFriendShip_WaitModel {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void SetVisible(u32 on); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41();
    virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53();
    virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
    virtual void v60(); virtual u32 IsEnd(u32 at);
};

struct Unk_DllUSAreaFriendShip_WaitEntry {
    Unk_DllUSAreaFriendShip_WaitModel* unk_0;
    void* unk_4[13];
};

struct Unk_DllUSAreaFriendShip_WaitSetup {
    u32 unk_0;
    s32 unk_4;
    u8 pad_8[0xc];
    Vec3 unk_14;
};

struct Unk_DllUSAreaFriendShip_WaitPlayer {
    u8 pad_0[0xc];
    void* unk_C;
    u8 pad_10[0x10];
    u32 unk_20;
};

struct Unk_DllUSAreaFriendShip_WaitCharacter {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void Start(u32 motion, u32 a2);
    Unk_DllUSAreaFriendShip_WaitEntry* unk_4;
    void* unk_8;
    u8 pad_C[0xc];
    void* unk_18;
    Unk_DllUSAreaFriendShip_WaitSetup* unk_1C;
    u32 unk_20;
    u8 pad_24[0x1d];
    u8 unk_41;
    u8 pad_42[2];
    f32 unk_44;
    f32 unk_48;
    f32 unk_4C;
};

#endif
