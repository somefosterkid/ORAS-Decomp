//! 0x003AC9C8 sub_main_003AC9C8
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;

struct Obj {
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void f4();
    virtual void f5();
    virtual void f6();
    virtual s32 f7();
};

// 0x34-byte source entry; the first word of entry 0 is the object pointer
struct SrcEntry {
    Obj *obj;
    s32 pad04[2];
    s32 a;
    s32 b;
    s32 c;
    s32 d;
    u8 e;
    u8 f;
    u16 g;
    s32 pad20[5];
};

struct DstObj {
    u8 pad00[0xC];
    s32 v[2];
    s32 pad14;
    s32 pad18;
    s32 result;
    s32 w[2];
    s32 pad28[2];
    s32 flag;
};

struct StkRec {
    s32 *p;
    s32 v;
    s16 a;
    s16 b;
    s16 c;
    s16 d;
    u8 e;
    u8 f;
    u16 g;
    s32 r;
};

struct StkList {
    Obj *first;
    StkRec rec[2];
    s32 *tail;
};

extern "C" s32 sub_main_0012BB30(...);
extern "C" s32 sub_main_002C61C4(s16, int, int);
extern "C" s32 sub_main_003AD7C4(s32, StkList *);

extern "C" void sub_main_003AC9C8(DstObj *arg0, SrcEntry *arg1) {
    StkList st;
    StkRec *d;
    SrcEntry *s;
    s32 sc;
    s32 sd;
    s32 sb_in;
    s32 sc_in;
    s32 sd_in;
    s16 val;
    s16 val_in;
    if (arg0->flag != 0) {
        arg0->result = 0;
        return;
    }
    for (s32 i = 0; i < 2; i++) {
        d = &st.rec[i];
        s = &arg1[i];
        d->p = &arg0->w[i];
        d->v = arg0->v[i];
        d->a = (s16) s->a;
        d->b = (s16) s->b;
        d->c = (s16) s->c;
        d->d = (s16) s->d;
        d->e = s->e;
        d->f = s->f;
        d->g = s->g;
        sc = s->c;
        sd = s->d;
        sb_in = ((s32) (s->b));
        sc_in = sc;
        sd_in = sd;
        val = (s16) sc_in;
        val_in = val;
        d->r = sub_main_002C61C4(val_in, (s16) (((s32) (sd_in - sb_in)) / 2), 1);
    }
    st.first = arg1->obj;
    st.tail = &arg0->flag;
    Obj *o = arg1->obj;
    Obj * o_in = o;
    s32 res = sub_main_0012BB30(o_in, 0x80, o_in->f7(), 1);
    if (res != 0) {
        res = sub_main_003AD7C4(res, &st);
    }
    arg0->result = res;
}
