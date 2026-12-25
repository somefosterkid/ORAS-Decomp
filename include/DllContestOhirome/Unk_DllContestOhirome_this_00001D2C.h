#ifndef INCLUDE_UNK_DLLCONTESTOHIROME_THIS_00001D2C_H
#define INCLUDE_UNK_DLLCONTESTOHIROME_THIS_00001D2C_H
#include "types.h"

// Object at context + 0x2c; names are guesses from the role.
struct Unk_DllContestOhirome_00001D2C_Ui {
    u8 m_0[0x4];
    u8 m_4;
    u8 m_5[0x3];
    void *m_8;  // passed to the random number call
    u8 m_c[0x94];
    u8 m_a0;
};

struct Unk_DllContestOhirome_00001D2C_Entry {
    u8 m_0;
    u8 m_1;  // row of the threshold table
    u8 m_2[0x2e];
    void *m_30[4];
};

// Object at context + 0x1c; only slot 0x180 of the vtable is used here.
class Unk_DllContestOhirome_00001D2C_Contest {
public:
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b(); virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b(); virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v2a(); virtual void v2b(); virtual void v2c(); virtual void v2d(); virtual void v2e(); virtual void v2f();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37();
    virtual void v38(); virtual void v39(); virtual void v3a(); virtual void v3b(); virtual void v3c(); virtual void v3d(); virtual void v3e(); virtual void v3f();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v4a(); virtual void v4b(); virtual void v4c(); virtual void v4d(); virtual void v4e(); virtual void v4f();
    virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57();
    virtual void v58(); virtual void v59(); virtual void v5a(); virtual void v5b(); virtual void v5c(); virtual void v5d(); virtual void v5e(); virtual void v5f();
    virtual u32 GetKind();

    u8 unk_4[0xcec];
    u8 m_cf0[4];
    Unk_DllContestOhirome_00001D2C_Entry *m_cf4;
};

struct Unk_DllContestOhirome_00001D2C_Result {
    u32 m_0;
    bool m_4;
    u8 m_5;
    u8 m_6[0x2];
};

struct Unk_DllContestOhirome_00001D2C_Threshold {
    u32 m_0;
    u32 m_4;
    u32 m_8;
    u32 m_c;
};

struct Unk_DllContestOhirome_00001D2C_Context {
    u8 m_0[0x1c];
    Unk_DllContestOhirome_00001D2C_Contest *m_1c;
    u8 m_20[0x4];
    Unk_DllContestOhirome_00001D2C_Result *m_24;
    u8 m_28[0x4];
    Unk_DllContestOhirome_00001D2C_Ui *m_2c;
};

class Unk_DllContestOhirome_this_00001D2C {
public:
    u8 unk_0[0x4];
    Unk_DllContestOhirome_00001D2C_Context *m_4;
    s32 m_8;
    u8 m_c;
    u8 unk_d[0x7];
    u8 m_14;
};
#endif
