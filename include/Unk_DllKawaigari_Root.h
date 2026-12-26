#ifndef UNK_DLLKAWAIGARI_ROOT_H
#define UNK_DLLKAWAIGARI_ROOT_H

#include "types.h"
#include "Vec3.h"
struct Unk_KawaigariEnv_28;
struct Unk_QuadCamera;
class Unk_DllKawaigari_vtable_000E1FF4;

// The classes, their fields and their names are guesses: only the offsets are the game's.

class Unk_KawaigariActor {
public:
    u8 unk_0[0x2C];
    f32 m_2c;
};

class Unk_KawaigariPart {
public:
    virtual void vf_0();
    virtual void vf_4();
    u8 unk_4[8];
    s16 m_c;
    u8 unk_e[0x16];
    f32 m_24;
    u8 unk_28[4];
    f32 m_2c;
};

class Unk_KawaigariLink {
public:
    u8 unk_0[0x88];
    void* m_88;
};

class Unk_KawaigariNode {
public:
    virtual void vf_0();
    virtual void vf_4();
    virtual void vf_8();
    virtual void vf_c();
    virtual void vf_10();
    virtual void vf_14();
    virtual void vf_18();
    virtual void vf_1c(u32 a1);
};

struct Unk_DllBattle_Child;
// what Sub::m_f8 points at, as far as sub_DllKawaigari_000407CC writes it
struct Unk_KawaigariF8 {
    u8 unk_0[0x244];
    f32 m_244;
    u8 unk_248[4];
    s32 m_24c;
    s32 m_250;
    s32 m_254;
    u8 unk_258[0xDF];
    u8 m_337;
};

struct Unk_InputDeviceSet;
class Unk_main_vtable_005E0F20;
class Unk_KawaigariSub {
public:
    u8 unk_0[8];
    Unk_InputDeviceSet* m_8;
    u8 unk_c[8];
    void* m_14;
    Unk_QuadCamera* m_18;           // the lower screen's camera
    Unk_QuadCamera* m_1c;           // the upper screen's camera
    u8 unk_20[0xC];
    Unk_main_vtable_005E0F20* m_2c[5];    // indexed by m_124
    Unk_KawaigariNode* m_40[3];     // released by ~LoveFoodEat (vf_1c(0)), count at Root::m_34
    u8 unk_4c[0x1C];
    Unk_KawaigariNode* m_68;
    Unk_KawaigariNode* GetNode40(s32 i) const { return m_40[i]; }
    Unk_main_vtable_005E0F20* GetModel2c(s32 i) const { return m_2c[i]; }
    u8 unk_6c[0x8C];
    union {
        Unk_DllBattle_Child* m_f8;
        Unk_KawaigariF8* m_f8Obj;
    };
    u8 unk_fc[0x28];
    s32 m_124;
    u8* m_128[2];                   // picture records (sub_DllKawaigari_00040C04)
    s32 m_130;                      // the one of m_128 in use
    u8 unk_134[0xA];
    u8 m_13e;                       // reaction state (sub_DllKawaigari_00040EEC)
};

class Unk_KawaigariTable {
public:
    u8 unk_0[0x20];
    u32 m_entries[1];
};

class KgParam;
struct KgHost;
class Unk_KawaigariEnv {
public:
    u8 unk_0[0x20];
    KgParam *m_20;
    Unk_DllKawaigari_vtable_000E1FF4 *m_24;  // face recognition thread
    Unk_KawaigariEnv_28 *m_28;  // +0x28, landlint_m2c owner fold
    KgHost* m_2c;
    u8 unk_30[0x10];
    void* m_40;                     // sub_DllKawaigari_0001F510 hands it to 000003C0
    u16 m_44;                       // the species shown (sub_DllKawaigari_0001F850 compares it with 0x206)
    u8 unk_46;
    u8 m_47;                        // table index (sub_DllKawaigari_000406F8, 0..8)
    u8 m_48;                        // DllKawaigari:00040E9C tests it for 1
};

