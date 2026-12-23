#ifndef DLLFIELD_UNK_DLLFIELD_PLAYMENUVIEWS_000B06B4_H
#define DLLFIELD_UNK_DLLFIELD_PLAYMENUVIEWS_000B06B4_H
#include <stddef.h>
#include "types.h"
#include "HeapNew.h"

extern "C" void *sub_DllField_000001F8(u32 size, Unk_main_Heap *heap);

struct Unk_DllField_SaveData_000B06B4 {
    u8 unk_0[0xEB0];
    u8 m_eb0;
    u8 unk_eb1[0x2567];
    u8 m_3418;
    u8 unk_3419[0xF587];
    u8 m_129a0;
    u8 unk_129a1[0xCA7];
    u8 m_13648;
    u8 unk_13649[0x886B];
    u8 m_1beb4;
    u8 unk_1beb5[0xC023];
    u8 m_27ed8;
};

struct Unk_DllField_GameData_000B06B4 {
    Unk_DllField_SaveData_000B06B4 *m_0;
    u8 unk_4[0x1EC];
    void *m_1f0;
};

struct Unk_DllField_GameManager_000B06B4 {
    u8 unk_0[0x1C];
    Unk_DllField_GameData_000B06B4 *m_1c;
};

extern "C" Unk_DllField_GameManager_000B06B4 *sub_DllField_000002A8(void);

struct Unk_DllField_PlayMenuContext_000B06B4 {
    u32 m_0;
    Unk_main_Heap *m_4;
};

struct Unk_DllField_PlayMenuListener_000B06B4 {
    virtual void vf0(s32 state);
};

class Unk_DllField_PMN_Base_000B06B4 {
public:
    static void *operator new(size_t size, Unk_main_Heap *heap) throw() {
        return sub_DllField_000001F8(size, heap);
    }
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
    u32 m_4;
};

class Unk_DllField_PMN_UiListener_000B06B4 {
public:
    virtual void vfUi();
};

class Unk_DllField_PMN_SubListener_000B06B4 {
public:
    virtual void vfSub();
};

struct Unk_DllField_PlayMenu_000B06B4;

class Unk_DllField_vtable_0010A910_000B06B4 : public Unk_DllField_PMN_Base_000B06B4, public Unk_DllField_PMN_UiListener_000B06B4 {
public:
    __forceinline Unk_DllField_vtable_0010A910_000B06B4(Unk_DllField_PlayMenu_000B06B4 *owner);
    virtual void vf0();
    Unk_DllField_PlayMenu_000B06B4 *m_c;
    u8 *m_10;
    u8 m_14;
    u8 m_15;
    u16 m_16;
    u16 m_18;
    u8 unk_1a[2];
    f32 m_1c;
    void *m_20;
    s32 m_24;
    s32 m_28;
};

class Unk_DllField_vtable_0010A954_000B06B4 : public Unk_DllField_PMN_Base_000B06B4, public Unk_DllField_PMN_UiListener_000B06B4 {
public:
    __forceinline Unk_DllField_vtable_0010A954_000B06B4(Unk_DllField_PlayMenu_000B06B4 *owner);
    virtual void vf0();
    f32 m_c;
    Unk_DllField_PlayMenu_000B06B4 *m_10;
    u8 *m_14;
    u8 m_18;
    u8 m_19;
    u8 m_1a;
    u8 unk_1b[0x21];
    Unk_DllField_GameManager_000B06B4 *m_3c;
    Unk_DllField_GameData_000B06B4 *m_40;
    u8 *m_44;
    void *m_48;
    u8 unk_4c[4];
    u8 m_50;
    u8 unk_51[0xB];
    u8 m_5c;
    u8 unk_5d[3];
};

class Unk_DllField_vtable_0010A8CC_000B06B4 : public Unk_DllField_PMN_Base_000B06B4, public Unk_DllField_PMN_UiListener_000B06B4 {
public:
    __forceinline Unk_DllField_vtable_0010A8CC_000B06B4(Unk_DllField_PlayMenu_000B06B4 *owner);
    virtual void vf0();
    f32 m_c;
    Unk_DllField_PlayMenu_000B06B4 *m_10;
    u8 *m_14;
    u8 m_18;
    u8 unk_19[7];
    f32 m_20;
    u8 unk_24[0x31C];
    s32 m_340;
    u8 unk_344[4];
};

struct Unk_DllField_PlayMenuPos_000B06B4 {
    f32 x;
    f32 y;
    __forceinline void Set(f32 a, f32 b) {
        x = a;
        y = b;
    }
};

