#ifndef MAIN_UNK_NODEMTXSET_0039752C_H
#define MAIN_UNK_NODEMTXSET_0039752C_H
#include "types.h"
#include "MathTypes.h"
// Names are ours: only the offsets and virtual slots are taken from sub_main_0039752C.
struct Unk_NodeInfo_0039752C {
    u8 unk_0[4];
    u16 m_id4;
    u8 unk_6[0x5E];
};
struct Unk_NodeRes_0039752C {
    u8 unk_0[0x70];
    Unk_NodeInfo_0039752C *m_nodes70;
};
struct Unk_NodePose_0039752C {
    u32 unk_0;
    f32 m_scale4[3];
    Mtx34 m_mtx10;
};
struct Unk_NodeLink_0039752C {
    s32 m_source0;
    s32 m_parent4;
};
class Unk_NodeMtxSet_0039752C {
public:
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3();
    virtual void vf4(); virtual void vf5(); virtual void vf6(); virtual void vf7();
    virtual void vf8(); virtual void vf9(); virtual void vf10(); virtual void vf11();
    virtual void vf12(); virtual void vf13(); virtual void vf14(); virtual void vf15();
    virtual void vf16(); virtual void vf17(); virtual void vf18(); virtual void vf19();
    virtual void vf20(); virtual void vf21();
    virtual s32 vf22();
    virtual void vf23(); virtual void vf24(); virtual void vf25();
    virtual const Mtx34 *vf26(s32 index);
    virtual void vf27();
    virtual void vf28(s32 index, const Mtx34 *mtx);

    u8 unk_4[0x24];
    Unk_NodeRes_0039752C *m_res28;
    u8 unk_2C[0x18];
    Unk_NodePose_0039752C *m_poses44;
    u8 unk_48[0x3C];
    Mtx34 m_base84;
    u8 unk_B4[0xA0];
    Unk_NodeLink_0039752C *m_links154;
};
#endif
