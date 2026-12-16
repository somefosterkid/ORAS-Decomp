#ifndef DLLFIELD_UNK_FIELDATTACH_H
#define DLLFIELD_UNK_FIELDATTACH_H

#include "types.h"

// polymorphic target of kind 2; slot 10 (+0x28) attaches it to a system
class Unk_FieldAttachTarget {
public:
    virtual ~Unk_FieldAttachTarget();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10(void *sys, u32 a, u32 b);
};

class Unk_FieldAttach {
public:
    void f_DllField_0008047C(void *sys);

    u8 pad_0[4];
    u8 m_4;
    u8 pad_5[3];
    void *m_8;
    Unk_FieldAttachTarget *m_c;
    void *m_10;
    void *m_14;
    u8 pad_18[4];
    u32 m_1c;
};

#endif
