#ifndef INCLUDE_UNK_DLLFIELD_DTOR_0003C018_H
#define INCLUDE_UNK_DLLFIELD_DTOR_0003C018_H
#include "types.h"

extern "C" void sub_DllField_00000530(void *p);
extern "C" void sub_DllField_00000918(void *p);
extern "C" void *sub_DllField_00001908(void *p);
extern "C" void *sub_DllField_00001B58(void *p);
extern "C" void sub_DllField_00001EF8(void *p);
extern "C" void sub_DllField_00082328(void *p);
extern "C" const u32 data_DllField_0010806C[];
extern "C" const u32 data_DllField_001071B0[];
extern "C" const u32 data_005DED60[];
extern "C" const u32 data_005DED90[];

class Unk_DllField_0003C018_Root {
public:
    __forceinline ~Unk_DllField_0003C018_Root() { sub_DllField_00000918(this); }
    const void *m_vtbl;
};

class Unk_DllField_0003C018_Buf54 {
public:
    __forceinline ~Unk_DllField_0003C018_Buf54() { Clear(); }
    __forceinline void Clear() {
        sub_DllField_00000530(m_0);
        m_0 = 0;
        m_4 = 0;
    }
    void *m_0;
    u32 m_4;
};

class Unk_DllField_0003C018_Buf5C {
public:
    __forceinline ~Unk_DllField_0003C018_Buf5C() { Clear(); }
    __forceinline void Clear() {
        sub_DllField_00000530(m_4);
        m_4 = 0;
        m_18 = 0;
    }
    u32 m_0;
    void *m_4;
    u8 unk_8[0x10];
    u8 m_18;
};

class Unk_DllField_0003C018_Buf78 {
public:
    __forceinline ~Unk_DllField_0003C018_Buf78() {
        sub_DllField_00000530(m_0);
        m_0 = 0;
        m_4 = 0;
    }
    void *m_0;
    u8 m_4;
};

class Unk_DllField_0003C018_Model : public Unk_DllField_0003C018_Root {
public:
    __forceinline ~Unk_DllField_0003C018_Model() {
        m_vtbl = data_DllField_001071B0;
        m_54.Clear();
        m_5c.Clear();
    }
    u8 unk_4[0x22];
    u8 m_26;
    u8 unk_27[0x2D];
    Unk_DllField_0003C018_Buf54 m_54;
    Unk_DllField_0003C018_Buf5C m_5c;
    Unk_DllField_0003C018_Buf78 m_78;
};

class Unk_DllField_0003C018_Motion : public Unk_DllField_0003C018_Model {
public:
    __forceinline ~Unk_DllField_0003C018_Motion() {
        m_vtbl = data_005DED90;
        sub_DllField_00001EF8(this);
    }
    u8 unk_80[0xD0];
};

class Unk_DllField_0003C018_Elem {
public:
    virtual void vf0();
    virtual void vf1();
};

class Unk_DllField_0003C018_Character : public Unk_DllField_0003C018_Motion {
public:
    __forceinline void ReleaseElems() {
        if (m_174 != 0) {
            for (int i = 0; i < m_26; i++) {
                if (m_174[i] != 0) {
                    m_174[i]->vf1();
                    m_174[i] = 0;
                }
            }
            sub_DllField_00000530(m_174);
            m_174 = 0;
        }
    }
    u8 unk_150[0x24];
    Unk_DllField_0003C018_Elem **m_174;
    u8 unk_178[0x38];
};

class Unk_DllField_0003C018_Slot {
public:
    u32 unk_0[2];
    void *m_8;
    u8 unk_C[0x14];
};

class Unk_DllField_0003C018_Part1D0 {
public:
    u8 unk_0[0x17C];
};

class Unk_DllField_0003C018_Part34C {
public:
    u8 unk_0[0x1B0];
};

class Unk_DllField_0003C018_Part4FC {
public:
    u8 unk_0[0x2C];
};

class Unk_DllField_0003C018_Object : public Unk_DllField_0003C018_Character,
                                     public Unk_DllField_0003C018_Slot,
                                     public Unk_DllField_0003C018_Part1D0,
                                     public Unk_DllField_0003C018_Part34C,
                                     public Unk_DllField_0003C018_Part4FC {
};

#endif
