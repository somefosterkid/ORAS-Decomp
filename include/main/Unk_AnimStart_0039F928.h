#ifndef MAIN_UNK_ANIMSTART_0039F928_H
#define MAIN_UNK_ANIMSTART_0039F928_H
#include "types.h"
#include "Unk_main_vtable_005DE1A0.h"
// Types used by code.bin 0x0039F928; offsets are the game's, names are ours.
struct Unk_ResAnim_0039F928 {
    u8 unk_00[0x18];
    s32 m_18;
};
struct Unk_AnimRes_0039F928 {
    u8 unk_00[8];
    u32 m_8;
    u32 m_c;
    u8 unk_10[0xd];
    u8 m_1d;
    u8 unk_1e[2];
    const Unk_ResAnim_0039F928 *m_20;
};
class Unk_Allocator_0039F928 {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void *Alloc(u32 size, s32 align);
};
// the evaluator object made for state 2 (0x74 bytes)
class Unk_Evaluator_0039F928 : public Unk_main_Owner {
public:
    u8 unk_04[0x70];
};
struct Unk_EvaluatorDesc_0039F928 {
    Unk_EvaluatorDesc_0039F928() : m_maxMembers(0x40), m_maxObjects(0x40), m_isCache(0) {}
    const Unk_ResAnim_0039F928 *m_anim;
    s32 m_maxMembers;
    s32 m_maxObjects;
    s8 m_isCache;
};
#endif
