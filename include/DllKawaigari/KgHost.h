#ifndef DLLKAWAIGARI_KGHOST_H
#define DLLKAWAIGARI_KGHOST_H

#include "types.h"
#include "Vec3.h"

// Names are guesses; layout comes from the code that uses it.
struct KgObj {
    u8 m_unk00[0x28];
    Vec3 m_pos;      // 0x28
    u8 m_unk34[0xc];
    f32 m_scaleX;    // 0x40
    f32 m_scaleY;    // 0x44
    u8 m_unk48[0x6f];
    u8 m_flags;      // 0xb7
};

struct KgSlot {
    void *m_handle;
    u32 m_unk4;
    u32 m_unk8;
};

struct KgHost {
    u8 m_unk00[0x10];
    void *m_unk10;   // 0x10
    u8 m_unk14[0xc];
    void *m_obj20;   // 0x20
    u8 m_unk24[0x14];
    KgSlot *m_slots; // 0x38
    void *m_unk3c;   // 0x3c
    u8 m_unk40[0x40];
    s32 m_id;        // 0x80

    void SetFlag0(s32 slot, s32 id, u32 v);
    void SetPos(s32 slot, s32 id, const Vec3 *pos);
    void SetScale(f32 s);
    void SetFlag0Pair(s32 group, u32 v);
    void Play(s32 slot, u32 id, s32 v);
    void SetEntry(s32 index, bool on);
    void SetFlag0One(s32 id, u32 v);
};

extern "C" const s32 data_DllKawaigari_000E0FF0[][2];

struct KgEntry {
    s32 m_id;
    s32 m_state;
};
extern "C" const KgEntry data_DllKawaigari_000E0F40[];

struct KgBuf {
    u8 m_data[0x14];
};
void f_DllKawaigari_000001F0(KgBuf *buf, s32 size, void *a);
void f_DllKawaigari_000001F8(void *a, s32 v, KgBuf *buf);
void *f_DllKawaigari_00000200(void *handle, u32 id);
void f_DllKawaigari_00000208(void *a, KgBuf *buf, s32 v);
void f_DllKawaigari_00000210(KgBuf *buf);

u32 f_DllKawaigari_00000278(void *a, void *b, s32 c, s32 d, s32 e);
u32 f_DllKawaigari_00000288(void *a, void *b);

KgObj *f_DllKawaigari_00000248(void *handle, s32 id);

#endif
