#ifndef DLLBATTLE_BTL_SEQ0005FA68_H
#define DLLBATTLE_BTL_SEQ0005FA68_H
#include "types.h"
#include "Unk_Rec16_DllBattle_000612F4.h"
struct Unk_main_Heap;
// State-machine object of sub_DllBattle_0005FA68, from its own accesses; names are guesses.
struct Btl_Step0005FA68 {
    virtual ~Btl_Step0005FA68();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(s32 arg);
    virtual void vf5();
    virtual void vf6(Unk_Rec16_DllBattle_000612F4 *rec);
};
struct Btl_Step0005FA68_50 : Btl_Step0005FA68 {
    u8 unk_4[0x2C8];
};
struct Btl_Step0005FA68_54 : Btl_Step0005FA68 {
    u8 unk_4[0xFC];
};
struct Btl_Step0005FA68_58 : Btl_Step0005FA68 {
    u8 unk_4[0xF0];
};
struct Btl_Step0005FA68_5C : Btl_Step0005FA68 {
    u8 unk_4[0xD8];
    u8 m_dc;  // +0xDC
};
struct Btl_Work0005FA68 {
    u8 unk_0[0x1C];
    Unk_main_Heap *m_1c;
    u8 unk_20[0xC];
    void *m_2c;
    u8 unk_30[0x50];
    void *m_80;
};
struct Btl_Param0005FA68 {
    u8 unk_0[0x9C4];
    void *m_9c4;
};
struct Btl_Ctx0005FA68 {
    Btl_Work0005FA68 *m_work;
    Btl_Param0005FA68 *m_param;
};
struct Btl_Seq0005FA68 {
    u8 unk_0[0x38];
    Btl_Ctx0005FA68 m_ctx;  // +0x38
    u8 unk_40[8];
    u8 m_state;  // +0x48
    u8 unk_49[3];
    Btl_Step0005FA68 *m_4c;
    Btl_Step0005FA68_50 *m_50;
    Btl_Step0005FA68_54 *m_54;
    Btl_Step0005FA68_58 *m_58;
    Btl_Step0005FA68_5C *m_5c;
    Btl_Step0005FA68 *m_60;
    Btl_Step0005FA68 *m_64;
    u8 unk_68[0xC];
    u8 m_74;
    u8 m_75;
    u8 m_76;
    u8 unk_77;
    u8 m_78;
};
#endif
