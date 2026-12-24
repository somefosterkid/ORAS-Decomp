#ifndef INCLUDE_UNK_DLLFIELD_000377FC_H
#define INCLUDE_UNK_DLLFIELD_000377FC_H
#include "types.h"
#include "DllField/Unk_DllField_0002BCA8.h"
// Objects reached by sub_DllField_000377FC; names from the use, offsets from the code.
struct Unk_DllField_000377FC_Camera {
    virtual void vf_00();
    virtual void vf_04();
    virtual void vf_08();
    virtual void vf_0C();
    virtual void vf_10();
    virtual void vf_14();
    virtual void vf_18();
    virtual void vf_1C();
    virtual void vf_20();
    virtual void vf_24();
    virtual void vf_28();
    virtual void vf_2C();
    virtual void vf_30();
    virtual void vf_34();
    virtual void vf_38();
    virtual void vf_3C();
    virtual void vf_40();
    virtual void vf_44();
    virtual void vf_48();
    virtual s32 vf_4C();
};
struct Unk_DllField_000377FC_Sys {
    u8 unk_000[0xAA0];
    Unk_DllField_000377FC_Camera *m_AA0;
};
struct Unk_DllField_000377FC_Root {
    u8 unk_000[0xF4];
    void *m_F4;
    u8 unk_0F8[8];
    Unk_DllField_000377FC_Sys *m_100;
};
struct Unk_DllField_000377FC_PartList {
    u32 unk_00;
    s32 m_count;
    Unk_DllField_0002BCA8 *m_data;
    u8 m_reset;
};
struct Unk_DllField_000377FC_Obj {
    u8 unk_000[6];
    u8 m_06;
    u8 unk_007[0x41];
    u8 **m_48;
    u8 unk_04C[0x428];
    Unk_DllField_000377FC_PartList m_474;
};
#endif
