#ifndef INCLUDE_DLLSEQUENCE_UNK_DLLSEQUENCE_ANIMCMD_H
#define INCLUDE_DLLSEQUENCE_UNK_DLLSEQUENCE_ANIMCMD_H
#include "types.h"

// DllSequence 00008CC0: a command that starts an animation on the slot's model and waits for its end frame.
// Layout from the game's accesses; names are guesses.
class Unk_DllSequence_AnimModel {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual void vf50();
    virtual void vf51();
    virtual void vf52();
    virtual void SetSpeed(s32 anim, f32 speed);  // slot 53 (+0xD4)
    virtual void vf54();
    virtual void vf55();
    virtual void vf56();
    virtual void vf57();
    virtual f32 GetLength(s32 anim);              // slot 58 (+0xE8)
    virtual void vf59();
    virtual void vf60();
    virtual void vf61();
    virtual void vf62();
    virtual void vf63();
    virtual void vf64(s32 a1, s32 anim);          // slot 64 (+0x100)
    virtual void vf65();
    virtual void vf66(s32 a1, s32 a2, s32 a3, s32 anim, s32 a5, s32 a6);  // slot 66 (+0x108)
};

struct Unk_DllSequence_AnimContext {
    u8 unk_0[8];
    s32 m_8;
    u8 unk_C[0x74];
    s32 m_80;
};

struct Unk_DllSequence_AnimSlot {
    u8 unk_0[8];
    Unk_DllSequence_AnimModel *m_8;
    u8 unk_C[0xc];
};

class Unk_DllSequence_AnimCmd {
public:
    u8 unk_0[0xc];
    Unk_DllSequence_AnimContext *m_c;
    Unk_DllSequence_AnimSlot *m_10;
    u8 unk_14[4];
    s32 m_18;  // slot index
    s32 m_1c;  // current frame
    s32 m_20;  // end frame
    u8 unk_24[0x10];
    s32 m_34;  // animation id
    s32 m_38;
    u8 unk_3C[4];
    s32 m_40;
};
#endif
