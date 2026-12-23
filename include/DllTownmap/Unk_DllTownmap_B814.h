#ifndef DLLTOWNMAP_UNK_DLLTOWNMAP_B814_H
#define DLLTOWNMAP_UNK_DLLTOWNMAP_B814_H
#include "types.h"

// view of the objects used by DllTownmap 0x0000B814; names are placeholders
class Unk_DllTownmap_B814_Window {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual int vf1C();
};

class Unk_DllTownmap_B814_Listener {
public:
    virtual void vf00(u16 id);
};

struct Unk_DllTownmap_B814_Entry {
    u8 unk_0[4];
    u16 m_4;
};

struct Unk_DllTownmap_B814_Spot {
    u8 unk_0[0x148];
    u32 m_148;
};

struct Unk_DllTownmap_B814_Self {
    u8 unk_0[0x88];
    Unk_DllTownmap_B814_Window *m_88;
    u8 unk_8c[0x1C];
    void *m_a8;
    u8 unk_ac[0x18];
    Unk_DllTownmap_B814_Listener *m_c4;
    u8 unk_c8[8];
    u32 m_d0;
};
#endif
