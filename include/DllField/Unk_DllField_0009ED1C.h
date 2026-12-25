#ifndef INCLUDE_DLLFIELD_UNK_DLLFIELD_0009ED1C_H
#define INCLUDE_DLLFIELD_UNK_DLLFIELD_0009ED1C_H

#include "types.h"

#ifndef __ARMCC_VERSION
#define __forceinline inline
#endif

// The object DllField:0x0009ED1C gives back; only what that function touches is known, names are guesses.

// +0xAF8: given back through DllField:0x0002D624 and then freed
#include "DllField/FieldOwnerTeardown.h"
#include "DllField/Unk_DllField_MapBlockParts.h"
struct Unk_DllField_0002D624_Buf;
struct Unk_DllField_0009ED1C_Part;
extern "C" void sub_DllField_0002D624(Unk_DllField_0009ED1C_Part *part);
struct Unk_DllField_0009ED1C_Part {
    u32 m_0;
    u8 unk_4[0xAC - 4];
    s32 m_ac;
    s32 m_b0;
    u8 unk_B4[0xBC - 0xB4];
    FieldOwnerObj *m_bc;
    Unk_DllField_0002D624_Buf **m_c0;
    Unk_sub_DllField_00005CC0 *m_c4;
    u32 m_c8;
    __forceinline ~Unk_DllField_0009ED1C_Part() { sub_DllField_0002D624(this); }
};
// +0xAFC: the same, its destructor DllField:0x00004CD8
struct Unk_sub_DllField_00004CD8 {
    ~Unk_sub_DllField_00004CD8();
};
// polymorphic objects released through their deleting destructor
struct Unk_DllField_0009ED1C_Object {
    virtual ~Unk_DllField_0009ED1C_Object();
};
struct Unk_DllField_0009ED1C_View : public Unk_DllField_0009ED1C_Object {
    u8 unk_4[0xa4];
    f32 m_A8;
    u8 unk_AC[0x44];
    s32 m_F0;
};
// +0xB6C: cleared before it is deleted
struct Unk_DllField_0009ED1C_List : public Unk_DllField_0009ED1C_Object {
    u8 m_4;
    u32 m_8;
    void *m_C;
    u32 m_10;
    __forceinline void Clear() {
        if (m_C) {
            m_C = 0;
            m_10 = 0;
        }
        m_4 = 0;
        m_8 = 0;
    }
};
struct Unk_DllField_0009ED1C_Entry : public Unk_DllField_0009ED1C_Object {};

struct Unk_DllField_0009ED1C {
    u8 unk_0[0x14];
    void *m_14;
    u8 unk_18[0x1c];
    void *m_34;
    u8 unk_38[0xa68];
    Unk_DllField_0009ED1C_View *m_AA0;
    u8 unk_AA4[0x50];
    Unk_DllField_0009ED1C_Entry *m_AF4;
    Unk_DllField_0009ED1C_Part *m_AF8;
    Unk_sub_DllField_00004CD8 *m_AFC;
    u8 unk_B00[0x6c];
    Unk_DllField_0009ED1C_List *m_B6C;
};

#endif
