#ifndef DLLBOX_UNK_DLLBOX_VTABLE_0002637C_H
#define DLLBOX_UNK_DLLBOX_VTABLE_0002637C_H
#include "types.h"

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
    u8 m_c;
    u8 unk_D[0x7];
    u32 m_14;  // +0x14: width from 2 function(s)
    u8 unk_18[0x8];
    u32 m_20;  // +0x20: width from 2 function(s)
    void* m_24;  // +0x24: width from 5 function(s)
    u8 unk_28[0xe18];
    Unk_DllBox_Device* m_device_E40;
};

struct Unk_DllBox_Panel {
    Unk_DllBox_Inner* m_inner;
    u8 unk_4[0x10];
    u32 m_14;  // +0x14: width from 2 function(s)
    u8 unk_18[0x8];
    u32 m_20;  // +0x20: width from 2 function(s)
    void* m_24;  // +0x24: width from 5 function(s)
    u8 unk_28[0x4f4];
    void* m_51c;
};

struct Unk_DllBox_Info {
    u32 m_0;  // +0x0: width from 2 function(s)
    u8 unk_4[0x10];
    u32 m_14;  // +0x14: width from 2 function(s)
    u8 unk_18[0x4];
    u8** m_pool1C;
};

struct Unk_DllBox_Source {
    u32 m_0;  // +0x0: width from 2 function(s)
    u8 unk_4[0x10];
    Unk_DllBox_Info* m_14;
};

struct Unk_DllBox_Section {
    u32 m_0;  // +0x0: width from 2 function(s)
    u8 unk_4[0x8];
    Unk_DllBox_Info* m_infoC;
    void* m_value10;
    void* m_value14;
    u8* m_ptr18;
};

struct Unk_DllBox_Owner {
    u32 m_0;  // +0x0: width from 2 function(s)
    Unk_DllBox_Section m_section4;
    u32 m_20;  // +0x20: width from 2 function(s)
    void* m_24;  // +0x24: width from 5 function(s)
    u8 unk_28[0x24];
    void* m_4c;
    Unk_DllBox_Panel* m_panel50;
    Unk_main_vtable_005DD490 m_54;
    Unk_main_vtable_005DD490 m_6c;
};

class Unk_DllBox_vtable_0002637C : public Unk_DllBox_vtable_00026428 {
public:
    virtual ~Unk_DllBox_vtable_0002637C();
    virtual u32 vf2(Unk_DllBox_Source* source);
    virtual u32 vf3(void* arg);
    virtual void vf4();
    virtual u32 vf5();
    virtual void vf6_();  // slot 6 (typeinfer: vtable of 9 slots in the binary)
    virtual void vf7_();  // slot 7 (typeinfer: vtable of 9 slots in the binary)
    virtual void vf8_();  // slot 8 (typeinfer: vtable of 9 slots in the binary)

    void* m_20;
    Unk_DllBox_Owner* m_owner24;
};

#endif
