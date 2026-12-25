#ifndef INCLUDE_UNK_DLLTITLE_PLAY_00014214_H
#define INCLUDE_UNK_DLLTITLE_PLAY_00014214_H
#include "types.h"
#include "DllTitle/Unk_DllTitle_struct_00012608.h"
#include "DllTitle/Unk_DllTitle_VideoTex.h"
// stream object driven through its vtable by sub_DllTitle_00014214 (slots 0x10, 0x14, 0x1c, 0x20)
class Unk_DllTitle_stream_00014214 {
public:
    virtual void v_00();
    virtual void v_04();
    virtual void v_08();
    virtual void v_0c();
    virtual void v_10(s32 *out);
    virtual void v_14(const void *data);
    virtual void v_18();
    virtual void v_1c();
    virtual s32 v_20();
};
// 8-byte value: copied as two floats, compared as one 64-bit word
union Unk_DllTitle_key_00014214 {
    u64 bits;
    struct {
        f32 x;
        f32 y;
        void Set(const f32 &newX, const f32 &newY)
        {
            f32 a = newX;
            f32 b = newY;
            x = a;
            y = b;
        }
    } f;
};
typedef Unk_DllTitle_VideoInfo Unk_DllTitle_entry_00014214;
struct Unk_DllTitle_play_00014214 {
    u8 pad_0[0xc];
    s32 m_c;
    u8 pad_10[8];
    Unk_DllTitle_struct_00012608 **m_18;
    u8 pad_1c[0x14];
    Unk_DllTitle_key_00014214 m_30[2][16];
    u8 pad_130[0x1c4];
    Unk_DllTitle_stream_00014214 *m_2f4[8];
    Unk_DllTitle_entry_00014214 m_314[8];
    s32 m_454[8];
    s32 m_474[2];
    s32 m_47c[2];
    s32 m_484[2];
    u8 pad_48c[0xa4];
    s32 m_530[8];
    s32 m_550;
    u8 pad_554[8];
    u32 m_55c;
    u32 m_560;
};
#endif
