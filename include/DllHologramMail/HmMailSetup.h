#ifndef INCLUDE_DLLHOLOGRAMMAIL_HMMAILSETUP_H
#define INCLUDE_DLLHOLOGRAMMAIL_HMMAILSETUP_H
#include <stddef.h>
#include "types.h"

class Unk_main_Heap;
class HmMailScreen;

extern "C" void *sub_DllHologramMail_000001A8(u32 size, Unk_main_Heap *heap);

inline void *operator new(size_t size, Unk_main_Heap *heap) throw() {
    return sub_DllHologramMail_000001A8(size, heap);
}

struct HmMailPair {
    u32 m_0;
    u32 m_4;
};

struct HmMailOwner {
    u32 unk_0;
    Unk_main_Heap *m_4;
    Unk_main_Heap *m_8;
    HmMailPair m_c;
};

struct HmMailEntry {
    u8 m_0;
    u8 unk_1[0x1b];
};

struct HmMailHead {
    u16 m_0;
    u8 m_2;
    u8 m_3;
    const void *m_4;
};

struct HmMailParam {
    HmMailHead m_0;
    u32 m_8;
};

struct HmMailDesc {
    u32 m_0;
    u32 m_4;
    u32 m_8;
    u32 m_c;
};

struct HmMailBlock {
    f32 m_0, m_1, m_2, m_3, m_4, m_5, m_6, m_7;
    void operator=(const HmMailBlock &o) {
        f32 a = o.m_0, b = o.m_1, c = o.m_2, d = o.m_3;
        f32 e = o.m_4, f = o.m_5, g = o.m_6, h = o.m_7;
        m_0 = a; m_1 = b; m_2 = c; m_3 = d;
        m_4 = e; m_5 = f; m_6 = g; m_7 = h;
    }
};

struct HmMailMtx {
    HmMailBlock m_0;
    HmMailBlock m_20;
};

class HmMailModel {
public:
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
    virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
    virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34();
    virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44();
    virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49();
    virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54();
    virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
    virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64();
    virtual void vf104(HmMailPair pair, u32 a, u32 b, const HmMailDesc *desc);
};

class HmMailEffect {
public:
    HmMailEffect() : m_28(0), m_30(1), m_34(0), m_38(0), m_3c(0) {}
    virtual ~HmMailEffect();
    u8 unk_4[0x24];
    u32 m_28;
    u8 unk_2c[4];
    u8 m_30;
    u32 m_34;
    u32 m_38;
    u32 m_3c;
};

class HmMailNode {
public:
    HmMailNode(HmMailOwner *owner, u8 type, HmMailScreen *screen, u32 index);
    virtual ~HmMailNode();
    HmMailOwner *m_4;
    u8 m_8;
    HmMailScreen *m_c;
    s32 m_10;
    HmMailModel *m_14;
    void *m_18;
    void *m_1c;
    u8 m_20;
    HmMailEffect *m_24;
    u8 m_28;
    u8 unk_29[0xc];
    u8 m_35;
    u32 unk_38;
    u32 m_3c;
};

class HmMailScreen {
public:
    u32 unk_0;
    HmMailOwner *m_4;
    void *m_8;
    HmMailNode *m_c[4];
    u32 m_1c;
    u8 m_20;
    u8 unk_21[0xf];
    u32 *m_30;
    u32 unk_34;
    HmMailEntry m_38[4];
    void *m_a8;
    u8 m_ac;
    u8 m_ad;
    u8 m_ae;
    u8 unk_af[5];
    HmMailMtx *m_b4;
    HmMailMtx m_b8;
    HmMailMtx m_f8;
};
#endif
