//@flags: fpreg
//! DllField:0x00043380 sub_DllField_00043380
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;

// NOTE: these record types are declared locally only because this single-file reply cannot add a header.
// They belong in a shared DllField header under include/.
struct FieldSlotRec {
    u8 a;
    u8 b;
    s8 c;
    u8 d;
    u16 e;
    u16 f;
    s32 g;
};

struct FieldSlot {
    u8 state;
    u8 kind;
    u8 pad[2];
    FieldSlotRec rec;
};

struct FieldWork {
    u8 pad[0x2D50];
    FieldSlot slot[20];
};

extern "C" s32 sub_DllField_00002068(FieldSlotRec *, FieldSlotRec *);
extern "C" void sub_DllField_00002070(FieldSlotRec *);
extern "C" void sub_DllField_00080738(FieldWork *);

static inline void MakeRec(FieldSlotRec *r, s32 a, s32 b, s32 c, s32 d, u8 e, u8 f, s32 g) {
    r->a = (u8)a;
    r->b = (u8)b;
    r->c = (u8)c;
    r->d = (u8)d;
    r->e = (u16)e;
    r->f = (u16)f;
    r->g = g;
}

//! DllField:0x00043380 sub_DllField_00043380
extern "C" u32 sub_DllField_00043380(FieldWork *work) {
    FieldWork * work_l = work;
    u32 ret = 1;
    for (u32 i = 0; i < 20; i++) {
        if (work_l->slot[i].state != 0 || work_l->slot[i].kind != 0) {
            ret = 0;
            FieldSlotRec *self = &work_l->slot[i].rec;
            for (u32 j = 0; j < 20; j++) {
                s32 h0 = 0;
                u32 h1 = sub_DllField_00002068(&work_l->slot[j].rec, self);
                if (h1 != 0) {
                    FieldSlotRec r;
                    if (((u8) (work_l->slot[j].kind)) == 0) {
                        work_l->slot[j].state = 0;
                        if (work_l->slot[j].rec.g != h0) {
                            sub_DllField_00002070(&work_l->slot[j].rec);
                        }
                        FieldSlotRec* a_11 = &r;
                        {
                            s32 a = -1;
                            u8 e = -1;
                            s32 b = -1;
                            bool c = -1;
                            u8 f = -1;
                            a_11->a = (u8)a;
                            a_11->b = (u8)b;
                            a_11->c = (u8)c;
                            a_11->d = (u8)0;
                            a_11->e = (u16)e;
                            a_11->f = (u16)f;
                            a_11->g = 0;
                        }
                        work_l->slot[j].rec = r;
                    } else {
                        u8 h2 = (u8) (work_l->slot[j].kind);
                        if ((h2) == 5) {
                            work_l->slot[j].state = 0;
                        } else {
                            work_l->slot[j].state = 4;
                        }
                    }
                    break;
                }
            }
        }
    }
    sub_DllField_00080738(work_l);
    return ret;
}
