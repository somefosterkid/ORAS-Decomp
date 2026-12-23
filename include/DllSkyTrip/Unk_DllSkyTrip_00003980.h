#ifndef UNK_DLLSKYTRIP_00003980_H
#define UNK_DLLSKYTRIP_00003980_H
#include "types.h"

struct Unk_DllSkyTrip_00003980_Arg {
    void *m_0;
    void *m_4;
};

struct Unk_DllSkyTrip_00003980_Res {
    u8 m_0[0x44];
    u32 m_44;
};

struct Unk_DllSkyTrip_00003980_Rec {
    s32 m_0;
    s32 m_4;
    s32 m_8;
    s32 m_c;
};

class Unk_DllSkyTrip_00003980_Part {
public:
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03(Unk_DllSkyTrip_00003980_Arg arg, Unk_DllSkyTrip_00003980_Res *res, s32 a);
};

class Unk_DllSkyTrip_00003980_Part10 : public Unk_DllSkyTrip_00003980_Part {
public:
    u8 m_4[0xc];
};

class Unk_DllSkyTrip_00003980_Part1c : public Unk_DllSkyTrip_00003980_Part {
public:
    u8 m_4[0x18];
};

class Unk_DllSkyTrip_00003980_Part90 {
public:
    u8 m_0[0x90];
};

class Unk_DllSkyTrip_00003980_Model {
public:
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(s32 a);
    virtual void v17();
    virtual void v18(s32 a);
    virtual void v19(); virtual void v20(); virtual void v21();
    virtual s32 v22();
    virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26();
    virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30();
    virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34();
    virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38();
    virtual void v39(); virtual void v40(); virtual void v41();
    virtual s32 v42(const char *name);
    virtual void v43(); virtual void v44();
    virtual void v45(s32 index, s32 value);
    virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49();
    virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53();
    virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57();
    virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61();
    virtual void v62(); virtual void v63(); virtual void v64();
    virtual void v65(Unk_DllSkyTrip_00003980_Arg arg, Unk_DllSkyTrip_00003980_Res *res, s32 a,
                     Unk_DllSkyTrip_00003980_Rec *rec);
    virtual void v66(void *a, Unk_DllSkyTrip_00003980_Part *part, s32 b, s32 c, s32 d, s32 e);

    u8 m_4[0x178];
};

struct Unk_DllSkyTrip_00003980_Mtx {
    f32 m[3][4];
};

struct Unk_DllSkyTrip_00003980_Self {
    u8 m_0[8];
    s32 m_8;
    u8 m_c[0xa8];
    Unk_DllSkyTrip_00003980_Model *m_b4[2];
    Unk_DllSkyTrip_00003980_Part *m_bc[2][15];
    Unk_DllSkyTrip_00003980_Mtx *m_134[2];
    Unk_DllSkyTrip_00003980_Model *m_13c[2];
    Unk_DllSkyTrip_00003980_Part *m_144[4];
    Unk_DllSkyTrip_00003980_Part90 *m_154;
    u8 m_158[4];
    void *m_15c;
};

struct Unk_DllSkyTrip_00003980_Data {
    Unk_DllSkyTrip_00003980_Res *m_0[2];
    Unk_DllSkyTrip_00003980_Res *m_8[2][15];
    Unk_DllSkyTrip_00003980_Res *m_80[2];
    Unk_DllSkyTrip_00003980_Res *m_88[4];
    Unk_DllSkyTrip_00003980_Res *m_98;
};

struct Unk_DllSkyTrip_00003980_Work {
    u8 m_0[0x129a0];
    u8 m_129a0[4];
};

struct Unk_DllSkyTrip_00003980_Holder {
    Unk_DllSkyTrip_00003980_Work *m_0;
};

struct Unk_DllSkyTrip_00003980_Sys {
    u8 m_0[0x1c];
    Unk_DllSkyTrip_00003980_Holder *m_1c;
};

#endif
