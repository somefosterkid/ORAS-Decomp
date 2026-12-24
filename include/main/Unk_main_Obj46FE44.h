#ifndef INCLUDE_UNK_MAIN_OBJ46FE44_H
#define INCLUDE_UNK_MAIN_OBJ46FE44_H
#include "types.h"
#include "Vec3.h"

struct Unk_Owner46FE44 {
    u32 m_0;
    void *m_4;  // heap
};

struct Unk_Ctx46FE44 {
    Unk_Owner46FE44 *m_0;
    Unk_Owner46FE44 *m_4;
};

struct Unk_Range46FE44 {
    u32 m_0;
    u32 m_4;
};

struct Unk_Rec46FE44 {
    u32 m_0;
    u32 m_4;
};

struct Unk_Desc46FE44 {
    u32 m_0;
    u32 m_4;
    u32 m_8;
    u32 m_c;
};

struct Unk_NameDesc46FE44 {
    const void *m_0;
    u32 m_4;
    u32 m_8;
    u32 m_c;
};

struct Unk_Anim46FE44 {
    virtual ~Unk_Anim46FE44();
    u8 unk_4[0x48];
};

struct Unk_Node46FE44 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(Unk_Ctx46FE44 ctx, Unk_Anim46FE44 *anim, s32 index);
    u8 unk_4[0xC];
};

struct Unk_Model46FE44 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(Unk_Ctx46FE44 ctx, Unk_Anim46FE44 *anim, s32 a, Unk_Rec46FE44 *rec);
    u8 unk_4[0x15C];
};

struct Unk_Chara46FE44 : public Unk_Model46FE44 {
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
    virtual void vf64();
    virtual void vf65(Unk_Ctx46FE44 ctx, Unk_Anim46FE44 *anim, s32 a, Unk_Desc46FE44 *desc);
    u8 unk_160[0x28];
    s32 m_188;
    u8 unk_18c[0x3978];
};

struct Unk_Ids46FE44 {
    s32 m_0;
    s32 m_4;
    s32 m_8;
    s32 m_c;
};

struct Unk_Res46FE44 {
    u32 m_0;
};

struct Unk_Param46FE44 {
    u8 unk_0[4];
    u8 m_4;
    u8 unk_5[3];
    s32 m_8;
    u8 m_c;
    u8 m_d;
};

struct Unk_Setting46FE44 {
    u8 unk_0[0x18];
    void *m_18;
    void *m_1c;
    void *m_20;
    void *m_24;
    void *m_28;
};

struct Unk_main_Obj46FE44 {
    u8 unk_0[0xC];
    Unk_Ctx46FE44 m_c;
    u8 unk_14[0x194];
    void *m_1a8;
    void *m_1ac;
    void *m_1b0;
    s32 m_1b4;
    Unk_Anim46FE44 *m_1b8;
    Unk_Node46FE44 **m_1bc;
    s32 m_1c0;
    Unk_Anim46FE44 *m_1c4;
    Unk_Node46FE44 **m_1c8;
    Unk_Anim46FE44 *m_1cc;
    Unk_Model46FE44 *m_1d0;
    Unk_Chara46FE44 *m_1d4;
    Unk_Anim46FE44 *m_1d8;
    Unk_Model46FE44 *m_1dc;
    Unk_Anim46FE44 *m_1e0;
    Unk_Model46FE44 *m_1e4;
    u8 unk_1e8[8];
    void *m_1f0;
    u8 unk_1f4[0x18];
    Unk_Res46FE44 m_20c;
    u8 unk_210[4];
    Unk_Res46FE44 m_214;
    Unk_Res46FE44 m_218;
    u8 unk_21c[4];
    Unk_Res46FE44 m_220;
    u8 unk_224[0x28];
    Vec3 m_24c;
    u8 unk_258[0xCC];
    s32 m_324;
    Unk_Ids46FE44 **m_328;
    u8 unk_32c[0xB];
    u8 m_337;
    u8 unk_338[0xC];
    u8 m_344;
    u8 m_345;
    u8 m_346;
    u8 m_347;
    u8 unk_348[0x38];
    u8 m_380;
    u8 unk_381[3];
    s32 m_384;
    u8 unk_388[0xC];
    u8 m_394;
    u8 unk_395[0x3F];
    u8 m_3d4;
    u8 unk_3d5[7];
    s32 m_3dc;
    s32 m_3e0;
    u8 unk_3e4[0x64];
    Unk_Setting46FE44 *m_448;
};

#endif
