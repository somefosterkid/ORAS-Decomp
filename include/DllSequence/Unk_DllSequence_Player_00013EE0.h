#ifndef G6_UNK_DLLSEQUENCE_PLAYER_00013EE0_H
#define G6_UNK_DLLSEQUENCE_PLAYER_00013EE0_H
#include "types.h"
#include "Unk_Time64.h"

struct Unk_DllSequence_Link_00013EE0 {
    Unk_DllSequence_Link_00013EE0 *m_next;
    Unk_DllSequence_Link_00013EE0 *m_prev;
};

// vptr at 0, link at 4
struct Unk_DllSequence_Item_00013EE0 : public Unk_DllSequence_Link_00013EE0 {
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual bool vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2C();
    void Start() {
        if (!m_28) {
            m_28 = 1;
            vf14();
        }
    }
    u8 m_padC[0x10];
    s32 m_1c;
    s32 m_20;
    u8 m_pad24[0x4];
    u8 m_28;
};

// the objects the entries of the list at context +0x14c point at; only slot 21 is called
struct Unk_DllSequence_Target_00013E44 {
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2C();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3C();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4C();
    virtual void vf50();
    virtual void vf54(void *a);
};

struct Unk_DllSequence_Data_00013E44 {
    void *m_0;
    Unk_DllSequence_Target_00013E44 *m_4;
};

// data at 0, link at 8
struct Unk_DllSequence_Entry_00013E44 : public Unk_DllSequence_Data_00013E44, public Unk_DllSequence_Link_00013EE0 {
};

struct Unk_DllSequence_List_00013E44 {
    u8 m_pad0[0xc];
    Unk_DllSequence_Link_00013EE0 m_c;
    Unk_DllSequence_Link_00013EE0 *Begin() { return m_c.m_next; }
    Unk_DllSequence_Link_00013EE0 *End() { return &m_c; }
};

struct Unk_DllSangoZukan_29CF4_Source;

struct Unk_DllSequence_Context_00013EE0 {
    u8 m_pad0[0x10];
    Unk_DllSangoZukan_29CF4_Source *m_10;
    u8 m_pad14[0x2c];
    void *m_40;
    u8 m_pad44[0x100];
    s32 m_144;
    u8 m_148;
    u8 m_pad149[0x3];
    Unk_DllSequence_List_00013E44 m_14c;
    u8 m_pad160[0x10];
    void *m_170;
    s32 m_174;
    s32 Get174() const;  // one instruction, put in place of the call by the linker
    u8 m_pad178[0xf0];
    void *m_268;
    u8 m_26c;
    u8 m_pad26d[0x1d];
    u8 m_28a;
    u8 m_pad28b;
    void *m_28c;
    void *m_290;
    u8 m_pad294[0x8];
    u8 m_29c[0x8];
    u8 m_2a4[0x30];
    void *m_2d4;
    s32 m_2d8;
    u8 m_pad2dc[0x4];
    Unk_Time64 m_2e0;
};

struct Unk_DllSequence_State_00013EE0 {
    u8 m_pad0[0x1d];
    s8 m_1d;
    u8 m_pad1e[0x6];
    u8 m_24;
    u8 m_pad25[0x3];
};

struct Unk_DllSequence_Player_00013EE0 {
    u8 m_pad0[0xC];
    Unk_DllSequence_Context_00013EE0 *m_c;
    u8 m_pad10[0xC];
    s32 m_1c;
    Unk_DllSequence_Link_00013EE0 m_20;
    u8 m_28;
    u8 m_pad29[0x17D7];
    Unk_DllSequence_State_00013EE0 m_1800;
    s32 m_1828;
};

struct Unk_DllSequence_Mtx_00013EE0 {
    f32 m_m[3][4];
};

#endif
