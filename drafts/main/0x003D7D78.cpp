//! 0x003D7D78 sub_main_003D7D78
#include "types.h"
#include "main/Unk_main_EventRequest.h"
#include "main/Unk_sub_main_003D40EC_Arg0_4.h"
#include "main/sub_main_0019C360.h"
#include "main/sub_main_0019BF60.h"
extern "C" void sub_main_0019C468(Unk_main_EventRequest *req, u32 id);
extern "C" void sub_main_0019C470(u8 *p);
extern "C" void sub_main_003F5B1C(FieldRes *res);
extern "C" void sub_main_003F63EC(FieldRes *res);
extern "C" u32 sub_main_003D6C64(Unk_main_EventRequest *req, Unk_main_EventContext *ctx);
template<class T> static __forceinline void Assign(T &d, const T &v) { d = v; }
static __forceinline Unk_main_vtable_005DEF6C *Take(Unk_main_EventState *state)
{
    Unk_main_vtable_005DEF6C *e = state->m_1c;
    if (e) {
        Assign(state->m_1c, static_cast<Unk_main_vtable_005DEF6C *>(0)); Assign(e->m_25, static_cast<u8>(1));
    }
    return e;
}
extern "C" u32 sub_main_003D7D78(Unk_main_vtable_005DEF6C *self, void *arg)
{
    Unk_main_EventContext *ctx = static_cast<Unk_main_EventContext *>(arg);
    Unk_sub_main_003D40EC_Arg0_4 *field = ctx->m_48;
    s32 done = 0;
    u8 *held = sub_main_0019C360(reinterpret_cast<Unk_main_struct_0010AE5C_C_48 *>(field));
    switch (self->m_18) {
    case 0:
        self->m_1c = field->m_174;
        if (self->m_1c == 0) {
            sub_main_0011F074(0, 0, 0);
        }
        if (self->m_25 == 0) {
            sub_main_003F5B1C(sub_main_0019BF60(reinterpret_cast<Unk_main_struct_0010AE5C_C_48 *>(field)));
        }
        if (self->m_24 == 1) {
            sub_main_0019C468(static_cast<Unk_main_EventRequest *>(self->m_1c), self->m_20);
        }
        self->m_18++;
        break;
    case 1:
        if (sub_main_0019C440(static_cast<Unk_main_EventRequest *>(self->m_1c), self->m_22)) {
            sub_main_0019C468(static_cast<Unk_main_EventRequest *>(self->m_1c), self->m_22);
            self->m_18 = 2;
            break;
        }
        switch (sub_main_003D6C64(static_cast<Unk_main_EventRequest *>(self->m_1c), ctx)) {
        case 0:
            break;
        case 1:
            if (held) sub_main_0019C470(held);
            self->m_18 = 2;
            break;
        case 2:
            if (held) sub_main_0019C470(held);
            self->m_18 = 3;
            break;
        }
        break;
    case 2: {
        Unk_main_vtable_005DEF6C *e = Take(ctx->m_1c->m_1e4);
        if (e) {
            sub_main_001E7214(ctx->m_18, e);
            if (held) sub_main_0019C470(held);
        } else {
            sub_main_003F63EC(sub_main_0019BF60(reinterpret_cast<Unk_main_struct_0010AE5C_C_48 *>(field)));
        }
        done = 1;
        break;
    }
    case 3:
        done = 1;
        break;
    }
    return done;
}

