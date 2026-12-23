#ifndef DLLSEQUENCE_UNK_SEQATTACH_H
#define DLLSEQUENCE_UNK_SEQATTACH_H

#include "types.h"
#include "MathTypes.h"
#include "Vec3.h"

// a model with named nodes
class Unk_SeqNodeModel {
public:
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3C();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4C();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual s32 FindNode(const char *name);
    virtual void v60();
    virtual void GetNodeMtx(s32 node, Mtx34 *out);
    virtual void v68();
    virtual void v6C();
    virtual void SetNodeMtx(s32 node, const Mtx34 *mtx);

    u8 m_04[0xE0];
    u32 m_E4;
    u8 m_E8[0x18];
    Mtx34 m_100;
};

class Unk_SeqModelList {
public:
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3C();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4C();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void v5C();
    virtual void v60();
    virtual void v64();
    virtual void v68();
    virtual void v6C();
    virtual Unk_SeqNodeModel *GetModel(s16 id);
};

struct Unk_SeqPosSource;

struct Unk_SeqPointObj {
    u8 m_00[0x228];
    Vec3 m_228;
    u8 m_234[0xC];
    Vec3 m_240;
};

struct Unk_SeqAttachEntry {
    Unk_SeqPosSource *m_00;
    Unk_SeqModelList *m_04;
    Unk_SeqNodeModel *m_08;
    Unk_SeqPointObj *m_0C;
    u32 m_10;
    u32 m_14;
};

struct Unk_SeqAttachTable {
    Unk_SeqAttachEntry m_entries[1];
};

struct Unk_SeqAttachCmd {
    u8 m_00[0x10];
    Unk_SeqAttachTable *m_10;
    u8 m_14[4];
    s32 m_18;
    u8 m_1C[0x10];
    s32 m_2C;
    char m_30[0x10];
};

struct Unk_SeqVec3Init : public Vec3 {
    Unk_SeqVec3Init(f32 ax, f32 ay, f32 az) {
        x = ax;
        y = ay;
        z = az;
    }
};

#endif
