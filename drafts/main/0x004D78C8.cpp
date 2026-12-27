//@flags: O2
//! 0x004D78C8 sub_main_004D78C8
// twin of 0x004D7964 sub_main_004D7964 (tools/g6/twinxfer.py, distance 0)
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
extern "C" void sub_main_004D78C8(Unk_4D78C8_Obj *self, Unk_4D78C8_Arg *arg, s32 *b, f32 *a) {
    Unk_4D78C8_Arg * h12 = arg;
    a = a;
    f32 val;
    s32 idx;
    u32 id;
    Unk_4D78C8_Arg *arg_l = h12;
    Unk_4D78C8_Obj *self_s = self;
    id = (s8)(arg_l->id & 0xf3);
    f32 * h10 = a;
    f32 h0 = arg_l->y;
    {
        id = id;
        Unk_4D78C8_Obj * h13 = self;
        f32 h14 = arg_l->x;
        h13->Query(&val, &idx, id, h0, h14, 1);
    }
    f32 val_t77 = val;
    f32 h4 = val_t77 < 0.0f ? -9.0f : 9.0f;
    f32 h1 = 9.0f;
    b = b;
    s32 * h2 = b;
    f32 * h15 = h10;
    u32 h8 = (u8)arg_l->id;
    f32 * h9 = h15;
    Unk_4D78C8_Obj * h7 = self_s;
    f32 * h3 = h9;
    h9 = h3;
    h7->Query(h9, h2, 1, h4, h1, h8);
}