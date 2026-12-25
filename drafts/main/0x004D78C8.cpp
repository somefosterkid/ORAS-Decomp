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
    f32 val;
    s32 idx;
    u32 id;
    f32 *a_l = a;
    Unk_4D78C8_Arg *arg_l = arg;
    Unk_4D78C8_Obj *self_s = self;
    id = arg_l->id & 0xff;
    {
        u32 id_in = id;
        self->Query(&val, &idx, id_in, arg_l->y, arg_l->x, 1);
    }
    f32 val_t77 = val;
    self_s->Query(a_l, b, 1, val_t77 < 0.0f ? -9.0f : 9.0f, 9.0f, arg_l->id);
}