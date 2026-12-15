#ifndef DLLBOX_UNK_DLLBOX_VTABLE_0002637C_H
#define DLLBOX_UNK_DLLBOX_VTABLE_0002637C_H

#include "DllBox/Unk_DllBox_vtable_00026428.h"
#include "Unk_main_vtable_005DD490.h"

// The classes, their fields and their names are guesses: only the offsets are the game's.
class Unk_DllBox_Device {
public:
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
};

struct Unk_DllBox_Inner {
    u32 m_0;
    u32 m_4;
    u32 m_8;
    u8 m_C;
    u8 unk_D[0xE40 - 0xD];
    Unk_DllBox_Device* m_device_E40;
};

struct Unk_DllBox_Panel {
    Unk_DllBox_Inner* m_inner;
    u8 unk_4[0x51C - 4];
    void* m_51C;
};

struct Unk_DllBox_Info {
    u8 unk_0[0x1C];
    u8** m_pool1C;
};

struct Unk_DllBox_Source {
    u8 unk_0[0x14];
    Unk_DllBox_Info* m_14;
};

struct Unk_DllBox_Section {
    u8 unk_0[0xC];
    Unk_DllBox_Info* m_infoC;
    void* m_value10;
    void* m_value14;
    u8* m_ptr18;
};

struct Unk_DllBox_Owner {
    u8 unk_0[4];
    Unk_DllBox_Section m_section4;
    u8 unk_20[0x2C];
    void* m_4C;
    Unk_DllBox_Panel* m_panel50;
    Unk_main_vtable_005DD490 m_54;
    Unk_main_vtable_005DD490 m_6C;
};

class Unk_DllBox_vtable_0002637C : public Unk_DllBox_vtable_00026428 {
public:
    virtual ~Unk_DllBox_vtable_0002637C();
    virtual u32 vf2(Unk_DllBox_Source* source);
    virtual u32 vf3(void* arg);
    virtual void vf4();
    virtual u32 vf5();

    void* m_20;
    Unk_DllBox_Owner* m_owner24;
};

#endif
