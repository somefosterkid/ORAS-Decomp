#ifndef INCLUDE_UNK_DLLSANGOINTRO_STRUCT_00005910_H
#define INCLUDE_UNK_DLLSANGOINTRO_STRUCT_00005910_H
#include "types.h"
#include "Unk_main_vtable_005DCCE8.h"
// names are guesses; only the offsets are the game's
struct Unk_DllSangoIntro_00005910_Flags200 {
    u8 unk_0[0x6d];
    u8 m_6d;
    u8 m_6e;
};
struct Unk_DllSangoIntro_00005910_Flags {
    u8 unk_0[0x200];
    Unk_DllSangoIntro_00005910_Flags200 m_200;
};
struct Unk_DllSangoIntro_00005910_Env {
    u8 unk_0[0xc];
    Unk_DllSangoIntro_00005910_Flags *m_c;
};
struct Unk_DllSangoIntro_00005910_Work {
    u8 unk_0[4];
    u32 m_4;
    Unk_main_vtable_005DCC80_Target *m_8;
    u8 unk_c[8];
    Unk_DllSangoIntro_00005910_Env *m_14;
    u8 unk_18[0x80];
    u32 m_98;
};
struct Unk_DllSangoIntro_00005910_Holder {
    u8 unk_0[8];
    s32 m_8;
};
class Unk_DllSangoIntro_00005910_Scene {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    u8 m_4;
    u8 unk_5[0x13];
    Unk_DllSangoIntro_00005910_Holder *m_18;
    u8 unk_1c[0x18];
    s32 m_34;
    u8 unk_38[8];
    u8 m_40;
    u8 unk_41[3];
    void *m_44;
    void *m_48;
    u8 unk_4c[0x28];
    s32 m_74;
    u8 unk_78[0x20];
    s32 m_98;
};
class Unk_DllSangoIntro_00005910_Listener {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5(u32 a1, u32 a2);
};
class Unk_DllSangoIntro_00005910_Part {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_DllSangoIntro_struct_00005910 {
    u8 unk_0[0x50];
    u32 m_50;
    u8 unk_54[0x28];
    Unk_DllSangoIntro_00005910_Work *m_7c;
    Unk_DllSangoIntro_00005910_Listener *m_80;
    void *m_84;
    u8 unk_88[4];
    Unk_DllSangoIntro_00005910_Scene *m_8c;
    u8 unk_90[4];
    Unk_DllSangoIntro_00005910_Part *m_94;
};
#endif
