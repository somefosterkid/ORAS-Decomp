#ifndef DLLSANGOZUKAN_ZUKANPARADESYS_H
#define DLLSANGOZUKAN_ZUKANPARADESYS_H

#include "types.h"
#include "Vec3.h"
#include "HeapNew.h"

// Types used by PokeParadeSys (vtable 0x00030A34). Names are guesses; offsets are the game's.

// heap slot 13 (+0x34), not declared in the shared heap header
struct ZukanParadeHeap : public Unk_main_Heap {
    virtual Unk_main_Heap *vf13();
};

struct ZukanParadeAnim;

// the model object returned by the model loader
struct ZukanParadeModel {
    u8 unk_0[0x1d4];
    ZukanParadeAnim *m_1d4;
    u8 unk_1d8[0x228 - 0x1d8];
    Vec3 m_228;
    u8 unk_234[0x244 - 0x234];
    f32 m_244;
    u8 unk_248[0x337 - 0x248];
    u8 m_337;
    u8 unk_338[0x3f0 - 0x338];
    f32 m_3f0;

    void SetPosition(f32 x, f32 y, f32 z) {
        m_228.x = x;
        m_228.y = y;
        m_228.z = z;
        m_337 = 1;
    }
    void SetRotation(f32 r) {
        m_244 = r;
        m_337 = 1;
    }
    void SetScale(f32 s) {
        m_3f0 = s;
        m_337 = 1;
    }
};

struct ZukanParadeObj {
    u8 unk_0[0xb7];
    u8 m_b7;
};

struct ZukanParadeSlot {
    u8 unk_0[0x10];
    u8 m_10;
    u8 unk_11[0x18 - 0x11];
    ZukanParadeObj *m_18;
};

struct ZukanParadeMons {
    u16 mons;
    u8 form;
    u8 unk_3;
    u32 unk_4;
    u32 unk_8;
    u32 unk_c;
};

// object released through its virtual destructor
struct ZukanParadePart {
    virtual ~ZukanParadePart();
};

struct ZukanParadeEntry {
    u8 unk_0[0x8];
    Unk_main_Heap *m_8;
    Unk_main_Heap *m_c;
    ZukanParadePart *m_10;
    ZukanParadePart *m_14;
    ZukanParadeMons m_18;
    u8 m_28;
    u8 m_29;
    ZukanParadeModel *m_2c;
    Vec3 m_30;
    u8 m_3c;
    u8 m_3d;
    u8 unk_3e[0x44 - 0x3e];
};

struct ZukanParadeNode {
    ZukanParadeMons data;
    ZukanParadeNode *prev;
    ZukanParadeNode *next;
};

struct ZukanParadeList {
    virtual ~ZukanParadeList();
    ZukanParadeNode *head;
    ZukanParadeNode *tail;
    s32 count;

    void Remove(ZukanParadeNode *node) {
        for (ZukanParadeNode *p = head; p != 0; p = p->next) {
            if (p == node) {
                if (p->prev != 0) {
                    p->prev->next = p->next;
                } else {
                    head = p->next;
                }
                if (p->next != 0) {
                    p->next->prev = p->prev;
                } else {
                    tail = p->prev;
                }
                count--;
                break;
            }
        }
    }
};

struct ZukanParadeHeaps {
    Unk_main_Heap *heap;
    Unk_main_Heap *subHeap;
    s32 count;
};

// the request handed to the model loader
struct ZukanParadeLoadDesc {
    u32 m_0;
    u8 m_4;
    s32 m_8;
    u8 m_c;
    u8 m_d;
    u8 m_e;
    u8 m_f;
    u8 m_10;
    u8 m_11;
    u32 m_14;
    ZukanParadeHeaps m_18;
    u8 m_24;
    u32 m_28;
    u8 m_2c;
    u32 m_30;
    u32 m_34;
    u8 m_38;

    ZukanParadeLoadDesc() {
        m_0 = 0;
        m_4 = 1;
        m_8 = -1;
        m_c = 0;
        m_d = 0;
        m_e = 0;
        m_f = 1;
        m_10 = 1;
        m_11 = 1;
        m_14 = 0;
        m_18.heap = 0;
        m_18.subHeap = 0;
        m_18.count = -1;
        m_24 = 0;
        m_28 = 0;
        m_2c = 0;
        m_30 = 0;
        m_34 = 1;
        m_38 = 0;
    }
};

#endif
