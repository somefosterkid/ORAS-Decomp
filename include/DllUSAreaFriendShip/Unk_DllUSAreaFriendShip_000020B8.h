#ifndef DLLUSAREAFRIENDSHIP_UNK_DLLUSAREAFRIENDSHIP_000020B8_H
#define DLLUSAREAFRIENDSHIP_UNK_DLLUSAREAFRIENDSHIP_000020B8_H
#include "types.h"
#include "Unk_Rec24_Vec3.h"
#include "main/Unk_main_Batch00402A7C.h"

class Unk_FriendShip20B8_Model {
public:
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v48(s32 a);
    virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
    virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30();
    virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36();
    virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42();
    virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48_();
    virtual void v49(); virtual void v50();
    virtual void vcc(u32 i, f32 frame);
    virtual void v52();
    virtual void vd4(u32 i, f32 rate);
    virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57();
    virtual f32 ve8(s32 a);
    virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63();
    virtual void v100(s32 a, u32 i);
    virtual void v65();
    virtual void v108(s32 a, void *res, s32 b, u32 i, s32 c, s32 d);
};

struct Unk_FriendShip20B8_Row {
    Unk_FriendShip20B8_Model *m_0;
    void *m_4[3];
    void *m_10[3];
    void *m_1c[3];
    void *m_28[3];  // 2A04 plays these instead of m_1c when the kind is 3, 4 or 9
    u32 m_34;
};

struct Unk_FriendShip20B8_Rec {
    u8 m_0;
    u8 m_1;
    s8 m_2;  // motion index handed to v100 (2A04)
    u8 m_3;
    u32 m_4;  // 0xffff in every table
    s32 m_8;  // sound id, -1 = none (2A04)
    s32 m_c;
};

struct Unk_FriendShip20B8_Entry {
    s32 m_0;
    u32 m_4;
    u32 m_8;
    const Unk_FriendShip20B8_Rec *m_c;
    const Unk_FriendShip20B8_Rec *m_10;
    const Unk_FriendShip20B8_Rec *m_14;
    const Unk_FriendShip20B8_Rec *m_18;
};

// The record a character is built from: one of the 0x24-byte records DllUSAreaFriendShip:0x2E90 fills
// (m_0 index, m_4 number of entries, m_10 the entries, m_14 position).
typedef const Unk_Rec24_Vec3 Unk_FriendShip20B8_Data;

struct Unk_FriendShip20B8_Heap {
    s32 m_0;
    s32 m_4;
};

struct Unk_FriendShip20B8_Sub {
    u8 m_0[0x2ea8];
    s32 m_2ea8;
};

struct Unk_FriendShip20B8_Mgr {
    u8 m_0[0x36bc];
    Unk_FriendShip20B8_Sub *m_36bc;
};

struct Unk_FriendShip20B8_Self {
    s32 m_0;
    Unk_FriendShip20B8_Row *m_4;
    Unk_FriendShip20B8_Heap *m_8;
    void *m_c;
    s32 m_10;
    s32 m_14;
    Unk_main_00402A7C *m_18;
    Unk_FriendShip20B8_Data *m_1c;
    u32 m_20;
    u8 m_24[0xc];
    u8 m_30[0x11];
    u8 m_41;
    u8 m_42;
};

struct Unk_FriendShip20B8_Param {
    s32 m_0;
    s32 m_4;
    s32 m_8;
};

struct Unk_FriendShip20B8_Anim {
    u32 m_0;
    s32 m_4;
    s32 m_8;
    s32 m_c;
    Unk_FriendShip20B8_Anim() : m_0(0), m_4(1), m_8(4), m_c(0) {}
};

#endif
