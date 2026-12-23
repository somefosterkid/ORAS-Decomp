#ifndef INCLUDE_UNK_DLLPOKE3SELECT_000015A0_TYPES_H
#define INCLUDE_UNK_DLLPOKE3SELECT_000015A0_TYPES_H
#include "types.h"

struct Unk_DllPoke3Select_000015A0_Pair {
    u32 m_0;
    u32 m_4;
};

struct Unk_DllPoke3Select_000015A0_Info {
    s32 m_0;
    s32 m_4;
    s32 m_8;
    s32 m_c;
};

struct Unk_DllPoke3Select_000015A0_Entry {
    f32 m_0[3];
    f32 m_c[3];
};

struct Unk_DllPoke3Select_000015A0_Res {
    u8 unk_0[0xC];
    u32 *m_c;
};

struct Unk_DllPoke3Select_000015A0_Scene {
    u8 unk_0[0x38];
    void *m_38;
};

struct Unk_DllPoke3Select_000015A0_ViewInfo {
    u8 unk_0[0x14];
    Unk_DllPoke3Select_000015A0_Scene *m_14;
};

class Unk_DllPoke3Select_000015A0_Motion {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(Unk_DllPoke3Select_000015A0_Pair a, u32 b, s32 c);
};

class Unk_DllPoke3Select_000015A0_Model {
public:
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3();
    virtual void vf4(); virtual void vf5(); virtual void vf6(); virtual void vf7();
    virtual void vf8(); virtual void vf9(); virtual void vf10(); virtual void vf11();
    virtual void vf12(); virtual void vf13(); virtual void vf14(); virtual void vf15();
    virtual void vf16(); virtual void vf17(); virtual void vf18(); virtual void vf19();
    virtual void vf20(); virtual void vf21(); virtual void vf22(); virtual void vf23();
    virtual void vf24(); virtual void vf25(); virtual void vf26(); virtual void vf27();
    virtual void vf28(); virtual void vf29(); virtual void vf30(); virtual void vf31();
    virtual void vf32(); virtual void vf33(); virtual void vf34(); virtual void vf35();
    virtual void vf36(); virtual void vf37(); virtual void vf38(); virtual void vf39();
    virtual void vf40(); virtual void vf41(); virtual void vf42(); virtual void vf43();
    virtual void vf44(); virtual void vf45(); virtual void vf46(); virtual void vf47();
    virtual void vf48(); virtual void vf49(); virtual void vf50(); virtual void vf51();
    virtual void vf52();
    virtual void vf53(s32 a, f32 b);
    virtual void vf54(); virtual void vf55(); virtual void vf56(); virtual void vf57();
    virtual void vf58(); virtual void vf59(); virtual void vf60(); virtual void vf61();
    virtual void vf62(); virtual void vf63();
    virtual void vf64(s32 a, s32 b);
    virtual void vf65(Unk_DllPoke3Select_000015A0_Pair a, u32 b, s32 c, Unk_DllPoke3Select_000015A0_Info *d);
    virtual void vf66(u32 a, Unk_DllPoke3Select_000015A0_Motion *b, s32 c, s32 d, s32 e, s32 f);
};
#endif