class Unk_KawaigariSlotObj {
public:
    u8 unk_0[0x1C];
    u32 m_1c;
};

class Unk_KawaigariSlot {
public:
    Unk_KawaigariSlotObj* m_0;
    Unk_KawaigariSlotObj* m_4;
};

class Unk_KawaigariSlotTable {
public:
    // slot 0 is the header: its second word says whether the table is in use
    Unk_KawaigariSlot m_s[43];
};

// a message block: a header word, then two values
class Unk_KawaigariMsg {
public:
    u32 unk_0;
    union {
        s32 m_4;
        f32 m_4f;
    };
    u32 m_8;
};

// the face-reaction values that lie inside the range of the slot table
struct KgMainFace {
    u8 unk_0[0xD4];
    f32 m_d4;  // main +0x130
    f32 m_d8;  // main +0x134
    u8 unk_dc[8];
    u32 m_e4;  // main +0x140
    u8 unk_e8[0xC];
    Vec3 m_f4;  // main +0x150: the pet's position (sub_DllKawaigari_0001F424 puts it into the look-at matrix)
    f32 m_100;  // main +0x15c: its rotation in radians, x
    f32 m_104;  // main +0x160: y
    f32 m_108;  // main +0x164: z
};

// the Main fields read past the slot table and face (sub_DllKawaigari_00040458 / 000404F8), at Main+0x128 and +0x168
struct Unk_KawaigariMainTail {
    u8 unk_0[0xCC];
    f32 m_128;                      // main +0x128
    u8 unk_d0[0x3C];
    f32 m_168;                      // main +0x168, read by sub_DllKawaigari_000404F8
    u8 unk_fc[0x48];
};

// the times at main +4
struct KgMainClock {
    u8 unk_0[0x10];
    f32 m_10;                       // main +0x14
    u8 unk_14[4];
    f32 m_18;                       // main +0x1c
};

class Unk_KawaigariMain {
public:
    u8 unk_0[4];
    union {
        KgMainClock m_clock;        // read by sub_DllKawaigari_00040748
        struct {
            u8 unk_4b[0x18];
            f32 m_1c;               // read by sub_DllKawaigari_00040520
        };
    };
    f32 m_20;                       // the time one frame takes
    u8 unk_24[0x26];
    u16 m_4a;
    u8 unk_4c[0x10];
    union {
        Unk_KawaigariSlotTable m_5c;
        KgMainFace m_face;
        Unk_KawaigariMainTail m_tail;
    };
    void* m_1b4;
    Unk_KawaigariPart* m_1b8;
    Unk_KawaigariLink* m_1bc;
    u8 unk_1c0[8];
    f32 m_1c8;                      // time left until the next blink (sub_DllKawaigari_0001F850)
    u8 unk_1cc[0x18];
    u16 m_1e4;                      // column and row of a picture (sub_DllKawaigari_00040C04)
    u16 m_1e6;
    u8 unk_1e8;
    u8 m_1e9;
    u8 unk_1ea[2];
    u8 m_1ec;
};

// the object the module keeps at data_DllKawaigari_0010CD64
class Unk_KawaigariRoot {
public:
    void* m_0;
    Unk_KawaigariSub* m_4;
    f32 m_8;                        // the pet's y rotation, smoothed (sub_DllKawaigari_0001F424)
    u8 unk_c[4];
    Unk_KawaigariMain* m_10;
    u8 unk_14[0x1C];
    u32 m_30;                       // guard word of m_34 (sub_00000458 / sub_00000460)
    s32 m_34;                       // entries of Sub::m_40
    u8 unk_38[8];
    s32 m_40;                       // the entry that is on (sub_DllKawaigari_000411C0)
    s32 m_44;                       // whether it is on
    Unk_KawaigariEnv* m_48;
    s32 GetNum40() const { return m_34; }
};

extern "C" Unk_KawaigariRoot data_DllKawaigari_0010CD64;

#endif
