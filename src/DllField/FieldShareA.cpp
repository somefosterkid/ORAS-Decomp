//@flags: fpreg
#include "types.h"

extern "C" void* sub_DllField_00001048(void);
extern "C" void* sub_DllField_0008886C(void* a0);
extern "C" void sub_DllField_00000330(s32 a0, s32 a1, s32 a2);
extern "C" u32 sub_DllField_00000B28(void* a0);
extern "C" void* sub_DllField_00000B30(void* a0, u32 a1);
extern "C" s32 sub_DllField_00000B38(void* a0, s32 a1);
extern "C" s32 sub_DllField_00001990(void* a0, void* a1);
struct FieldShareA_Tbl2;
struct FieldShareA_Glob {
    u8* m_0;
    FieldShareA_Tbl2* m_4;
};
extern FieldShareA_Glob data_DllField_00142288;

struct FieldShareA_Arg {
    u8 pad0[0x1c];
    u8* m_1c;
    u8 pad20[0x48 - 0x20];
    void* m_48;
};

//! DllField:0x0005E464 f_DllField_0005E464
extern "C" s32 f_DllField_0005E464(void)
{
    u8* p = (u8*)sub_DllField_00001048();
    FieldShareA_Arg* o = *(FieldShareA_Arg**)(p + 0xc);
    void* a0 = sub_DllField_0008886C(o->m_48);
    u8** pp = &data_DllField_00142288.m_0;
    if (*pp == 0) {
        sub_DllField_00000330(0, 0, 0);
    }
    u8* tbl = *pp;
    s32 n = 0;
    void* v = *(void**)(o->m_1c + 0x14);
    u32 cnt = sub_DllField_00000B28(v);
    for (u32 i = 0; i < cnt; i++) {
        void* e = sub_DllField_00000B30(v, i);
        if (sub_DllField_00000B38(e, 2) == 0) {
            if (sub_DllField_00001990(a0, tbl + n * 4 + 0x1c) == 0) return 0;
            n++;
        }
    }
    u32 j = 0;
    do {
        if (sub_DllField_00001990(a0, tbl + j * 4 + 0x4c) == 0) return 0;
        j++;
    } while (j < 2);
    return 1;
}

#include "DllField/FieldSlotObj.h"

struct FieldShareA_Req {
    u8 pad0[4];
    u32 m_4;
    u32 m_8;
};

struct FieldShareA_Tbl {
    u8 pad0[0x5c];
    u32 m_5c[2];
    u8 pad64[0x84 - 0x64];
    FieldSlotObj* m_84[6];
    u32 m_9c;
};


//! DllField:0x0005E388 f_DllField_0005E388
extern "C" s32 f_DllField_0005E388(void* self, FieldShareA_Req* req)
{
    u32 a = (u16)req->m_4;
    u32 b = (u16)req->m_8;
    if (!data_DllField_00142288.m_0) sub_DllField_00000330(0, 0, 0);
    FieldShareA_Tbl* tbl = (FieldShareA_Tbl*)data_DllField_00142288.m_0;
    u8* p = (u8*)sub_DllField_00001048();
    p = *(u8**)(p + 0xc);
    p = *(u8**)(p + 0x48);
    void* k = *(void**)(p + 0x24);
    if (a >= 6) sub_DllField_00000330(0, 0, 0);
    if (b >= 2) sub_DllField_00000330(0, 0, 0);
    tbl->m_84[a]->vf13(k, tbl->m_5c[b], 0, 0, -1, 0);
    tbl->m_84[a]->vf14(0, 0.0f);
    tbl->m_9c = b;
    return 0;
}

extern "C" void sub_DllField_000031F8(void* a0, void* a1, s32 a2);
extern "C" void sub_DllField_000002D8(void* a0);
extern "C" void sub_DllField_00001998(void* a0, void* a1);

struct FieldShareA_Slot {
    virtual void vf0();
    virtual void vf1();
};

struct FieldShareA_Tbl2 {
    void* m_0;
    u8 pad4[0x1c - 4];
    FieldShareA_Slot* m_1c[6];
    void* m_34[6];
    void* m_4c[6];
    void* m_64[12];
};


//! DllField:0x0005E9A4 f_DllField_0005E9A4
extern "C" s32 f_DllField_0005E9A4(void)
{
    u8* p = (u8*)sub_DllField_00001048();
    p = *(u8**)(p + 0xc);
    void* a0 = sub_DllField_0008886C(*(void**)(p + 0x48));
    if (!data_DllField_00142288.m_4) sub_DllField_00000330(0, 0, 0);
    FieldShareA_Tbl2* t = data_DllField_00142288.m_4;
    void* v = *(void**)(*(u8**)(p + 0x1c) + 0x14);
    u32 cnt = sub_DllField_00000B28(v);
    s32 n = 0;
    for (u32 i = 0; i < cnt; i++) {
        void* e = sub_DllField_00000B30(v, i);
        if (sub_DllField_00000B38(e, 2) == 0) {
            if (*(void**)((u8*)t + 0x7c)) sub_DllField_000031F8(*(void**)((u8*)t + 0x7c), *(void**)((u8*)t + n * 4 + 0x64), 0);
            if (t->m_1c[n]) {
                t->m_1c[n]->vf1();
                t->m_1c[n] = 0;
            }
            if (t->m_34[n]) {
                sub_DllField_000002D8(t->m_34[n]);
                t->m_34[n] = 0;
            }
            n++;
        }
    }
    if (*((u8*)t + 0x80)) sub_DllField_00001998(a0, t->m_0);
    if (data_DllField_00142288.m_4) {
        operator delete(data_DllField_00142288.m_4);
        data_DllField_00142288.m_4 = 0;
    }
    return 0;
}
