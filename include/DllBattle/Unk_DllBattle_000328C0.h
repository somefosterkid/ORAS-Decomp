#ifndef INCLUDE_DLLBATTLE_UNK_DLLBATTLE_000328C0_H
#define INCLUDE_DLLBATTLE_UNK_DLLBATTLE_000328C0_H
#include "types.h"
// guessed names: only the offsets and vtable slots are the game's
struct Unk_DllBattle_000328C0_Party {
    u8 pad_0[0x18];
    u8 m_18;    // member count
};
class Unk_DllBattle_000328C0_Module {
public:
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual void vf03();
    virtual void vf04();
    virtual void vf05();
    virtual void vf06();
    virtual void vf07();
    virtual void vf08();
    virtual void vf09();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual Unk_DllBattle_000328C0_Party *vf17();
    virtual Unk_DllBattle_000328C0_Party *vf18();
    virtual Unk_DllBattle_000328C0_Party *vf19(s32 side);
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual s32 vf29();
    virtual void vf30();
    virtual void vf31();
    virtual s32 vf32();
};
struct Unk_DllBattle_000328C0 {
    Unk_DllBattle_000328C0_Module *m_0;
};
#endif
