//@flags: fpreg
//! DllField:0x000B9614 sub_DllField_000B9614
#include "types.h"
#include "DllField/Unk_DllField_vtable_0010AC74.h"
#include "DllField/Unk_DllField_000B9614.h"
#include "Unk_HeapFactory.h"

struct Unk_000C3168_Src;
extern "C" {
__softfp void sub_DllField_00070CA8(Unk_DllField_vtable_0010AC74 *self, Unk_000C3168_Src *src, s32 a2, s32 a3, f32 a4);
s32 sub_DllField_00003A70(s32 id);
void sub_DllField_00003A78(s32 id);
u32 sub_DllField_000005E8(u32 handle, void *quad);
Unk_DllField_000B9614_Part *sub_DllField_000051B0();
u32 sub_DllField_00000600(u32 p);
void sub_DllField_000051B8(Unk_DllField_000B9614_Camera *cam, void *quad, u32 a2, s32 a3, Unk_DllField_000B9614_Rec *rec, u32 a5, s32 a6, s32 a7);
u32 sub_DllField_000005C8(u32 handle);
bool sub_DllField_000053D0(u32 id);
s32 sub_DllField_00003C70(u32 handle);
Unk_DllField_000B9614_Job *sub_DllField_00003C78(Unk_000C3168_Src *src, void *mem);
void sub_DllField_00000810(u32 v);
Unk_DllField_000B9614_Job *sub_DllField_00003A98(Unk_000C3168_Src *src, void *mem);
u32 sub_DllField_000703C8(Unk_DllField_vtable_0010AC74 *self);
}

static __forceinline void Create(Unk_DllField_vtable_0010AC74 *self, void *req) {
    sub_DllField_00000810(1);
    Unk_DllField_000B9614_Job *obj = sub_DllField_00003A98(static_cast<Unk_000C3168_Src *>(self->m_1c), req);
    self->m_20 = obj;
    obj->Unk2(self->m_1c);
    self->m_54 = 0;
}

static __forceinline bool Ask1(u32 handle) {
    if (handle == 0) {
        return true;
    }
    return false;
}

extern "C" __softfp Unk_DllField_vtable_0010AC74 *sub_DllField_000B9614(Unk_DllField_vtable_0010AC74 *self, Unk_000C3168_Src *src, s32 a2, s32 a3, nw::lyt::Vec2 pos, void *quad, nw::lyt::Vec2 size, f32 f, s32 flag) {
    sub_DllField_00070CA8(self, src, a2, a3, f);
    self->m_40 = self->m_18->m_1c->m_198;
    if (sub_DllField_00003A70(1) == 0) {
        sub_DllField_00003A78(1);
    }
    self->m_68 = self->m_18->m_38;
    nw::lyt::Vec2 p = pos;
    self->m_58 = p.x;
    self->m_70 = p.y;
    self->m_size = size;
    self->m_74 = flag;
    void * h5 = quad;
    u32 handle = sub_DllField_000005E8(self->m_18->m_38, h5);
    if (handle != 0) {
        Unk_DllField_000B9614_Rec rec;
        Unk_DllField_000B9614_Part *part = sub_DllField_000051B0();
        nw::lyt::Vec2 h3 = rec.m_8;
        rec.m_0 = part->m_4;
        nw::lyt::Vec2 v = part->m_8;
        static_cast<nw::lyt::Vec2 &>(h3) = v;
        u32 res = sub_DllField_00000600(self->m_18->m_24);
        s8 h2 = self->m_74;
        sub_DllField_000051B8(self->m_40, h5, part->m_0, part->m_10, &rec, res, h2, part->m_11 != 0);
    } else {
        s32 h0 = 0;
        Unk_DllField_000B9614_Rec rec;
        memset(&rec.m_8, 0, sizeof(rec.m_8));
        sub_DllField_000051B8(self->m_40, h5, h0, 0, &rec, sub_DllField_00000600(self->m_18->m_24), self->m_74, 0);
    }
    self->m_6c = handle;
    if (!Ask1(handle)) {
        u32 id = sub_DllField_000005C8(self->m_68);
        bool now = self->m_40->vf7();
        bool want = !sub_DllField_000053D0(id);
        if (!(sub_DllField_00003C70(self->m_6c))) {
            self->m_54 = sub_DllField_000703C8(self);
            return self;
        }
        Unk_DllField_000B9614_ReqA *req;
        if (now != want) {
            u32 id2 = sub_DllField_000005C8(self->m_68);
            req = static_cast<Unk_DllField_000B9614_ReqA *>(self->m_28any);
            req->Clear();
            req->m_0 = self->m_2c;
            req->m_4 = self->m_60;
            req->m_8 = self->m_64;
            req->m_c = !sub_DllField_000053D0(id2) ? 0x14B : 0x14A;
        } else if (now) {
            sub_DllField_000005C8(self->m_68);
            req = static_cast<Unk_DllField_000B9614_ReqA *>(self->m_28any);
            req->Clear();
            req->m_0 = self->m_2c;
            req->m_4 = self->m_60;
            req->m_8 = self->m_64;
        } else {
            self->m_54 = sub_DllField_000703C8(self);
            return self;
        }
        Create(self, req);
        return self;
    }
    Unk_DllField_000B9614_ReqB *req_2 = static_cast<Unk_DllField_000B9614_ReqB *>(self->m_28any);
    req_2->Clear();
    u32 h1 = self->m_2c;
    req_2->m_4 = h1;
    req_2->m_8 = self->m_60;
    req_2->m_c = self->m_64;
    req_2->m_10 = 3;
    req_2->m_28 = 0xAB;
    Unk_DllField_vtable_0010AC74 * h4 = self;
    req_2->m_0 = h4->m_58;
    req_2->m_2c = 0;
    req_2->m_2d = 0;
    Unk_DllField_000B9614_Job *job = sub_DllField_00003C78(static_cast<Unk_000C3168_Src *>(h4->m_1c), req_2);
    h4->m_20 = job;
    job->Unk2(h4->m_1c);
    h4->m_54 = 4;
    return self;
}
