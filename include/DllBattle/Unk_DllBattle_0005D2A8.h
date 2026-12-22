#ifndef DLLBATTLE_UNK_DLLBATTLE_0005D2A8_H
#define DLLBATTLE_UNK_DLLBATTLE_0005D2A8_H
#include "types.h"

// g6t1172: model driven by sub_DllBattle_0005D2A8 (slots 0x100 reset, 0xD4 set frame, 0xCC set rate).
class Unk_DllBattle_FrameModel {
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
    virtual void v70();
    virtual void v74();
    virtual void v78();
    virtual void v7C();
    virtual void v80();
    virtual void v84();
    virtual void v88();
    virtual void v8C();
    virtual void v90();
    virtual void v94();
    virtual void v98();
    virtual void v9C();
    virtual void vA0();
    virtual void vA4();
    virtual void vA8();
    virtual void vAC();
    virtual void vB0();
    virtual void vB4();
    virtual void vB8();
    virtual void vBC();
    virtual void vC0();
    virtual void vC4();
    virtual void vC8();
    virtual void SetStep(int ch, f32 step);
    virtual void vD0();
    virtual void SetFrame(int ch, f32 frame);
    virtual void vD8();
    virtual void vDC();
    virtual void vE0();
    virtual void vE4();
    virtual void vE8();
    virtual void vEC();
    virtual void vF0();
    virtual void vF4();
    virtual void vF8();
    virtual void vFC();
    virtual void SetMode(int ch, int mode);
};
struct Unk_DllBattle_0005D2A8_Sub {
    u8 m_00[0xF4];
    Unk_DllBattle_FrameModel *m_F4;
};
struct Unk_DllBattle_0005D2A8_Obj {
    u8 m_00[0xF4];
    Unk_DllBattle_FrameModel *m_F4;
    u8 m_F8[0x170 - 0xF8];
    void *m_170;
    u8 m_174[0x1EC - 0x174];
    Unk_DllBattle_0005D2A8_Sub *m_1EC;
};

#endif
