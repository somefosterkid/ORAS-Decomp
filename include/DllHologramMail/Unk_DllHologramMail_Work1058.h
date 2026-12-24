#ifndef INCLUDE_UNK_DLLHOLOGRAMMAIL_WORK1058_H
#define INCLUDE_UNK_DLLHOLOGRAMMAIL_WORK1058_H
#include "types.h"
#include "HeapNew.h"

// Names are guesses; offsets are the game's.
struct Unk_DllHologramMail_Vec2 {
    Unk_DllHologramMail_Vec2() {}
    Unk_DllHologramMail_Vec2(const Unk_DllHologramMail_Vec2 &other) : x(other.x), y(other.y) {}
    f32 x;
    f32 y;
};

class Unk_DllHologramMail_UpdaterBase {
public:
    virtual void vf0();
};

class Unk_DllHologramMail_BossListener {
public:
    virtual void vfBoss0();
};

class Unk_DllHologramMail_WifiListener {
public:
    virtual void vfWifi0();
};

// the object with vtable DllHologramMail:0000F258 (secondary vtables at +4 and +8)
class Unk_DllHologramMail_Updater1058 : public Unk_DllHologramMail_UpdaterBase,
                                        public Unk_DllHologramMail_BossListener,
                                        public Unk_DllHologramMail_WifiListener {
public:
    Unk_DllHologramMail_Updater1058(Unk_DllHologramMail_Vec2 pos, u32 *link)
        : m_10(pos.y), m_20(pos.x), m_24(link), m_29(0), m_2a(0), m_2b(0), m_2c(0),
          m_138(0), m_139(0), m_13c(0), m_140(0), m_144(0), m_148(0) {}
    virtual void vf0();

    u8 unk_C[4];
    f32 m_10;
    u8 unk_14[0xc];
    f32 m_20;
    u32 *m_24;
    u8 unk_28;
    u8 m_29;
    u8 m_2a;
    u8 m_2b;
    u8 m_2c;
    u8 unk_2D[0x10b];
    u8 m_138;
    u8 m_139;
    u8 unk_13A[2];
    u32 m_13c;
    void *m_140;
    u8 m_144;
    u8 unk_145[3];
    u32 m_148;
};

struct Unk_DllHologramMail_Step1058 {
    u8 unk_0[8];
    void *m_8;
    u8 unk_C[4];
    u8 m_10;
    u8 m_11;
};

struct Unk_DllHologramMail_Owner1058 {
    u8 unk_0[0x14];
    void *m_14;
};

struct Unk_DllHologramMail_Work1058 {
    u8 unk_0[0x1c];
    Unk_DllHologramMail_Owner1058 *m_1c;
    Unk_DllHologramMail_Vec2 m_20;
    u8 unk_28[2];
    u8 m_2a;
    u8 unk_2B[5];
    u32 m_30;
    Unk_main_Heap *m_34;
    u8 unk_38[0x10];
    Unk_DllHologramMail_Step1058 *m_48;
    u8 unk_4C[0xc];
    Unk_DllHologramMail_Updater1058 *m_58;
    u8 unk_5C[4];
    s8 m_60;
};
#endif
