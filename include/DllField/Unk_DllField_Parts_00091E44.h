#ifndef DLLFIELD_UNK_DLLFIELD_PARTS_00091E44_H
#define DLLFIELD_UNK_DLLFIELD_PARTS_00091E44_H

#include "types.h"

// read by DllField 00091E44: up to 16 parts of an object animated through +0x2C. Names by role.
class Unk_DllField_Anim_00091E44 {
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
    virtual s32 vf50(u32 id);
    virtual void vf51(u32 id, f32 value);
    virtual f32 GetFrame(u32 id);
    virtual void vf53(u32 id, f32 value);
    virtual f32 vf54(u32 id);
    virtual void vf55();
    virtual void vf56();
    virtual void vf57();
    virtual f32 GetEndFrame(u32 id);
    virtual void vf59();
    virtual void vf60();
    virtual void vf61();
    virtual s32 vf62(u32 id);
    virtual s32 vf63(u32 id);
    virtual void vf64(s32 a1, u32 id);
    virtual void vf65();
    virtual void vf66(s32 a1, s32 a2, s32 a3, u32 id, s32 a5, s32 a6);  // slot 66 (DllField 00016120)
};

// +0x1C: the four state bytes
struct Unk_DllField_PartsState_00091E44 {
    u8 m_0;
    u8 m_1;    // the current kind
    u8 m_2;    // the wanted kind
    u8 m_3;    // the step
};

struct Unk_DllField_Parts_00091E44 {
    u8 m_00[0xC];
    s32 m_0c;
    u8 m_10[0x1C - 0x10];
    Unk_DllField_PartsState_00091E44 m_1c;
    s32 m_20;
    u32 m_24;
    u8 m_28[4];
    Unk_DllField_Anim_00091E44 *m_2c;
    s32 m_30[0x10];
    u8 m_70[0x10];
    f32 m_80[0x10];
};

#endif
