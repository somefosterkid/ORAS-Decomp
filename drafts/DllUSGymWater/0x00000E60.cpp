//@flags: fpreg
//! DllUSGymWater:0x00000E60 sub_DllUSGymWater_00000E60
#include "types.h"
#include "Vec3.h"
#include "main/RailVec3.h"
#include "DllField/FieldAnimStateRecord.h"
#include "DllUSGymWater/Unk_DllUSGymWater_vtable_00003310.h"
#include "DllUSGymWater/DllUSGymWater_Floor.h"

typedef Unk_DllUSGymWater_vtable_00003310 Gym;

extern "C" void *sub_DllUSGymWater_000002F0(u32 size, void *heap);
extern "C" UsGymFile *sub_DllUSGymWater_000002F8(void *p);
extern "C" s32 sub_DllUSGymWater_00000300(Unk_main_Member3A7FF0 *names, s32 id);
extern "C" void sub_DllUSGymWater_00000308(UsGymFile *file, s32 id);
extern "C" void sub_DllUSGymWater_00000310(UsGymFile *file, UsGymHeap *heap, UsGymAlloc *alloc, s32 a3, s32 a4);
extern "C" void sub_DllUSGymWater_00000318(Unk_DllUSGymWater_Desc *desc);
extern "C" UsGymInstances *sub_DllUSGymWater_00000320(void *p);
extern "C" u32 sub_DllUSGymWater_00000328(UsGymInstances *p);
extern "C" void *sub_DllUSGymWater_00000330(u32 size, void *heap);
extern "C" UsGymAnim1C *sub_DllUSGymWater_00000338(void *p);
extern "C" void sub_DllUSGymWater_00000340(UsGymInstances *p, UsGymHeap *heap, u32 count);
extern "C" void sub_DllUSGymWater_00000348(void *scene, void *obj, u32 a);
extern "C" void sub_DllUSGymWater_00000350(void *scene, void *obj, u32 a);
extern "C" UsGymModel *sub_DllUSGymWater_00000358(void *p);
extern "C" UsGymAnim10 *sub_DllUSGymWater_00000360(void *p);
extern "C" u16 *sub_DllUSGymWater_00000368(u8 *works, u32 id);
extern "C" void sub_DllUSGymWater_00000370(u32 id, s32 a1, f32 a2);
extern "C" Unk_DllUSGymWater_Field *sub_DllUSGymWater_00000230(UsGymCtx *ctx);
extern "C" void sub_DllUSGymWater_00000260(void *model, const Vec3 *pos);
extern "C" void *sub_DllUSGymWater_00000180(UsGymCtx *ctx);
extern "C" void *sub_DllUSGymWater_00000188(void *work, u32 id);
extern "C" void sub_DllUSGymWater_00000190(FieldAnimStateRecord *out, void *camera, UsGymCamera *view, const FieldAnimDesc *desc);
extern "C" void sub_DllUSGymWater_00000198(void *obj, FieldAnimStateRecord *state);
extern "C" void sub_DllUSGymWater_000001A0(void *obj);
extern "C" void sub_DllUSGymWater_00001904(Gym *self, u32 index, f32 value);
extern "C" void sub_DllUSGymWater_000019F8(Gym *self);
extern const Unk_DllUSGymWater_Id data_DllUSGymWater_00003000[];
extern const UsGymWaterPos data_DllUSGymWater_00003020[];
extern UsGymWaterFloor *data_DllUSGymWater_00004B20[3];

static __forceinline void SetVec(Vec3 &v, f32 x, f32 y, f32 z) {
    v.x = x;
    v.y = y;
    v.z = z;
}

static __forceinline void SetVecV(Vec3 &v, Vec3 s) {
    v.x = s.x;
    v.y = s.y;
    v.z = s.z;
}

static __forceinline void SetDescC(FieldAnimDesc &d, const Vec3 &p) {
    d.m_kind = 0;
    SetVec(d.m_rot, p.x, p.y, p.z);
    SetVec(d.m_pos, 0.0f, 0.0f, 1.0f);
    SetVec(d.m_scale, 0.0f, 1.0f, 0.0f);
}

