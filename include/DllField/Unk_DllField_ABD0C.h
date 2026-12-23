#ifndef INCLUDE_UNK_DLLFIELD_ABD0C_H
#define INCLUDE_UNK_DLLFIELD_ABD0C_H
#include "types.h"
class Unk_main_Heap;
struct Unk_DllField_ABD0C_Heap {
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
    virtual u32 vf13();
};
struct Unk_DllField_ABD0C_Root {
    void *m_0;
    Unk_main_Heap *m_4;
    Unk_DllField_ABD0C_Heap *m_8;
};
struct Unk_DllField_ABD0C_Event {
    u8 unk_0[0x14];
    void *m_14;
};
struct Unk_DllField_ABD0C_Work {
    u32 m_0;
    Unk_DllField_ABD0C_Root *m_4;
    Unk_DllField_ABD0C_Event *m_8;
    u8 unk_c[0x8c];
    u32 m_98[6];
};
struct Unk_DllField_ABD0C_Self {
    u32 m_0;
    u32 m_4;
    u32 m_8;
    u32 m_c;
    Unk_DllField_ABD0C_Work *m_10;
    void *m_14;
    u8 m_18;
    u8 unk_19[3];
    void *m_1c;
    u8 unk_20[0x24];
    u16 m_44;
    u8 unk_46[2];
    void *m_48;
    void *m_4c;
    u32 m_50;
    u8 unk_54[0x14];
    void *m_68;
    u8 unk_6c[0x82];
    u16 m_ee;
    u8 m_f0[8];
    u8 unk_f8[5];
    u8 m_fd;
    u8 unk_fe[6];
    void *m_104;
};
struct Unk_DllField_ABD0C_Req {
    u8 m_type0;
    void *m_res4;
    s32 m_id8;
    u8 m_c;
    u32 m_handle10;
    Unk_DllField_ABD0C_Heap *m_14;
    Unk_DllField_ABD0C_Heap *m_heap18;
    s32 m_size1C;
    void **m_20;
    u32 *m_24;
    __forceinline Unk_DllField_ABD0C_Req(u8 type)
        : m_type0(type), m_res4(0), m_id8(0), m_c(0), m_handle10(0), m_14(0), m_heap18(0), m_size1C(0), m_20(0),
          m_24(0) {}
};
#endif
