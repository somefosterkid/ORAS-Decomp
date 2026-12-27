//@flags: fpreg
//! DllBattle:0x00061BA0 sub_DllBattle_00061BA0
#include "types.h"
#include "Vec3.h"
#include "DllBattle/Unk_DllBattle_61BA0_00061BA0.h"
#include "DllBattle/Unk_DllBattle_61BA0.h"

extern "C" void *sub_DllBattle_000001E8(u32 size, void *heap);
extern "C" s32 sub_DllBattle_00000490(s32 n);
extern "C" u64 sub_DllBattle_00000A58(s32 a0, s32 a1);
extern "C" void sub_DllBattle_00000C50(Unk_DllBattle_61BA0_Obj_00061BA0 *obj, f32 v);
extern "C" void sub_DllBattle_00000C80(Unk_DllBattle_61BA0_Mgr *mgr, Unk_DllBattle_61BA0_Obj_00061BA0 *obj);
extern "C" Unk_DllBattle_61BA0_Res_00061BA0 *sub_DllBattle_00000CE0(void *mem, s32 a, s32 b, s32 c, s32 d, s32 e);
extern "C" void sub_DllBattle_00000CE8(Unk_DllBattle_61BA0_Res_00061BA0 *res, void *a, void *b, u32 id, s32 c, s32 d, s32 e);
extern "C" void sub_DllBattle_00000D18(Unk_DllBattle_61BA0_Mgr *mgr, Unk_DllBattle_61BA0_Obj_00061BA0 *obj, s32 a2);
extern "C" Unk_DllBattle_61BA0_Obj_00061BA0 *sub_DllBattle_00000F78(void *mem);
extern "C" void sub_DllBattle_00000F80(f32 v);
extern "C" void sub_DllBattle_000018C0(Unk_DllBattle_61BA0_Obj_00061BA0 *obj, void *a, Unk_DllBattle_61BA0_Res_00061BA0 *res, s32 b, s32 c);
extern "C" void sub_DllBattle_000018C8(Unk_DllBattle_61BA0_Obj_00061BA0 *obj, s32 a);
extern "C" f32 sub_DllBattle_000018D0(Unk_DllBattle_61BA0_Obj_00061BA0 *obj);
extern "C" void sub_DllBattle_000018D8(Unk_DllBattle_61BA0_Obj_00061BA0 *obj, f32 v);
extern "C" void sub_DllBattle_000018E0(Unk_DllBattle_61BA0_Obj_00061BA0 *obj, f32 v);
extern "C" s32 sub_DllBattle_000328C0(Unk_DllBattle_61BA0_This_00061BA0 *self);

static __forceinline f32 Rate(const Unk_DllBattle_61BA0_Mon_00061BA0 *mon) {
    if (mon->m_194 == 0) {
        return mon->m_178;
    }
    if (mon->m_17c == 0) {
        return 0.65f;
    }
    return mon->m_17c != 2 ? 1.05f : 1.2f;
}

static __forceinline s32 RandStart(s32 type) {
    const Unk_DllBattle_61BA0_Six_00061BA0 high = data_DllBattle_000E2FA4.m_40;
    const Unk_DllBattle_61BA0_Six_00061BA0 low = data_DllBattle_000E2FA4.m_58;
    return sub_DllBattle_00000490(high.v[type] - low.v[type]) + low.v[type];
}