class Unk_DllField_vtable_0010A878_000B06B4 : public Unk_DllField_PMN_Base_000B06B4, public Unk_DllField_PMN_UiListener_000B06B4,
                                     public Unk_DllField_PMN_SubListener_000B06B4 {
public:
    __forceinline Unk_DllField_vtable_0010A878_000B06B4(Unk_DllField_PlayMenu_000B06B4 *owner);
    virtual void vf0();
    virtual void vf12();
    Unk_DllField_PlayMenu_000B06B4 *m_10;
    u8 *m_14;
    u8 m_18;
    u8 unk_19[3];
    u8 *m_1c;
    u8 *m_20;
    u8 *m_24;
    u8 *m_28;
    u8 *m_2c;
    void *m_30;
    Unk_DllField_PlayMenuPos_000B06B4 m_34;
    u8 unk_3c[4];
    s32 m_40;
    u8 unk_44[2];
    u16 m_46;
    u8 unk_48[0xB8];
    f32 m_100;
    u8 unk_104[4];
    u32 *m_108;
    f32 m_10c;
    u8 m_110;
    u8 unk_111[3];
};

struct Unk_DllField_PlayMenu_000B06B4 {
    u32 m_0;
    Unk_DllField_PlayMenuContext_000B06B4 *m_4;
    u8 unk_8[0xDC];
    u32 m_e4;
    f32 m_e8;
    f32 m_ec;
    u8 unk_f0[4];
    f32 m_f4;
    u8 unk_f8[0x18];
    void *m_110;
    f32 m_114;
    u8 unk_118[0x1C];
    Unk_DllField_vtable_0010A954_000B06B4 *m_134;
    Unk_DllField_vtable_0010A8CC_000B06B4 *m_138;
    Unk_DllField_vtable_0010A878_000B06B4 *m_13c;
    Unk_DllField_vtable_0010A910_000B06B4 *m_140;
    u8 m_144;
    u8 unk_145[3];
    u8 m_148[0x8A];
    u16 m_1d2;
    u8 unk_1d4[0x34];
    f32 m_208;
    u8 unk_20c[0x31C];
    Unk_DllField_PlayMenuListener_000B06B4 *m_528;
};

__forceinline Unk_DllField_vtable_0010A910_000B06B4::Unk_DllField_vtable_0010A910_000B06B4(Unk_DllField_PlayMenu_000B06B4 *owner) {
    m_c = owner;
    m_10 = owner->m_148;
    m_14 = owner->m_144;
    m_15 = 0;
    m_1c = owner->m_f4;
    m_28 = owner->m_1d2;
    m_24 = 0;
}

__forceinline Unk_DllField_vtable_0010A954_000B06B4::Unk_DllField_vtable_0010A954_000B06B4(Unk_DllField_PlayMenu_000B06B4 *owner) {
    m_c = owner->m_e8;
    m_10 = owner;
    m_14 = owner->m_148;
    m_18 = owner->m_144;
    m_19 = 0;
    m_1a = 0;
    m_50 = 1;
    m_5c = 0;
    m_3c = sub_DllField_000002A8();
    m_40 = m_3c->m_1c;
    m_44 = &m_40->m_0->m_13648;
    m_48 = m_40->m_1f0;
}

__forceinline Unk_DllField_vtable_0010A8CC_000B06B4::Unk_DllField_vtable_0010A8CC_000B06B4(Unk_DllField_PlayMenu_000B06B4 *owner) {
    m_c = owner->m_e8;
    m_10 = owner;
    m_14 = owner->m_148;
    m_18 = owner->m_144;
    m_20 = owner->m_f4;
    m_340 = 0;
}

__forceinline Unk_DllField_vtable_0010A878_000B06B4::Unk_DllField_vtable_0010A878_000B06B4(Unk_DllField_PlayMenu_000B06B4 *owner) {
    m_10 = owner;
    m_14 = owner->m_148;
    m_18 = owner->m_144;
    m_34.Set(owner->m_114, owner->m_f4);
    m_40 = 3;
    m_46 = 0;
    m_100 = owner->m_208;
    m_108 = &owner->m_e4;
    m_10c = owner->m_ec;
    m_110 = 0;
    Unk_DllField_GameData_000B06B4 *data = sub_DllField_000002A8()->m_1c;
    m_1c = &data->m_0->m_3418;
    m_20 = &data->m_0->m_129a0;
    m_24 = &data->m_0->m_27ed8;
    m_28 = &data->m_0->m_eb0;
    m_2c = &data->m_0->m_1beb4;
    m_30 = data->m_1f0;
}
#endif
