#ifndef DLLBATTLE_BTL_SEQ0005FA68_H
#define DLLBATTLE_BTL_SEQ0005FA68_H
#include "types.h"
#include "Unk_Rec16_DllBattle_000612F4.h"
struct Unk_main_Heap;
struct Unk_DllBattle_PokeParam;
struct Unk_00061A04_0007C71C;
struct Unk_000D2338;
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
// The command menu's six entries (filled by sub_DllBattle_0003567C).
struct Btl_MenuEntry0005FA68 {
    u8 m_0;
    u8 m_1;
    s32 m_4;
};
struct Btl_MenuArg0005FA68 {
    Btl_MenuArg0005FA68() : m_1(0), m_2(0), m_3(1), m_8(6), m_c() {
        for (s32 i = 0; i < 6; i++) {
            m_c[i].m_0 = 0;
            m_c[i].m_1 = 0;
            m_c[i].m_4 = 0;
        }
    }
    u8 m_0;
    u8 m_1;
    u8 m_2;
    u8 m_3;
    s32 m_4;
    u8 m_8;
    Btl_MenuEntry0005FA68 m_c[6];
};
struct Btl_Step0005FA68_50 : Btl_Step0005FA68 {
    virtual void vf6(Btl_MenuArg0005FA68 *arg);
    u8 unk_4[0x2C8];
};
struct Btl_Step0005FA68_54 : Btl_Step0005FA68 {
    virtual void vf6(Unk_Rec16_DllBattle_000612F4 *rec);
    u8 GetE4() const;  // removed getter of m_e4
    u8 unk_4[0xE0];
    u8 m_e4;  // +0xE4: the command chosen
    u8 unk_e5[0x1B];
};
struct Btl_Step0005FA68_58 : Btl_Step0005FA68 {
    virtual void vf6(Btl_PokeArg0005FA68 *arg);
    u8 unk_4[0xF0];
};
struct Btl_Step0005FA68_5C : Btl_Step0005FA68 {
    u8 unk_4[0xD8];
    u8 m_dc;  // +0xDC
    u8 unk_dd[0x1B];
    u8 GetDC() const;  // removed getter of m_dc
};
struct Btl_Step0005FA68_60 : Btl_Step0005FA68 {
    u8 unk_4[0xF0];
};
struct Btl_Step0005FA68_64 : Btl_Step0005FA68 {
    u8 unk_4[0xF4];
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
    virtual Unk_00061A04_0007C71C *vf18();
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
    virtual u8 vf50();
    u8 unk_4[0x18];
    Unk_main_Heap *m_1c;
    u8 unk_20[0xC];
    void *m_2c;
    u8 unk_30[0x50];
    void *m_80;
    u8 unk_84[0x6EC];
    Unk_000D2338 *m_770;  // the slots that chose already
};
struct Btl_Slot0005FA68 {
    u8 m_0;  // kind
    u8 m_1;  // index in its party
    u8 unk_2[3];
};
struct Btl_Param0005FA68 {
    u8 unk_0[0x8E0];
    f32 m_8e0;
    u8 unk_8e4[0xE0];
    void *m_9c4;
};
struct Btl_Ctx0005FA68 {
    Btl_Work0005FA68 *m_work;
    Btl_Param0005FA68 *m_param;
};
struct Btl_Seq0005FA68 {
    u8 unk_0[8];
    Btl_Slot0005FA68 m_8[6];
    u8 unk_26[0x12];
    Btl_Ctx0005FA68 m_ctx;  // +0x38
    u8 m_40;
    u8 m_41[6];
    u8 unk_47;
    u8 m_state;  // +0x48
    u8 unk_49[3];
    Btl_Step0005FA68 *m_4c;
    Btl_Step0005FA68_50 *m_50;
    Btl_Step0005FA68_54 *m_54;
    Btl_Step0005FA68_58 *m_58;
    Btl_Step0005FA68_5C *m_5c;
    Btl_Step0005FA68_60 *m_60;
    Btl_Step0005FA68_64 *m_64;
    Btl_Step0005FA68_68 *m_68;
    Btl_Step0005FA68_6C *m_6c;
    u8 unk_70[4];
    u8 m_74;
    u8 m_75;
    u8 m_76;
    u8 m_77;
    u8 m_78;
    u8 m_79;
    u8 unk_7a[2];
    u32 m_7c;
    u8 unk_80[8];
    u8 m_88;
};
#endif
