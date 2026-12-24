#ifndef UNK_DLLFIELD_00042628_H
#define UNK_DLLFIELD_00042628_H
#include "types.h"
#include "Vec3.h"

// Views used by DllField:0x00042628. Names are offsets.
struct Unk_DllField_00042628_Node {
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
    virtual int vf22();
};

struct Unk_DllField_00042628_Member : public Unk_DllField_00042628_Node {
    u8 pad_4[0x178];
};

struct Unk_DllField_00042628_Pair {
    Unk_DllField_00042628_Node *m_0;
    Unk_DllField_00042628_Node *m_4;
};

struct Unk_DllField_00042628_ObjA {
    u8 pad_0[0x204];
    Unk_DllField_00042628_Pair m_204;
    u8 pad_20c[0xc];
    void *m_218;
    u8 pad_21c[0x35];
    u8 m_251;
};

struct Unk_DllField_00042628_Entry {
    u8 pad_0[0x30];
    u8 m_30[0x90];
    u32 m_c0;
};

struct Unk_DllField_00042628_ObjB {
    u8 pad_0[0x40];
    u8 *m_40;
    u8 pad_44[4];
    u8 m_48;
    u8 pad_49[3];
    u16 m_4c;
    u8 pad_4e[0x102];
    Vec3 m_150;
    u8 pad_15c[0x70];
    u8 m_1cc;
    u8 pad_1cd[3];
    u8 m_1d0[0x17c];
    Unk_DllField_00042628_Member m_34c[1];
    void *m_4c8;
    u8 pad_4cc[2];
    u8 m_4ce;
    u8 pad_4cf[0x55];
    u8 m_524;
};

struct Unk_DllField_00042628_This {
    u8 pad_0[0x2e90];
    Unk_DllField_00042628_ObjA **m_2e90;
    u32 m_2e94;
    Unk_DllField_00042628_ObjB **m_2e98;
    u32 m_2e9c;
};

#endif
