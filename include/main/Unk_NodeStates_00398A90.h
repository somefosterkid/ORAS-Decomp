// The class of 0x00398A90: a model with an 8-byte state per node (joint). Class name unknown, names are guesses.
#ifndef INCLUDE_MAIN_UNK_NODESTATES_00398A90_H
#define INCLUDE_MAIN_UNK_NODESTATES_00398A90_H
#include "types.h"

struct Unk_NodeDef_00398A90 {   // 100 bytes
    u8 m_unk0[4];
    u16 m_parent;               // +0x4, 0xffff: no parent
    u8 m_unk6[0x64 - 6];
};
struct Unk_NodeRes_00398A90 {
    u8 m_unk0[0x70];
    Unk_NodeDef_00398A90 *m_nodes;
};
struct Unk_NodeState_00398A90 { // 8 bytes
    s32 m_state;
    u32 m_4;
};
class Unk_NodeStates_00398A90 {
public:
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3(); virtual void vf4(); virtual void vf5();
    virtual void vf6(); virtual void vf7(); virtual void vf8(); virtual void vf9(); virtual void vf10(); virtual void vf11();
    virtual void vf12(); virtual void vf13(); virtual void vf14(); virtual void vf15(); virtual void vf16(); virtual void vf17();
    virtual void vf18(); virtual void vf19(); virtual void vf20(); virtual void vf21();
    virtual s32 GetNodeCount();                 // slot 22
    virtual s32 FindNode(const char *name);     // slot 23
    u8 m_unk4[0x28 - 4];
    Unk_NodeRes_00398A90 *m_res;                // +0x28
    u8 m_unk2C[0x154 - 0x2c];
    Unk_NodeState_00398A90 *m_states;           // +0x154

    const Unk_NodeDef_00398A90 *GetNode(s32 i) const { return &m_res->m_nodes[i]; }
    bool IsBelow(s32 node, s32 ancestor) const {
        if (ancestor >= 0 && node >= 0) {
            u16 i = node;
            while (i != 0xffff) {
                i = GetNode(i)->m_parent;
                if (i == ancestor) {
                    return true;
                }
            }
        }
        return false;
    }
};
#endif
