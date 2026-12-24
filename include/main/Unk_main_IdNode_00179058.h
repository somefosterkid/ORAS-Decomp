#ifndef MAIN_UNK_MAIN_IDNODE_00179058_H
#define MAIN_UNK_MAIN_IDNODE_00179058_H
#include "types.h"
// g6t961: the node handled by code.bin 0x001790D8 (rev2): slot 21 returns the paired node, slot 22 takes the owner's
// key; the u16 at +0x20 is an id the caller keeps across slot 22. Offsets, widths and slots are the game's, names are guesses.
class Unk_main_IdNode_00179058 {
public:
    virtual void vf0() = 0;
    virtual void vf1() = 0;
    virtual void vf2() = 0;
    virtual void vf3() = 0;
    virtual void vf4() = 0;
    virtual void vf5() = 0;
    virtual void vf6() = 0;
    virtual void vf7() = 0;
    virtual void vf8() = 0;
    virtual void vf9() = 0;
    virtual void vf10() = 0;
    virtual void vf11() = 0;
    virtual void vf12() = 0;
    virtual void vf13() = 0;
    virtual void vf14() = 0;
    virtual void vf15() = 0;
    virtual void vf16() = 0;
    virtual void vf17() = 0;
    virtual void vf18() = 0;
    virtual void vf19() = 0;
    virtual void vf20() = 0;
    virtual Unk_main_IdNode_00179058 *vf21() = 0;
    virtual void vf22(u32 key) = 0;
    void SetId(u16 id);   // body in src/main/removed/IdNodeSetId.cpp (armlink inlined it)
    u8 unk_4[0x1C];
    u16 m_id20;
};
// the owner: +8 is the key handed to slot 22
struct Unk_main_IdNodeOwner_00179058 {
    u8 unk_0[8];
    u32 m_key8;
};
// the manager returned by code.bin 0x00178A6C (rev2); +0xC is handed on with the paired node
struct Unk_main_IdNodeMgr_001789EC {
    u8 unk_0[0xC];
    void *m_linkC;
};
extern "C" Unk_main_IdNodeMgr_001789EC *sub_main_001789EC();
extern "C" s32 sub_main_001790B8(void *link, Unk_main_IdNode_00179058 *node);
#endif
