#ifndef DLLBATTLE_BTL_SEQ0005FA68_H
#define DLLBATTLE_BTL_SEQ0005FA68_H
#include "types.h"
#include "Unk_Rec16_DllBattle_000612F4.h"
struct Unk_main_Heap;
struct Unk_DllBattle_PokeParam;
struct Unk_00061A04_0007C71C;
// State-machine object of sub_DllBattle_0005FA68, from its own accesses; names are guesses.
struct Btl_Step0005FA68 {
    virtual ~Btl_Step0005FA68();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(s32 arg);
    virtual void vf5();
};
// What each step's slot 6 takes; every step class has its own argument record.
struct Btl_PokeArg0005FA68 {
    Unk_DllBattle_PokeParam *m_0;
    u8 m_4;
};
struct Btl_ItemArg0005FA68 {
    u32 m_0;  // the step +0x68's choice, also kept in the sequence at +0x7C
    u8 m_4;
    u8 m_5;
    Unk_DllBattle_PokeParam *m_8;
    u8 m_c;
    u8 m_d;
};
struct Btl_Step0005FA68_50 : Btl_Step0005FA68 {
    u8 unk_4[0x2C8];
};
struct Btl_Step0005FA68_54 : Btl_Step0005FA68 {
    virtual void vf6(Unk_Rec16_DllBattle_000612F4 *rec);
    u8 unk_4[0xFC];
};
struct Btl_Step0005FA68_58 : Btl_Step0005FA68 {
    virtual void vf6(Btl_PokeArg0005FA68 *arg);
    u8 unk_4[0xF0];
};
struct Btl_Step0005FA68_5C : Btl_Step0005FA68 {
    u8 unk_4[0xD8];
    u8 m_dc;  // +0xDC
    u8 GetDC() const;  // removed getter of m_dc
};
struct Btl_Step0005FA68_68 : Btl_Step0005FA68 {
    // one-instruction getters armlink inlined and dropped (bodies: src/DllBattle/removed/BtlSeqStepGetters.cpp)
    u8 GetResult() const;
    u32 GetItem() const;
    u8 unk_4[0xDC];
    u8 m_e0;
    u8 unk_e1[3];
    u32 m_e4;
};
struct Btl_Step0005FA68_6C : Btl_Step0005FA68 {
    virtual void vf6(Btl_ItemArg0005FA68 *arg);
};
struct Btl_Work0005FA68 {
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
    virtual Unk_00061A04_0007C71C *vf17();
    u8 unk_4[0x18];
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
    u8 unk_40;
    u8 m_41[6];
    u8 unk_47;
    u8 m_state;  // +0x48
    u8 unk_49[3];
    Btl_Step0005FA68 *m_4c;
    Btl_Step0005FA68_50 *m_50;
    Btl_Step0005FA68_54 *m_54;
    Btl_Step0005FA68_58 *m_58;
    Btl_Step0005FA68_5C *m_5c;
    Btl_Step0005FA68 *m_60;
    Btl_Step0005FA68 *m_64;
    Btl_Step0005FA68_68 *m_68;
    Btl_Step0005FA68_6C *m_6c;
    u8 unk_70[4];
    u8 m_74;
    u8 m_75;
    u8 m_76;
    u8 m_77;
    u8 m_78;
    u8 unk_79[3];
    u32 m_7c;
};
#endif
