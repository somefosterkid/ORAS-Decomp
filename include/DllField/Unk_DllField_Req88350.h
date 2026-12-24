#ifndef UNK_DLLFIELD_REQ88350_H
#define UNK_DLLFIELD_REQ88350_H
#include "types.h"
#include "HeapNew.h"
struct Vec3;

// Camera object made by the request. Only the slot at vtable + 0x64 and two fields are used here.
struct Unk_DllField_Cam88350 {
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2c();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3c();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4c();
    virtual void vf50();
    virtual void vf54();
    virtual void vf58();
    virtual void vf5c();
    virtual void vf60();
    virtual void vf64(Unk_main_Heap *heap, const struct Vec3 &pos, const struct Vec3 &target,
                      f32 a, f32 b, f32 c, f32 d, f32 e, f32 f, s32 g);
    u8 m_pad4[0x90];
    Unk_DllField_Cam88350 *m_94;
    u8 m_pad98[0xc];
    f32 m_a4;
};

struct Unk_DllField_Owner88350 {
    u8 m_pad0[0x18];
    void *m_18;
    u8 m_pad1c[0x18];
    void *m_34;
    u8 m_pad38[0xaac];
    void *m_ae4;
};

struct Unk_DllField_SeqInner88350 {
    u8 m_pad0[0x140];
    void *m_140;
    u8 m_pad144[0x12b];
    u8 m_26f;
};

struct Unk_DllField_Seq88350 {
    u8 m_pad0[0xc];
    Unk_DllField_SeqInner88350 *m_c;
};

struct Unk_DllField_Req88350 {
    Unk_main_Heap *m_0;
    Unk_main_Heap *m_4;
    u8 m_pad8[0x4];
    void *m_c;
    void *m_10;
    u8 m_pad14[0x8];
    Unk_DllField_Owner88350 *m_1c;
    u8 m_20;
    u8 m_21;
    u8 m_pad22[0x2];
    Unk_DllField_Cam88350 *m_24;
    u8 m_pad28[0x4];
    Unk_main_Heap *m_2c;
    Unk_main_Heap *m_30;
    void *m_34;
    Unk_DllField_Seq88350 *m_38;
    u8 m_pad3c[0x4];
    void *m_40;
    void *m_44;
    void *m_48;
    void *m_4c;
};

struct Unk_DllField_Row88350 {
    f32 v[8];
};

struct Unk_DllField_Rows88350 {
    u8 m_pad0[0x38c];
    Unk_DllField_Row88350 m_38c;
    Unk_DllField_Row88350 m_3ac;
};

// First argument record of the sequence: preset from two float rows, then the pointers are filled in.
struct Unk_DllField_SeqArg88350 {
    union {
        Unk_DllField_Row88350 m_row0;
        struct {
            Unk_main_Heap *m_0;
            Unk_main_Heap *m_4;
            Unk_main_Heap *m_8;
            void *m_c;
            Unk_DllField_Cam88350 *m_10;
            void *m_14;
            f32 m_18[2];
        } m_head;
    } m_a;
    union {
        Unk_DllField_Row88350 m_row1;
        struct {
            f32 m_20[6];
            void *m_38;
            f32 m_3c;
        } m_tail;
    } m_b;
};

struct Unk_DllField_SeqCfg88350 {
    void *m_0;
    void *m_4;
    s32 m_8;
    void *m_c;
    void *m_10;
    u8 m_pad14[0x34];
    s32 m_48;
    u8 m_pad4c[0x8];
    u8 m_54;
    u8 m_pad55[0xa3];
};
#endif
