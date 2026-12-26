#ifndef INCLUDE_DLLHOLOGRAMMAIL_UNK_DLLHOLOGRAMMAIL_OBJECTS4603_H
#define INCLUDE_DLLHOLOGRAMMAIL_UNK_DLLHOLOGRAMMAIL_OBJECTS4603_H
#include "types.h"
#include "DllHologramMail/HmList.h"
// objects only known by the fields these functions touch; names are guesses

// an object with a second base at +0x74: 0000C93C and 0000CE18 are entered through that base
struct Unk_DllHologramMail_CardHead {
    virtual void vf0();
    u8 unk_4[0x70];
};
struct Unk_DllHologramMail_CardListener {
    virtual void vf0();
};
struct Unk_DllHologramMail_Card : public Unk_DllHologramMail_CardHead, public Unk_DllHologramMail_CardListener {
    u8 unk_78[0x14];
    HmList *m_8c;
    u8 unk_90[8];
    s32 m_98;
    u8 unk_9c[4];
    s32 m_a0;
    u8 unk_a4[0x18];
    u8 m_bc;
};

// an object with a second base at +0x4: 0000D248 is entered through that base
struct Unk_DllHologramMail_KeyHead {
    virtual void vf0();
};
struct Unk_DllHologramMail_KeyListener {
    virtual void vf0();
};
struct Unk_DllHologramMail_KeyLog : public Unk_DllHologramMail_KeyHead, public Unk_DllHologramMail_KeyListener {
    u8 unk_8[0x22];
    u8 m_2a;
    u8 unk_2b[5];
    u32 m_30[20];
    u16 m_80;
};

// entry of the list at Unk_DllHologramMail_vtable_0000F2F8::m_8304; the text starts at +0xA
struct Unk_DllHologramMail_MailEntry {
    u16 m_0[5];
    u16 m_a[1];
};

// the handle at +0x10 of 0000BE7C's object and what it yields
struct Unk_DllHologramMail_AnimHandle;
struct Unk_DllHologramMail_Anim;
struct Unk_DllHologramMail_Anim {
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
    virtual void vf20(s32 index, s32 a2, f32 *color);
    virtual void vf21(s32 index, s32 a2, f32 *color);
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
    virtual void vf53();
    virtual void vf54();
    virtual void vf55();
    virtual void vf56();
    virtual void vf57();
    virtual void vf58();
    virtual void vf59();
    virtual void vf60();
    virtual void vf61();
    virtual void vf62();
    virtual void vf63();
    virtual void vf64(s32 a1, s32 a2);
    virtual void vf65();
    virtual void vf66(u32 a1, u32 a2, u32 a3, u32 a4, s32 a5, u32 a6);
};
struct Unk_DllHologramMail_AnimList {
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
    virtual s32 Count();
    virtual Unk_DllHologramMail_Anim *Get(s16 index);
};
struct Unk_DllHologramMail_AnimOwner {
    u8 unk_0[0x10];
    Unk_DllHologramMail_AnimHandle *m_10;
    u8 unk_14[0x24];
    u32 m_38;
};
#endif
