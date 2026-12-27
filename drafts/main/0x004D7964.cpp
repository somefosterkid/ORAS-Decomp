//! 0x004D7964 sub_main_004D7964
// twin of 0x004D78C8 sub_main_004D78C8 (tools/g6/twinxfer.py, distance 0)
#include "types.h"
struct Unk_4D78C8_Arg {
    u32 m0;
    u32 id;
    f32 x;
    f32 y;
};
class Unk_4D78C8_Obj {
public:
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void Query(f32 *outA, s32 *outB, u8 id, f32 y, f32 x, u8 flag);
};
extern "C" void sub_main_004D7964(Unk_4D78C8_Obj *self, Unk_4D78C8_Arg *arg, s32 *b, f32 *a)
{
    Unk_4D78C8_Arg * h8;
    f32 * h7;
    Unk_4D78C8_Obj * h5 = self;
    Unk_4D78C8_Arg * h6 = arg;
    f32 h0 = h6->x;
    f32 val;
    s32 idx;
    f32 h3 = h6->y;
    s32 * h2 = b;
    f32 * h1 = a;
    Unk_4D78C8_Arg * h16 = h6;
    u32 id = h16->id & 0x107;
    {
        u32 id_in = id;
        Unk_4D78C8_Obj * h4 = self;
        h4->Query(&val, &idx, id_in, h3, h0, 1);
    }
    f32 val_t77 = val;
    Unk_4D78C8_Arg * h17 = h6;
    h8 = h17;
    Unk_4D78C8_Arg * h15 = h8;
    u32 h11 = (u8)h15->id;
    h1 = h1;
    f32 h10 = 0.0f;
    u32 fl = (s16)h11;
    f32 h12 = val_t77 < h10 ? -8.0f : 8.0f;
    f32 h14 = 8.0f;
    Unk_4D78C8_Obj * h13 = h5;
    h7 = h1;
    f32 * h18 = h7;
    s32 * h9 = h2;
    h13->Query(h18, h9, 1, h12, h14, fl);
}
