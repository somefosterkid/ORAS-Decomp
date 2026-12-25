//! DllField:0x00077F30 sub_DllField_00077F30
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllField_00003FE0(...);
extern "C" int sub_DllField_00003FE8(...);
extern "C" undefined4 sub_DllField_0008BBE4(...);

struct F8 { f32 f[8]; };
struct W2 { u32 w[2]; };
struct W3 { u32 w[3]; };
struct W4 { u32 w[4]; };

struct Rec {
    F8 head;
    W2 t01;
    u32 t2;
};

struct Alt {
    u32 pad;
    W4 a;
    W3 b;
    W3 c;
};

union Msg {
    u16 tag;
    Rec rec;
    struct {
        u16 t;
        u16 pad;
        u32 v[4];
    } p;
};

class Iface {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual int Query(u32 *pos, u32 idx, W4 *c, W3 *a, W3 *b, int zero);
};

struct Obj {
    u32 m_0;
    Iface *m_4;
    u32 m_8;
    union {
        Rec rec;
        Alt alt;
    } u;
};

//! DllField:0x00077F30 sub_DllField_00077F30
extern "C" int sub_DllField_00077F30(Obj *obj, Msg *msg)
{
    Iface *iface = obj->m_4;
    int ret = 1;
    if (msg->tag == 1) {
        f32 f1 = msg->rec.head.f[1];
        f32 f2 = msg->rec.head.f[2];
        f32 f3 = msg->rec.head.f[3];
        f32 f4 = msg->rec.head.f[4];
        f32 f5 = msg->rec.head.f[5];
        f32 f6 = msg->rec.head.f[6];
        f32 f7 = msg->rec.head.f[7];
        obj->u.rec.head.f[0] = ((f32) (msg->rec.head.f[0]));
        obj->u.rec.head.f[1] = f1;
        obj->u.rec.head.f[2] = f2;
        obj->u.rec.head.f[3] = f3;
        obj->u.rec.head.f[4] = f4;
        obj->u.rec.head.f[5] = f5;
        obj->u.rec.head.f[6] = f6;
        obj->u.rec.head.f[7] = f7;
        u32 t2 = msg->rec.t2;
        obj->u.rec.t01 = ((W2) (msg->rec.t01));
        obj->u.rec.t2 = t2;
        sub_DllField_00003FE0(iface, &obj->u.alt.a);
    } else if (msg->tag == 0) {
        W3 a;
        W3 b;
        W4 c;
        u32 pos[4];
        sub_DllField_00003FE8(msg->p.v, pos);
        u32 idx = sub_DllField_0008BBE4(obj->m_8, pos);
        ret = iface->Query(pos, idx, &c, &a, &b, 0);
        if (ret != 0) {
            obj->u.alt.a = c;
            obj->u.alt.b = a;
            obj->u.alt.c = b;
        }
    }
    return ret;
}