static __forceinline bool IsHole(const s32 &px, const s32 &py) {
    for (s32 n = 0; n < 0x24; n++) {
        UsGymWaterPos e = data_DllUSGymWater_00003020[n];
        if (px == e.x && py == e.y) {
            return true;
        }
    }
    return false;
}

static __forceinline void InitAnim(UsGymAnim *anim, UsGymHeap *heap, UsGymAlloc *alloc, UsGymFile *file, s32 index) {
    anim->Init(heap, alloc, file, index);
}

static __forceinline void SetSpeed(UsGymModel *model, s32 index, f32 speed) {
    model->SetSpeed(index, speed);
}

static __forceinline void SetFrame(UsGymModel *model, s32 index, f32 frame) {
    model->SetFrame(index, frame);
}

extern "C" void sub_DllUSGymWater_00000E60(Gym *self) {
    UsGymHeap *heap = (self->m_8)->m_24;
    UsGymAlloc *alloc = (self->m_8)->m_2c;
    for (s32 i = 0; i < 10; i++) {
        void *p = sub_DllUSGymWater_000002F0(sizeof(UsGymFile), self->m_8->m_4);
        if (p != 0) {
            p = sub_DllUSGymWater_000002F8(p);
        }
        self->m_54[i] = (UsGymFile *)p;
        sub_DllUSGymWater_00000308(self->m_54[i], sub_DllUSGymWater_00000300(&self->m_4c, data_DllUSGymWater_00003000[i].m_0[1]));
        sub_DllUSGymWater_00000310(self->m_54[i], heap, alloc, 0, 1);
    }
    Unk_DllUSGymWater_Desc desc;
    sub_DllUSGymWater_00000318(&desc);
    desc.m_0 = 0;
    void * arg1_54 = self->m_8->m_4;
    void *p = sub_DllUSGymWater_000002F0(sizeof(UsGymInstances), arg1_54);
    if (p != 0) {
        p = sub_DllUSGymWater_00000320(p);
    }
    self->m_10 = (UsGymInstances *)p;
    self->m_10->Init(heap, alloc, self->m_54[6], 0, *(const UsGymOption *)&desc);
    self->m_80 = sub_DllUSGymWater_00000328(self->m_10);
    self->m_14 = (UsGymAnim **)sub_DllUSGymWater_00000330(sizeof(UsGymAnim *) * self->m_80, self->m_8->m_4);
    if (self->m_14 != 0) {
        for (u32 i = 0; i < self->m_80; i++) {
            void *a = sub_DllUSGymWater_000002F0(sizeof(UsGymAnim1C), self->m_8->m_4);
            if (a != 0) {
                a = sub_DllUSGymWater_00000338(a);
            }
            self->m_14[i] = (UsGymAnim *)a;
            if (a != 0) {
                ((UsGymAnim *)a)->Init(heap, alloc, self->m_54[8], 0);
            }
        }
    }
    sub_DllUSGymWater_00000340(self->m_10, heap, self->m_80);
    {
        Unk_DllUSGymWater_InstanceList list;
        list.m_4 = 0;
        list.m_8 = 0;
        list.m_c = 0;
        list.m_10 = 0;
        list.m_0 = 2;
        list.m_c = self->m_80;
        list.m_10 = self->m_14;
        for (u32 i = 0; i < self->m_80; i++) {
            if (self->m_10->HasInstance(i) == 0) {
                self->m_10->SetInstance(heap, i, &list);
            }
        }
    }
    void *scene = sub_DllUSGymWater_00000230(self->m_8)->m_34;
    sub_DllUSGymWater_00000348(scene, self->m_10, 0);
    sub_DllUSGymWater_00000350(scene, self->m_10, 0);
    RailVec3 pos;
    static_cast<Vec3 &>(pos) = RailVec3(0.0f, 0.0f, 0.0f);
    sub_DllUSGymWater_00000260(self->m_10, &pos);
    for (u32 i = 0; i < self->m_80; i++) {
        sub_DllUSGymWater_00001904(self, i, 0.0f);
    }
    UsGymModelSetup setup0;
    setup0.m_0 = 3;
    setup0.m_4 = 0;
    void *m = sub_DllUSGymWater_000002F0(sizeof(UsGymModel), self->m_8->m_4);
    if (m != 0) {
        m = sub_DllUSGymWater_00000358(m);
    }
    self->m_18 = (UsGymModel *)m;
    self->m_18->Init(heap, alloc, self->m_54[5], 0, setup0);
    void *a = sub_DllUSGymWater_000002F0(sizeof(UsGymAnim1C), self->m_8->m_4);
    if (a != 0) {
        a = sub_DllUSGymWater_00000338(a);
    }
    self->m_1c[0] = (UsGymAnim *)a;
    a = sub_DllUSGymWater_000002F0(sizeof(UsGymAnim1C), self->m_8->m_4);
    if (a != 0) {
        a = sub_DllUSGymWater_00000338(a);
    }
    self->m_1c[1] = (UsGymAnim *)a;
    a = sub_DllUSGymWater_000002F0(sizeof(UsGymAnim10), self->m_8->m_4);
    if (a != 0) {
        a = sub_DllUSGymWater_00000360(a);
    }
    self->m_1c[2] = (UsGymAnim *)a;
    self->m_1c[0]->Init(heap, alloc, self->m_54[0], 0);
    self->m_1c[1]->Init(heap, alloc, self->m_54[7], 0);
    self->m_1c[2]->Init(heap, alloc, self->m_54[1], 0);
    for (s32 i = 0; i < 3; i++) {
        self->m_18->Bind(alloc, self->m_1c[i], 0, i, -1, 0);
        self->m_18->SetSpeed(i, 0.0f);
        self->m_18->SetFrame(i, 0.0f);
        self->m_18->SetLoop(false, i);
    }
    self->m_18->SetVisible(false);
    sub_DllUSGymWater_00000348(scene, self->m_18, 0);
    sub_DllUSGymWater_00000350(scene, self->m_18, 0);
    UsGymModelSetup setup1;
    setup1.m_0 = 1;
    setup1.m_4 = 0;
    for (s32 i = 0; i < 3; i++) {
        void *m2 = sub_DllUSGymWater_000002F0(sizeof(UsGymModel), self->m_8->m_4);
        if (m2 != 0) {
            m2 = sub_DllUSGymWater_00000358(m2);
        }
        self->m_28[i] = (UsGymModel *)m2;
        self->m_28[i]->Init(heap, alloc, self->m_54[3], 0, setup1);
        void *a2 = sub_DllUSGymWater_000002F0(sizeof(UsGymAnim10), self->m_8->m_4);
        void *a2_r;
        if (a2 != 0) {
            a2_r = sub_DllUSGymWater_00000360(a2);
        } else {
            a2_r = 0;
        }
        self->m_34[i] = (UsGymAnim *)a2_r;
        self->m_34[i]->Init(heap, alloc, self->m_54[2], 0);
        self->m_28[i]->Bind(alloc, self->m_34[i], 0, 0, -1, 0);
        self->m_28[i]->SetSpeed(0, 0.0f);
        self->m_28[i]->SetFrame(0, 0.0f);
        sub_DllUSGymWater_00000348(scene, self->m_28[i], 0);
        sub_DllUSGymWater_00000350(scene, self->m_28[i], 0);
    }
    static_cast<Vec3 &>(pos) = RailVec3(306.0f, 252.0f, 832.5f);
    sub_DllUSGymWater_00000260(self->m_28[0], &pos);
    static_cast<Vec3 &>(pos) = RailVec3(306.0f, 306.0f, 616.5f);
    sub_DllUSGymWater_00000260(self->m_28[1], &pos);
    SetVecV(pos, RailVec3(306.0f, 360.0f, 427.5f));
    sub_DllUSGymWater_00000260(self->m_28[2], &pos);
    UsGymModelSetup setup2;
    setup2.m_0 = 1;
    setup2.m_4 = 0;
    m = sub_DllUSGymWater_000002F0(sizeof(UsGymModel), self->m_8->m_4);
    if (m != 0) {
        m = sub_DllUSGymWater_00000358(m);
    }
    self->m_40 = (UsGymModel *)m;
    self->m_40->Init(heap, alloc, self->m_54[4], 0, setup2);
    a = sub_DllUSGymWater_000002F0(sizeof(UsGymAnim1C), self->m_8->m_4);
    if (a != 0) {
        a = sub_DllUSGymWater_00000338(a);
    }
    self->m_44 = (UsGymAnim *)a;
    InitAnim(self->m_44, heap, alloc, self->m_54[9], 0);
    self->m_40->Bind(alloc, self->m_44, 0, 0, -1, 0);
    self->m_40->SetSpeed(0, 0.0f);
    self->m_40->SetVisible(false);
    sub_DllUSGymWater_00000348(scene, self->m_40, 0);
    sub_DllUSGymWater_00000350(scene, self->m_40, 0);
    for (s32 i = 0; i < 3; i++) {
        UsGymWaterFloor *floor = data_DllUSGymWater_00004B20[i];
        if (floor != 0) {
            floor->m_18 = 0;
            if (floor->m_c == 0) {
                floor->m_c = (UsGymWaterCell *)sub_DllUSGymWater_00000330(floor->width * floor->height, self->m_8->m_4);
            }
        }
    }
    sub_DllUSGymWater_000019F8(self);
    s32 base = 0;
    u32 count = 0;
    u8 *works = self->m_8->m_60->m_1c->m_gameData->m_13140;
    for (s32 k = 0; k < 3; k++) {
        UsGymWaterFloor *floor = data_DllUSGymWater_00004B20[k];
        bool complete = true;
        if (floor != 0) {
            u16 *work = sub_DllUSGymWater_00000368(works, (u16)floor->m_8);
            for (s32 y = 0; y < floor->height; y++) {
                for (s32 x = 0; x < floor->width; x++) {
                    s32 py = floor->y + y;
                    s32 px = floor->x + x;
                    if (IsHole(px, py)) {
                        floor->m_c[y * floor->width + x].state = 1;
                    } else {
                        if (*work == 1) {
                            floor->m_c[y * floor->width + x].state = 1;
                        } else {
                            floor->m_c[y * floor->width + x].state = (self->m_7c[((u32) (y * floor->width + (base + x))) >> 3] >> (((u32) (y * floor->width + (base + x))) & 7)) & 1;
                        }
                        f32 frame;
                        if (floor->m_c[y * floor->width + x].state == 1) {
                            frame = 1.0f;
                        } else {
                            frame = 0.0f;
                        }
                        sub_DllUSGymWater_00001904(self, count, frame);
                        count++;
                    }
                }
            }
            for (s32 y = 0; y < floor->height; y++) {
                for (s32 x = 0; x < floor->width; x++) {
                    if (floor->m_c[y * floor->width + x].state != 1) {
                        complete = false;
                        break;
                    }
                }
            }
            if (complete) {
                floor->m_18 = 1;
                void *wk = sub_DllUSGymWater_00000180(self->m_8);
                UsGymCamera *view = self->m_8->m_10c;
                void *camera = view->m_7c;
                UsGymCamera * view_in = view;
                for (s32 j = 0; j < 3; j++) {
                    void *obj = sub_DllUSGymWater_00000188(wk, floor->m_14[j].m_0);
                    FieldAnimStateRecord state;
                    if (obj != 0) {
                        FieldAnimDesc anim;
                        SetDescC(anim, RailVec3(0.0f, 0.0f, 0.0f));
                        sub_DllUSGymWater_00000190(&state, camera, view_in, &anim);
                        sub_DllUSGymWater_00000198(obj, &state);
                        sub_DllUSGymWater_000001A0(obj);
                    }
                }
                if (self->m_28[2 - k] != 0) {
                    s32 last = (s32)self->m_28[2 - k]->GetFrameMax(0);
                    self->m_28[2 - k]->SetFrame(0, last);
                }
            }
            base += floor->height * floor->width;
        }
    }
    sub_DllUSGymWater_00000370(0xA0060, 0, 0.0f);
    sub_DllUSGymWater_00000370(0xA006B, 1, 1.0f);
}
