#ifndef INCLUDE_MAIN_UNK_MAIN_OBJ_0014D588_H
#define INCLUDE_MAIN_UNK_MAIN_OBJ_0014D588_H

#include "types.h"
#include "main/Unk_main_FileWork_0036C294.h"
#include "proto/sub_main_0017F424.h"

// Objects of a few small main functions with no known class; names are by address, offsets are the game's.
struct Unk_main_Anim_0014D588 {
    u8 unk_0[0x10];
    f32 m_10;
};
// player with the call at vtable slot 24
struct Unk_main_Target_0014D588 {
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
    virtual void vf19(Unk_main_Anim_0014D588 *anim, int a);
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24(Unk_main_Anim_0014D588 *anim, bool on, int mode);
};
struct Unk_main_Owner_0014D588 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7(Unk_main_Anim_0014D588 *anim);
    virtual void vf8();
    virtual void vf9(Unk_main_Anim_0014D588 *anim);
    u8 unk_4[0xc];
    Unk_main_Target_0014D588 *m_10;
};
struct Unk_main_Entry_0014D588 {
    char m_0;
    u8 unk_1;
    u8 m_2;
    u8 m_3;
    u8 m_4;
    u8 unk_5[3];
    Unk_main_Anim_0014D588 *m_8;
    u8 unk_C[0x10];
    f32 m_1c;
    u8 m_20;
    u8 unk_21[7];
    Unk_main_Target_0014D588 *m_28;

    bool Get4() const { return m_4; }
    void Clear4() { m_4 = false; }
};
struct Unk_main_Obj_0014D588 {
    u8 unk_0[0x10];
    Unk_main_Owner_0014D588 *m_10;
    u8 unk_14[0x94];
    Unk_main_Entry_0014D588 *m_a8;
    u32 m_ac;
};

struct Unk_main_Obj_0014E3E4 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 unk_4[0x10];
    Unk_main_Event_00170414 m_14;
    u8 unk_1C[8];
    char m_24;
    u8 unk_25;
    char m_26;
};

struct Unk_main_Item_00161028 {
    u8 unk_0[4];
    Unk_main_Part_0017F424 m_4;
    u16 m_c;
    u8 unk_E[2];
    Unk_main_Part_0017F424 m_10;
    u16 m_18;
    u8 m_1a;
    u8 m_1b;
    s32 m_1c;
    u8 m_20;
};
struct Unk_main_Obj_00161028 {
    u8 unk_0[0xdc];
    Unk_main_Item_00161028 m_dc;
};

struct Unk_main_Obj_00163F9C {
    u8 m_0;
    u8 unk_1[3];
    f32 m_4;
};
struct Unk_main_Obj_00163FC4 {
    u8 unk_0[0x14];
    s32 m_14[2];
    s32 m_1c[2];
};
// header word of a heap block
struct Unk_main_Block_00184910 {
    u32 m_0;
    u32 m_4;
};

#endif
