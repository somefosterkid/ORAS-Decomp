#ifndef DLLUSAREABRIDGE_UNK_BRIDGEPARTS_H
#define DLLUSAREABRIDGE_UNK_BRIDGEPARTS_H
#include "types.h"

// one-word animation handle passed by value
struct Unk_BridgeAnim {
    void *m_p;
    Unk_BridgeAnim() {}
    explicit Unk_BridgeAnim(void *p) : m_p(p) {}
};

class Unk_BridgeModel {
public:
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
    virtual void v48(); virtual void v49(); virtual void v50();
    virtual void SetCC(s32 index, f32 value);
    virtual void v52();
    virtual void SetD4(s32 index, f32 value);
    virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57();
    virtual f32 GetE8(s32 index);
    virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62();
    virtual void v63(); virtual void v64(); virtual void v65();
    virtual void Start108(void *owner, Unk_BridgeAnim anim, s32 a, s32 b, s32 c, s32 d);
};

struct Unk_BridgeCell {
    s32 m_x;
    s32 m_y;
};

struct Unk_BridgeEntry {
    Unk_BridgeModel *m_0;
    Unk_BridgeAnim m_4;
    Unk_BridgeAnim m_8;
    Unk_BridgeAnim m_c;
    Unk_BridgeAnim m_10;
    Unk_BridgeAnim m_14;
    Unk_BridgeAnim m_18;
    Unk_BridgeModel *m_1c;
    Unk_BridgeAnim m_20;
    Unk_BridgeModel *m_24;
    Unk_BridgeAnim m_28;
    s16 m_2c;
    u16 m_2e;
    Unk_BridgeCell *m_30;
    u8 *m_34;
    u8 pad_38[0xc];
    u8 m_44;
};

class Unk_main_Heap;
class Unk_BridgeScene;
class Unk_BridgeRes;

struct Unk_BridgeWork {
    u8 pad_0[4];
    Unk_main_Heap *m_4;
    u8 pad_8[0x1c];
    void *m_24;
    u8 pad_28[4];
    void *m_2c;
};

struct Unk_BridgeFieldObj {
    u8 pad_0[0xc];
    void *m_c;
    u8 pad_10[0x24];
    Unk_BridgeScene *m_34;
};

// one bridge of the table in the module's data: tile position, length, direction, resource indices (-1 = none)
struct Unk_BridgeDef {
    s16 m_x;
    s16 m_z;
    s16 m_length;
    u16 m_vertical;
    s16 m_model;
    s16 m_anim0;
    s16 m_anim1;
    s16 m_anim2;
    s16 m_anim3;
    s16 m_anim4;
    s16 m_anim5;
    s16 m_modelA;
    s16 m_animA;
    s16 m_modelB;
    s16 m_animB;
};

struct Unk_BridgeDefTable {
    Unk_BridgeDef *m_0;
    u32 m_4;
};

struct Unk_BridgeOwner {
    u8 pad_0[4];
    Unk_BridgeWork *m_4;
    Unk_BridgeRes *m_8;
    u8 pad_c[0x10];
    Unk_BridgeEntry *m_1c;
    u32 m_20;
};

#endif
