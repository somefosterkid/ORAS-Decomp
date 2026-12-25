// SparringEnemyActor (RTTI) as DllSparring 0x000138CC uses it, and the aim data it reads.
// Offsets are the game's, names are guesses.
#ifndef DLLSPARRING_SPARRINGENEMYACTOR_H
#define DLLSPARRING_SPARRINGENEMYACTOR_H

#include "types.h"
#include "Vec3.h"

struct SparringEnemyTimer {
    bool m_on;
    s32 m_frames;
};

class SparringEnemyActor {
public:
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08();
    virtual void SetAnim(s32 anim, s32 a, s32 b, s32 c);  // +0x24
    virtual void v0A(); virtual void v0B(); virtual void v0C(); virtual void v0D();
    virtual Vec3Ret GetPosition();                        // +0x38
    virtual void v0F(); virtual void v10(); virtual void v11(); virtual void v12();
    virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16();
    virtual void v17(); virtual void v18(); virtual void v19(); virtual void v1A();
    virtual void v1B(); virtual void v1C(); virtual void v1D(); virtual void v1E();
    virtual void v1F(); virtual void v20(); virtual void v21(); virtual void v22();
    virtual void v23(); virtual void v24(); virtual void v25();
    virtual void SetVisible(bool visible);                // +0x98
    virtual bool IsBusy();                                // +0x9C

    s32 m_state;        // +0x04
    u8 unk_8[0x8];
    Vec3 m_position;    // +0x10
    u8 unk_1C[0x18];
    Vec3 m_scale;       // +0x34
    Vec3 m_velocity;    // +0x40
    u8 unk_4C[0x58];
    s32 m_nextState;    // +0xA4
    s32 m_blinkTime;    // +0xA8
    s32 m_hp;           // +0xAC
    u8 unk_B0[0x14];
    bool m_c4;
    s32 m_downTime;     // +0xC8
    u8 unk_CC[0xC];
    SparringEnemyTimer m_timers[10];  // +0xD8
    s32 m_prevState;    // +0x128
};

// one shot object of the list
class SparringShot;

struct SparringShotEntry {   // 0x10 bytes
    SparringShot *m_shot;    // +0x0
    s32 m_kind;              // +0x4
    s32 m_index;             // +0x8
    s32 m_damage;            // +0xC
};

extern "C" void sub_DllSparring_00000238(u32 a, u32 b, u32 c);

struct SparringShotList {
    SparringShotEntry *m_entries;  // +0x0
    s32 m_count;                   // +0x4

    __forceinline s32 Kind(s32 i) const {
        if (i >= m_count) {
            sub_DllSparring_00000238(0, 0, 0);
            return 0;
        }
        return m_entries[i].m_kind;
    }
    __forceinline s32 Index(s32 i) const {
        if (i >= m_count) {
            sub_DllSparring_00000238(0, 0, 0);
            return 0;
        }
        return m_entries[i].m_index;
    }
    __forceinline s32 Damage(s32 i) const {
        if (i >= m_count) {
            sub_DllSparring_00000238(0, 0, 0);
            return 0;
        }
        return m_entries[i].m_damage;
    }
};

struct SparringAimPlane {
    u8 unk_0[0x8];
    void *m_plane;          // +0x8
};

struct SparringAimView {
    void *m_host;           // +0x0
    u32 unk_4;
    SparringAimPlane *m_screen;  // +0x8
};

struct SparringAimScene {
    SparringAimView *m_view;  // +0x0
};

struct SparringAimContext {
    SparringAimScene *m_scene;   // +0x00
    void *m_actors;              // +0x04
    u32 unk_8;
    SparringShotList *m_shots;   // +0x0C
    void *m_gauges;              // +0x10
    u8 unk_14[0x8C];
    u8 m_aiming;                 // +0xA0
    u8 unk_A1;
    u16 m_aimX;                  // +0xA2
    u16 m_aimY;                  // +0xA4
    u8 unk_A6[0x6];
    u8 m_tracking;               // +0xAC
    u8 unk_AD[0x3];
    Vec3 m_origin;               // +0xB0
    Vec3 m_target;               // +0xBC
};

struct SparringEnemyParam {
    u16 m_0;
    u16 m_maxHp;            // +0x2
};

#endif
