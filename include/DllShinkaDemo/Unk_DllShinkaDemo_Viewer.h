#ifndef INCLUDE_DLLSHINKADEMO_UNK_DLLSHINKADEMO_VIEWER_H
#define INCLUDE_DLLSHINKADEMO_UNK_DLLSHINKADEMO_VIEWER_H

#include "types.h"
#include "types.h"
#include "DllShinkaDemo/Unk_DllShinkaDemo_Owned.h"
#include "DllShinkaDemo/Unk_DllShinkaDemo_MsgCallback.h"

struct Unk_DllShinkaDemo_Work;
struct Unk_DllShinkaDemo_Source;
class Unk_DllShinkaDemo_Viewer : public Unk_DllShinkaDemo_MsgCallback {
public:
    virtual ~Unk_DllShinkaDemo_Viewer();  // DllShinkaDemo:0x000017A0

    u8 unk_4[0x4];
    Unk_DllShinkaDemo_Source *m_8;
    u8 unk_c[0x8];
    s32 m_14;
    Unk_DllShinkaDemo_Owned *m_18;
    Unk_DllShinkaDemo_Owned *m_1c;
    Unk_DllShinkaDemo_Owned *m_20;
    Unk_DllShinkaDemo_Owned *m_24;
    u8 unk_28[0x10];
    Unk_DllShinkaDemo_Work *m_38;
    u8 unk_3c[0xc];
    Unk_DllShinkaDemo_Owned *m_48;
    Unk_DllShinkaDemo_Owned *m_4c;
    Unk_DllShinkaDemo_Owned *m_50;
    u8 unk_54[0x18];
    Unk_DllShinkaDemo_Owned *m_6c;
    Unk_DllShinkaDemo_Owned *m_70;
    Unk_DllShinkaDemo_Owned *m_74;
    Unk_DllShinkaDemo_Work *m_78;
    u8 unk_7c[0x14];
};

#endif
