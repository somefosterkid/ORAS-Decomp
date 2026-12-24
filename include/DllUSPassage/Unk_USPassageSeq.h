#ifndef UNK_USPASSAGESEQ_H
#define UNK_USPASSAGESEQ_H
#include "types.h"
#include "Vec3.h"

struct Unk_USPassageColor {
    f32 r;
    f32 g;
    f32 b;
    f32 a;
};

class Unk_USPassagePosSource {
public:
    virtual void GetPos(Vec3 *out);
    virtual void GetTarget(Vec3 *out);
};

class Unk_USPassageCamera : public Unk_USPassagePosSource {
public:
    Vec3 m_4;
    Vec3 m_10;
};

class Unk_USPassageActorHead {
public:
    virtual void v00();
    u8 unk_4[0x694];
};

class Unk_USPassageActor : public Unk_USPassageActorHead, public Unk_USPassagePosSource {
};

struct Unk_USPassageWork {
    u8 unk_0;
};

struct Unk_USPassageSave {
    u8 unk_0[0x13140];
    Unk_USPassageWork m_13140;
};

struct Unk_USPassageSys {
    u8 unk_0[0x1C];
    Unk_USPassageSave **m_1C;
};

struct Unk_USPassageOwner {
    u8 unk_0[0x60];
    Unk_USPassageSys *m_60;
    u8 unk_64[0x194];
    Unk_USPassagePosSource *m_1F8;
};

class Unk_USPassageFade {
public:
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
    virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void SetColor(s32 a, s32 b, const Unk_USPassageColor *color);
};

class Unk_USPassageAnim {
public:
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
    virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17();
    virtual void SetVisible(s32 flag);
    virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28();
    virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33();
    virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38();
    virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43();
    virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48();
    virtual void v49(); virtual void v50();
    virtual void SetFrame(u32 i, f32 frame);
    virtual void v52();
    virtual void SetSpeed(u32 i, f32 speed);
    virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58();
    virtual void v59(); virtual void v60();
    virtual bool IsEnd(u32 i);
};

struct Unk_USPassageEvent {
    u32 id;
    f32 frame;
};

struct Unk_USPassageSeq {
    u8 unk_0[8];
    Unk_USPassageOwner *m_8;
    u8 unk_C[0x10];
    u8 m_1C;
    s8 m_1D;
    u8 unk_1E[6];
    Unk_USPassageFade *m_24;
    u8 unk_28[4];
    Unk_USPassageAnim *m_2C;
    Unk_USPassageAnim *m_30;
    u8 unk_34[0x44];
    Unk_USPassageCamera m_78;
    Vec3 m_94;
    Vec3 m_A0;
    f32 m_AC;
};
#endif
