#ifndef UNK_SCREENEFFECTSTEP_00000320_H
#define UNK_SCREENEFFECTSTEP_00000320_H
#include "types.h"
#include "Unk_Rec28_0036DC68.h"

struct Unk_ScreenEffectVec3_00000320 {
    f32 x;
    f32 y;
    f32 z;
};

struct Unk_ScreenEffectMtx34_00000320 {
    f32 m[3][4];
};

struct Unk_ScreenEffectPair_00000320 {
    s32 m_0;
    s32 m_4;
    Unk_ScreenEffectPair_00000320(s32 a, s32 b) : m_0(a), m_4(b) {}
};

// Stack request handed to the loader by address.
struct Unk_ScreenEffectRequest_00000320 {
    u8 m_0;
    u32 m_4;
    u32 m_8;
    u8 m_c;
    s32 m_10;
    Unk_Rec28_Source *m_14;
    Unk_Rec28_Source *m_18;
    u32 m_1c;
    void **m_20;
    u32 *m_24;
};

// Archive reader kept on the stack.
struct Unk_ScreenEffectReader_00000320 {
    u32 m_0[4];
};

class Unk_ScreenEffectPart_00000320 {
public:
    virtual ~Unk_ScreenEffectPart_00000320();
    virtual void vf2();
    virtual void vf3(void *a, void *b, void *tex, s32 flag);
};

class Unk_ScreenEffectHeld_00000320 {
public:
    virtual ~Unk_ScreenEffectHeld_00000320();
};

class Unk_ScreenEffectModel_00000320 {
public:
    virtual ~Unk_ScreenEffectModel_00000320();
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
    virtual void vf53(s32 index, f32 value);
    virtual void vf54();
    virtual void vf55();
    virtual void vf56();
    virtual void vf57();
    virtual void vf58();
    virtual void vf59();
    virtual void vf60();
    virtual s32 vf61(s32 index);
    virtual void vf62();
    virtual void vf63();
    virtual void vf64();
    virtual void vf65(void *a, void *b, void *tex, s32 flag, const Unk_ScreenEffectPair_00000320 &pair);
    virtual void vf66(void *a, void *b, s32 c, s32 flag, const Unk_ScreenEffectPair_00000320 &pair);

    u8 unk_4[0xe0];
    u32 m_e4;
    u8 unk_e8[0x18];
    Unk_ScreenEffectMtx34_00000320 m_100;
};

struct Unk_ScreenEffectField_00000320 {
    u8 unk_0[0x34];
    void *m_34;
    u8 unk_38[0xa6c];
    void *m_aa4;
};

struct Unk_ScreenEffectArg_00000320 {
    u8 unk_0[0x48];
    void *m_48;
};

struct Unk_ScreenEffectStep_00000320 {
    u8 unk_0[0x18];
    s32 m_18;
    u32 m_1c;
    u32 m_20;
    u32 m_24;
    u32 m_28;
    u32 m_2c;
    void *m_30;
    void *m_34;
    Unk_Rec28_Source *m_38;
    Unk_ScreenEffectHeld_00000320 *m_3c;
    Unk_ScreenEffectHeld_00000320 *m_40;
    Unk_ScreenEffectHeld_00000320 *m_44[3];
    Unk_ScreenEffectPart_00000320 *m_50;
    Unk_ScreenEffectPart_00000320 *m_54;
    Unk_ScreenEffectModel_00000320 *m_58;
    void *m_5c;
    u32 m_60;
    void *m_64[3];
};

#endif
