#ifndef INCLUDE_UNK_DLLUSAREAFRIENDSHIP_000006F8_TYPES_H
#define INCLUDE_UNK_DLLUSAREAFRIENDSHIP_000006F8_TYPES_H
#include "types.h"

class Unk_DllUSAreaFriendShip_000006F8_Obj {
public:
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17();
    virtual void Set48(s32 a);
    virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22();
    virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26();
    virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30();
    virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34();
    virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38();
    virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42();
    virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46();
    virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50();
    virtual void v51(); virtual void v52();
    virtual void SetD4(s32 a, f32 b);
    virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57();
    virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61();
    virtual void v62(); virtual void v63();
    virtual void Set100(s32 a, s32 b);
    virtual void v65();
    virtual void Set108(void *a, void *b, s32 c, s32 d, s32 e, s32 f);
};

struct Unk_DllUSAreaFriendShip_000006F8_Entry {
    Unk_DllUSAreaFriendShip_000006F8_Obj *m_0;
    void *m_4[4][3];
    u32 m_34;
};

struct Unk_DllUSAreaFriendShip_000006F8_Item {
    u8 m_0;
    u8 m_1;
    u8 pad_2[14];
};

struct Unk_DllUSAreaFriendShip_000006F8_Rec {
    u32 m_0;
    u32 m_4;
    u32 m_8;
    Unk_DllUSAreaFriendShip_000006F8_Item *m_c[4];
};

struct Unk_DllUSAreaFriendShip_000006F8_Data {
    u32 m_0;
    s32 m_4;
    u32 m_8;
    u32 m_c;
    Unk_DllUSAreaFriendShip_000006F8_Rec *m_10;
    u32 m_14;
};

struct Unk_DllUSAreaFriendShip_000006F8_Owner {
    void *m_0;
    void *m_4;
};

struct Unk_DllUSAreaFriendShip_000006F8_Sub {
    u8 pad_0[0x2ea8];
    void *m_2ea8;
};

struct Unk_DllUSAreaFriendShip_000006F8_Sys {
    u8 pad_0[0x36bc];
    Unk_DllUSAreaFriendShip_000006F8_Sub *m_36bc;
};

struct Unk_DllUSAreaFriendShip_000006F8_Self {
    void *m_0;
    Unk_DllUSAreaFriendShip_000006F8_Entry *m_4;
    Unk_DllUSAreaFriendShip_000006F8_Owner *m_8;
    void *m_c;
    u32 m_10;
    void *m_14;
    u32 m_18;
    Unk_DllUSAreaFriendShip_000006F8_Data *m_1c;
    u32 m_20;
    u8 pad_24[0xc];
    u8 m_30[0x12];
    u8 m_42;
};

#endif
