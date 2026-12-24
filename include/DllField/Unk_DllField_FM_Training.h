#ifndef INCLUDE_DLLFIELD_UNK_DLLFIELD_FM_TRAINING_H
#define INCLUDE_DLLFIELD_UNK_DLLFIELD_FM_TRAINING_H
#include "types.h"
#include "HeapNew.h"
#include "Unk_Rec28_0036DC68.h"

// RTTI of vtable DllField:0010B080: FM_Training, base FM_Base. Member names are offsets only.
struct Unk_DllField_FMEnv {
    u32 m_0;
    Unk_main_Heap *m_4;
    Unk_Rec28_Source *m_8;
};
struct Unk_DllField_FMModel {
    u8 unk_0[0x4c];
    s32 m_4c;
};
struct Unk_DllField_FMBlock {
    u8 unk_0[0x1ec];
    Unk_DllField_FMModel *m_1ec;
};
struct Unk_DllField_FMRes {
    u8 unk_0[0x14];
    void *m_14;
    u8 unk_18[0x4];
    Unk_DllField_FMBlock *m_1c;
};
struct Unk_DllField_FMArg {
    u8 unk_0[0x14];
    Unk_DllField_FMRes *m_14;
};
struct Unk_DllField_FMPair {
    s32 m_0;
    s32 m_4;
    void Set(s32 a, s32 b) {
        m_0 = a;
        m_4 = b;
    }
};
struct Unk_DllField_FMHandle {
    u8 unk_0[0x14];
};
struct Unk_DllField_FMWork {
    u8 unk_0[0x90];
    Unk_DllField_FMHandle *m_90;
    s32 m_94;
    void Set(Unk_DllField_FMHandle *handle) {
        m_90 = handle;
        m_94 = 0;
    }
};
struct Unk_DllField_FMWorkRef {
    Unk_DllField_FMWork *m_0;
    s32 m_4;
    void Set(Unk_DllField_FMWork *work, s32 id) {
        m_0 = work;
        m_4 = id;
    }
};
struct Unk_DllField_FMElem20 {
    Unk_DllField_FMElem20();
    u8 unk_0[0x20];
};
struct Unk_DllField_FMElemC {
    Unk_DllField_FMElemC();
    u8 unk_0[0xc];
};
class Unk_DllField_FM_Base {
public:
    Unk_DllField_FM_Base(Unk_DllField_FMEnv *env, Unk_DllField_FMArg *arg, s32 param);
    virtual ~Unk_DllField_FM_Base();
    virtual void vf2();
    Unk_DllField_FMEnv *m_4;
    Unk_DllField_FMRes *m_8;
    u8 unk_c[0xd0];
    s32 m_dc;
};
class Unk_DllField_FM_Training : public Unk_DllField_FM_Base {
public:
    Unk_DllField_FM_Training(Unk_DllField_FMEnv *env, Unk_DllField_FMArg *arg, s32 a3, s32 a4, s32 a5);
    virtual ~Unk_DllField_FM_Training();
    virtual void vf2();
    s32 m_e0;
    Unk_DllField_FMRes *m_e4;
    s32 m_e8;
    Unk_DllField_FMModel *m_ec;
    s32 m_f0;
    u8 unk_f4[0x18];
    s32 m_10c;
    s32 m_110;
    u8 unk_114[0xc];
    u32 m_120;
    u8 unk_124[0x4];
    Unk_DllField_FMPair m_128;
    u8 unk_130[0xc];
    s32 m_13c;
    u8 unk_140[0xc];
    Unk_DllField_FMElem20 m_14c[6];
    Unk_DllField_FMElemC m_20c[6];
    u8 unk_254[0xc];
    Unk_DllField_FMWorkRef m_260;
    u8 m_268;
    u8 unk_269[0x3];
    s32 m_26c;
    u8 unk_270[0x4];
    s32 m_274;
    s32 m_278;
    u8 m_27c;
    u8 unk_27d[0x3];
    s32 m_280;
    u8 unk_284[0x8];
    u8 m_28c;
    u8 unk_28d[0x7];
    u8 m_294;
    u8 unk_295[0x3];
    Unk_DllField_FMPair m_298;
    u8 unk_2a0[0x4];
    s32 m_2a4;
    u8 m_2a8;
    u8 unk_2a9[0x3];
    s32 m_2ac;
    s32 m_2b0;
    Unk_DllField_FMPair m_2b4;
    u8 unk_2bc[0x4];
    u8 m_2c0;
};
#endif
