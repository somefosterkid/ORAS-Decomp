#ifndef UNK_USPASSAGESEQ_H
#define UNK_USPASSAGESEQ_H
#include "types.h"
#include "Vec3.h"
#include "MathTypes.h"
#include "HeapNew.h"
#include "DllUSSecretBase/Unk_DllUSSecretBase_Goods.h"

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

// the renderer and the scene every set-up call passes on
struct Unk_USPassageDraw {
    void *m_0;
    u8 unk_4[4];
    void *m_8;
};

struct Unk_USPassageOwner {
    u8 unk_0[0x24];
    Unk_USPassageDraw m_24;
    u8 unk_30[0x30];
    Unk_USPassageSys *m_60;
    u8 unk_64[0x194];
    Unk_USPassagePosSource *m_1F8;
};

// the scene model (code.bin 0x00396774 moves it); the names of the slots are guesses
class Unk_USPassageModel {
public:
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
    virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15();
    virtual void SetActive(s32 flag);
    virtual void v17();
    virtual void SetVisible(s32 flag);
    virtual void v19();
    virtual void SetColor(s32 a, s32 b, const Unk_USPassageColor *color);
    virtual void v21(); virtual void v22(); virtual void v23();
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
    virtual void v62(); virtual void v63();
    virtual void SetLoop(s32 flag, u32 i);
    virtual void v65();
    virtual void SetMotion(void *scene, Unk_SBPartAnim *motion, s32 a, u32 i, s32 b, s32 c);
    u8 unk_4[0xE0];
    u32 m_E4;
    u8 unk_E8[0x18];
    Mtx34 m_100;
};

// how a model is loaded (the values every passage model uses)
struct Unk_USPassageModelDesc {
    s32 m_0;
    s32 m_4;
    s32 m_8;
    s32 m_C;
};

// what DllField 0x000E5D98 returns, as far as the passage reads it
struct Unk_USPassageField {
    u8 unk_0[0x34];
    void *m_34;
};

struct Unk_USPassageActorBase;

struct Unk_USPassageGameData {
    u8 unk_0[0x10C];
    void *m_10C;
};

// the global game object (code.bin 0x0014E380)
struct Unk_USPassageGame {
    u8 unk_0[0x48];
    Unk_USPassageGameData *m_48;
};

struct Unk_USPassageEvent {
    u32 id;
    f32 frame;
};

struct Unk_USPassageSeq {
    u8 unk_0[8];
    Unk_USPassageOwner *m_8;
    u8 unk_C[4];
    Unk_main_Heap *m_10;
    u8 unk_14[4];
    void *m_18;
    u8 m_1C;
    s8 m_1D;
    u8 unk_1E[2];
    Unk_USPassageModel *m_20[5];
    Unk_SBPartAnim *m_34[5][3];
    f32 m_70;
    f32 m_74;
    Unk_USPassageCamera m_78;
    Vec3 m_94;
    Vec3 m_A0;
    f32 m_AC;
};
#endif
