#ifndef G6_MAIN_UNK_MAIN_OBJ_0043F078_H
#define G6_MAIN_UNK_MAIN_OBJ_0043F078_H
#include "types.h"

#include "iface/Unk_iface_xy_system_event_SystemEventListener.h"
class Unk_main_005E0374_Owner;
namespace gflnet { namespace beacon { class BeaconManager; } }
struct Unk_main_obj_0043F078;

// what +0x4 of the object holds; its address is handed to the +0x28 object
struct Unk_main_obj_0043F078_4 {
    u32 m_0;
};
struct Unk_main_obj_0043F078_28 {
    u8 unk_0[0x33c];
    Unk_main_obj_0043F078_4 *m_33c;
};
// the object the handler holds at +0xc4 (0x004497E0)
class Unk_main_obj_004497E0_C4 {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    u8 unk_4[0x20];
    gflnet::beacon::BeaconManager *m_24;
};
// the object the handler holds at +0xcc
class Unk_main_obj_004497E0_CC {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};

// Handler held at +0x24; vtable slot +0x10 answers for the object.
class Unk_main_0043F194_Handler {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual s32 vf4();
    u8 unk_4[0xbc];
    Unk_main_obj_0043F078 *m_c0;
    Unk_main_obj_004497E0_C4 *m_c4;
    u8 unk_c8;
    u8 m_c9;
    u8 m_ca;
    u8 m_cb;
    Unk_main_obj_004497E0_CC *m_cc;
};

struct Unk_main_obj_0043F078 {
    u8 unk_00[0x4];
    Unk_main_obj_0043F078_4 m_04;
    Unk_iface_xy_system_event_SystemEventListener m_08;
    u8 unk_0c[0x8];
    Unk_main_005E0374_Owner *m_14;
    u8 unk_18[0xc];
    Unk_main_0043F194_Handler *m_24;
    Unk_main_obj_0043F078_28 *m_28;
    u8 unk_2c[0x20];
    s32 m_4c;
    s32 m_50;
    u8 unk_54;
    s8 m_55;
    s8 m_56;
    u8 unk_57;
    s8 m_58;
    s8 m_59;
};

#endif