static __forceinline bool Contains(const s32 *list, s32 value) {
    bool found = false;
    for (s32 j = 0; j < 10; j++) {
        if (list[j] == value) {
            found = true;
        }
    }
    return found;
}
extern "C" void sub_DllBattle_00061BA0(Unk_DllBattle_61BA0_This_00061BA0 *self) {
    Unk_DllBattle_61BA0_This *self_t = (Unk_DllBattle_61BA0_This *)self;
    void *resHeap;
    void *heap;
    void *arg68;
    void *arg6c;
    s32 tries;
    s32 count;
    s32 pos;
    s32 i;
    u8 index;
    Unk_DllBattle_61BA0_Mon_00061BA0 *mon;
    s32 kind;
    bool again;
    s32 type;
    {
        const Unk_DllBattle_61BA0_Rec_00061BA0 *rec;
        void *mem;
        Unk_DllBattle_61BA0_Res_00061BA0 *res;
        s32 start;
        s32 length;
        u8 h0 = self->m_4;
        if (h0 != 0) {
            return;
        }
        Unk_DllBattle_61BA0_Obj_00061BA0 *obj;
        heap = self->m_0->m_1c;
        resHeap = self->m_0->m_20;
        arg68 = self->m_0->m_68;
        arg6c = self->m_0->m_6c;
        Unk_DllBattle_61BA0_This * self_t_in = self_t;
        self_t_in->m_14 = 0x96;
        self_t->m_8 = 1;
        if (self->m_44 != 0) {
            sub_DllBattle_00000C80(self->m_0->m_1ec, self->m_44);
            delete self->m_44;
            self->m_44 = 0;
        }
        if (self->m_48 != 0) {
            sub_DllBattle_00000C80(self->m_0->m_1ec, self->m_48);
            delete self->m_48;
            self->m_48 = 0;
        }
        if (self->m_4c != 0) {
            delete self->m_4c;
            self->m_4c = 0;
        }
        self->m_28 = sub_DllBattle_000328C0(self);
        self->m_24 = 0xff;
        tries = 0;
        count = self->m_0->m_2c8;
        pos = sub_DllBattle_00000490(count);
        for (i = 0; i < count; i++) {
            index = pos;
            mon = self->m_0->m_100[index];
            if (mon->v98() != 0 && mon->v7c() != 0) {
                self->m_24 = index;
                break;
            }
            pos = (s32)(sub_DllBattle_00000A58(pos + 1, count) >> 32);
        }
        again = true;
        do {
            const Unk_DllBattle_61BA0_Six_00061BA0 rates = data_DllBattle_000E2FA4.m_28;
            type = self->m_28;
            kind = (rates.v[type] > sub_DllBattle_00000490(100)) ? data_DllBattle_000E2EB4[sub_DllBattle_00000490(0x2b)] : data_DllBattle_000E2E18[sub_DllBattle_00000490(0x27)];
            if (self->m_24 == 0xff && data_DllBattle_000E15C0[kind].m_20 == 1) {
                continue;
            }
            if (++tries > 30) {
                break;
            }
            if (data_DllBattle_000E15C0[kind].m_8[self->m_0->v64()] == 0.0f) {
                continue;
            }
            if (self->m_0->vbc() != 0 && data_DllBattle_000E15C0[kind].m_1c == 0.0f) {
                continue;
            }
            if (self->m_0->vbc() == 0 && data_DllBattle_000E15C0[kind].m_1c != 0.0f) {
                continue;
            }
            if (self->m_2c == -1) {
                break;
            }
            s32 kind_in = kind;
            if (!Contains(data_DllBattle_000E15C0[self->m_2c].m_24, kind_in)) {
                break;
            }
        } while (again);
        self->m_2c = kind;
        rec = &data_DllBattle_000E15C0[kind];
        self_t->m_40 = rec->m_22;
        self->m_3c = rec->m_8[self->m_0->v64()];
        mem = sub_DllBattle_000001E8(sizeof(Unk_DllBattle_61BA0_Res_00061BA0), resHeap);
        res = (Unk_DllBattle_61BA0_Res_00061BA0 *)mem;
        if (mem != 0) {
            res = sub_DllBattle_00000CE0(mem, 0, 0, 0, 1, 0);
        }
        self->m_4c = res;
        sub_DllBattle_00000CE8(res, arg6c, self->m_0->m_d0, data_DllBattle_000E15C0[kind].m_0, 0, 0, 0);
        self->m_54 = 0;
        __align(8) Unk_DllBattle_61BA0_Desc_00061BA0 desc;
        mem = sub_DllBattle_000001E8(sizeof(Unk_DllBattle_61BA0_Obj_00061BA0), heap);
        obj = (Unk_DllBattle_61BA0_Obj_00061BA0 *)mem;
        if (mem != 0) {
            obj = sub_DllBattle_00000F78(mem);
        }
        self->m_48 = obj;
        obj->v2c(arg68, arg6c, self->m_4c, 0, &desc);
        self->m_48->v54();
        sub_DllBattle_00000F80(5.0f / 3.0f);
        mem = sub_DllBattle_000001E8(sizeof(Unk_DllBattle_61BA0_Obj_00061BA0), heap);
        obj = (Unk_DllBattle_61BA0_Obj_00061BA0 *)mem;
        if (mem != 0) {
            obj = sub_DllBattle_00000F78(mem);
        }
        self->m_44 = obj;
        obj->v2c(arg68, arg6c, self->m_4c, 0, &desc);
        self->m_44->v54();
        sub_DllBattle_00000F80(5.0f / 3.0f);
        sub_DllBattle_000018C0(self->m_44, arg6c, self->m_4c, 0, -1);
        type = self->m_28;
        sub_DllBattle_000018C8(self->m_44, 0);
        sub_DllBattle_00000C50(self->m_44, 0.0f);
        start = RandStart(type);
        length = (s32)sub_DllBattle_000018D0(self->m_44);
        if (length > start) {
            s32 frame;
            frame = sub_DllBattle_00000490(length - start);
            sub_DllBattle_000018D8(self->m_44, (f32)frame);
            sub_DllBattle_000018E0(self->m_44, (f32)(frame + start));
        }
        self->m_50 = 1.0f;
        if (rec->m_20 == 0) {
            self->m_30.x = 0.0f;
            self->m_30.y = 0.0f;
            self->m_30.z = 0.0f;
            self->m_1d = 0;
            self->m_20 = 1.0f;
            self->m_24 = 0xff;
            self->m_1c = 0;
        } else {
            switch (rec->m_21) {
            case 0:
                self->m_30 = self->m_0->m_100[self->m_24]->v08();
                break;
            case 1:
                self->m_0->m_100[self->m_24]->vf4(0xf, &self->m_30);
                break;
            case 2:
                self->m_0->m_100[self->m_24]->vf4(6, &self->m_30);
                break;
            }
            self->m_1d = 1;
            self->m_1c = self->m_0->v11c(self->m_24);
            self->m_20 = Rate(self->m_0->m_100[self->m_24]);
        }
    }
    sub_DllBattle_00000D18(self->m_0->m_1ec, self->m_44, 0);
    self->m_10 = 0;
    self->m_4 = 1;
    self->m_1e = 1;
}
