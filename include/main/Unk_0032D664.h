#ifndef UNK_0032D664_H
#define UNK_0032D664_H

#include "types.h"

struct Unk_MgrLock_0032D664 {
    u8 pad_0[4];
    s8 m_4;
};

struct Unk_Mgr_0032D664 {
    u8 pad_0[8];
    Unk_MgrLock_0032D664 *m_8;
};

class Unk_Src_0032D664 {
public:
    virtual void vf_00();
    virtual void vf_04();
    virtual void vf_08();
    virtual void vf_0C();
    virtual void vf_10();
    virtual void vf_14();
    virtual void *vf_18(void *node, const char *group, const char *name, s32 index);

    void *Find(void *node, const char *group, const char *name, s32 index) {
        if (m_4 == 0) {
            return 0;
        }
        return vf_18(node, group, name, index);
    }

    s8 m_4;
};

struct Unk_DirHead_0032D664 {
    u8 pad_0[0xC];
};

struct Unk_DirBase_0032D664 {
    u8 pad_0[4];
};

struct Unk_Dir_0032D664 : public Unk_DirHead_0032D664, public Unk_DirBase_0032D664 {
};

struct Unk_Pair_0032D664 {
    s32 m_0;
    s32 m_4;
};

struct Unk_Self_0032D664 {
    u8 pad_0[4];
    Unk_Mgr_0032D664 *m_4;
    u8 m_8[8];
    Unk_Pair_0032D664 m_10;
    u8 pad_18[0xD8];
    s32 m_F0;
    u8 pad_F4[0x1C];
    Unk_Dir_0032D664 *m_110;
    Unk_Src_0032D664 *m_114;
};

struct Unk_TargetSub_0032D664 {
    u8 pad_0[0x38];
    void *m_38;
};

struct Unk_Target_0032D664 {
    u8 pad_0[0x10];
    Unk_TargetSub_0032D664 *m_10;
    u8 pad_14[0x98];
    s32 m_AC;
};

struct Unk_Param_0032D664 {
    s32 m_0;
    s32 m_4[4];
    s32 m_14;
    u8 m_18;
    s8 m_19;
};

struct Unk_Override_0032D664 {
    void *m_0;
    void *m_4;
    s32 m_8[4];
};

struct Unk_Elem_0017AC00 {
    Unk_Elem_0017AC00();
    s32 m_0;
    void *m_4;
};

struct Unk_Id_0032D664 {
    Unk_Id_0032D664() {
        m_0 = -1;
        m_4 = 0;
    }
    s32 m_0;
    void *m_4;
};

struct Unk_Out_0032D664 {
    void *m_0;
    void *m_4[4];
    void *m_14[4];
    u8 m_24[4];
};

struct Unk_Info_0032D664 {
    s32 m_0;
    bool m_4;
    s32 m_8;
};

#endif
