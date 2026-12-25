#ifndef INCLUDE_DLLHOLOGRAMMAIL_UNK_DLLHOLOGRAMMAIL_OBJECTS4602_H
#define INCLUDE_DLLHOLOGRAMMAIL_UNK_DLLHOLOGRAMMAIL_OBJECTS4602_H
#include "types.h"
#include "Unk_main_vtable_005DCCE8.h"
struct Unk_main_Heap;
// objects only known by the fields and vtable slots these functions touch; names are guesses
// slots 0xC and 0x10 are called
struct Unk_DllHologramMail_Obj2D24_88 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
};
// slot 0x14 is called
struct Unk_DllHologramMail_Obj2D24_90 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5(void *a1, s32 a2);
};
struct Unk_DllHologramMail_Info2D24_8 {
    s32 m_0;
    u8 unk_4[0x2C];
    s32 m_30;
};
struct Unk_DllHologramMail_Info2D24 {
    u8 unk_0[8];
    Unk_DllHologramMail_Info2D24_8 m_8;
};
// a UIView (base fields 0x58 and 0x5C are used)
class Unk_DllHologramMail_View2D24 : public Unk_main_vtable_005DCCE8 {
public:
    u8 unk_74[0x10];
    Unk_DllHologramMail_Info2D24 *m_84;
    Unk_DllHologramMail_Obj2D24_88 *m_88;
    void *m_8c;
    Unk_DllHologramMail_Obj2D24_90 *m_90;
};
// what Unk_DllHologramMail_vtable_0000EEDC::m_88 points to in 00003928
struct Unk_DllHologramMail_ButtonListener {
    virtual void vf0(s32 id);
};
struct Unk_DllHologramMail_ButtonDef {
    s32 id;
    s32 pane;
};
extern "C" Unk_DllHologramMail_ButtonDef data_DllHologramMail_0000E264[];
struct Unk_DllHologramMail_PaneInfo {
    u8 unk_0[0xA4];
    f32 m_a4[2];
};
struct Unk_DllHologramMail_Pane;
struct Unk_DllHologramMail_PanePair {
    u8 unk_0[0x4C];
    Unk_DllHologramMail_Pane *m_4c;
    Unk_DllHologramMail_Pane *m_50;
};
struct Unk_DllHologramMail_Page96D4 {
    u8 unk_0[0xBC];
    void *m_bc;
};
struct Unk_DllHologramMail_vtable_0000F184_C {
    u8 unk_0[0x88];
    Unk_DllHologramMail_Page96D4 *m_88;
};
struct Unk_DllHologramMail_vtable_0000F2F8_8310 {
    u8 unk_0[4];
    Unk_main_Heap *m_4;
};
#endif
