#ifndef INCLUDE_UNK_DLLHOLOGRAMMAIL_2210_H
#define INCLUDE_UNK_DLLHOLOGRAMMAIL_2210_H
#include "types.h"
#include "DllHologramMail/Unk_DllHologramMail_this_000060F0.h"

extern "C" void sub_DllHologramMail_000001F0(u32 a, u32 b, u32 c);

struct Unk_DllHologramMail_2210_Vec {
    f32 x;
    f32 y;
    f32 z;
};

class Unk_DllHologramMail_2210_Model {
public:
    virtual void vf0();
    virtual void vf4();
    virtual void vf8();
    virtual const Unk_DllHologramMail_2210_Vec *vfC();
    u8 unk_4[0x2C];
    u8 m_30;
};

struct Unk_DllHologramMail_2210_Node {
    u8 unk_0[0x15C];
    Unk_DllHologramMail_2210_Vec m_15C;
};

struct Unk_DllHologramMail_2210_List {
    u8 unk_0[0xC];
    Unk_DllHologramMail_this_000060F0 *m_C[4];
    u32 m_1C;

    Unk_DllHologramMail_this_000060F0 *Get(u32 i) {
        if (!(i < m_1C)) {
            sub_DllHologramMail_000001F0(0, 0, 0);
        }
        return m_C[i];
    }
    Unk_DllHologramMail_this_000060F0 *Find(u8 id) {
        for (u32 i = 0; i < m_1C; i++) {
            if (m_C[i]->unk_8[0] == id) {
                return m_C[i];
            }
        }
        return 0;
    }
};

struct Unk_DllHologramMail_2210_Self {
    u8 unk_0[0x8C];
    Unk_DllHologramMail_2210_List *m_8C;
    u8 unk_90[0x8];
    u32 m_98;
    u8 unk_9C[0xD];
    u8 m_A9;
};
#endif
