//@flags: fpreg
//! DllField:0x0009C264 sub_DllField_0009C264
#include "types.h"
#include "DllField/Unk_DllField_0009C264.h"

extern "C" {
extern Unk_DllField_0009C264_Context data_DllField_00141E58;
s64 sub_DllField_00002170(void);
void sub_DllField_000795F0(Unk_DllField_0009C264_Mgr *, Unk_DllField_flow_000271A8_A3 *, int);
void sub_DllField_00004A98(Unk_DllField_0009C264_Field *);
int sub_DllField_00004AA0(void *);
Unk_DllField_flow_000271A8_A3 * sub_DllField_00004AA8(u8 *, Unk_DllField_flow_000271A8_A3 *);
u32 sub_DllField_00001DE0(Unk_004CEEF4 *);
int sub_DllField_00004AB0(Unk_DllField_0009C264_Field *);
void sub_DllField_00004AB8(s64);
int sub_DllField_00037B3C(void *);
int sub_DllField_00004AC0(void *);
int sub_DllField_00004AC8(void *);
void sub_DllField_00004AD0(void *);
int sub_DllField_00004AD8(void *, int);
void sub_DllField_00004AE0(void *);
void sub_DllField_00004AE8(void *, int);
void sub_DllField_0008EF9C(Unk_DllField_0009C264_Unit *, u16 *);
void sub_DllField_00000330(int, int, int);
int sub_DllField_00004AF0(void *, Unk_DllField_0009C264_Mgr *);
int sub_DllField_00004AF8(void *);
void sub_DllField_00004B00(Unk_DllField_0009C264_Field *);
void sub_DllField_0008E26C(Unk_DllField_0009C264_Unit *);
u32 sub_DllField_00090648(void *, int, void *);
void sub_DllField_00004B08(Unk_DllField_0009C264_Field *, int);
void sub_DllField_00078764(Unk_DllField_0009C264_Self *, int);
void sub_DllField_00078484(Unk_DllField_0009C264_Unit *);
int sub_DllField_00004B10(void *);
void sub_DllField_00004120(Unk_DllField_0009C264_Field *, int);
void sub_DllField_00004128(Unk_DllField_0009C264_Field *, int);
void sub_DllField_0007A9A8(Unk_DllField_0009C264_Unit *);
void sub_DllField_000793A0(Unk_DllField_0009C264_Self *, void *);
int sub_DllField_0001A94C(Unk_DllField_0009C264_Unit *, s8);
int sub_DllField_00000DA0(void *);
void sub_DllField_000798EC(Unk_DllField_0009C264_Actor *, Unk_DllField_0009C264_Anchor *, int);
Unk_DllField_0009C264_Target *sub_DllField_00004230(void *);
int sub_DllField_00003050(void *);
void sub_DllField_00082E74(void *, Unk_DllField_flow_000271A8_A3 *);
void sub_DllField_0007C9E4(Unk_DllField_0009C264_Camera *);
void sub_DllField_00017A68(Unk_DllField_0009C264_Unit *);
void sub_DllField_0009BC74(Unk_DllField_0009C264_Self *);
int sub_DllField_00004B18(void *);
int sub_DllField_000042E0(u8 *);
void sub_DllField_00004B20(void *, f32);
void sub_DllField_00004B28(void *, f32);
void sub_DllField_00004B30(void *, Unk_main_Heap *, u32, u32);
void sub_DllField_00004B38(void *);
void sub_DllField_00004B40(void *, Unk_main_Heap *, u32, u32);
void sub_DllField_00004A68(void *);
void sub_DllField_00078E9C(Unk_DllField_0009C264_Unit *);
void sub_DllField_00004B48(int);
int sub_DllField_000047A0(void *);
void *sub_DllField_000005F8(void);
int sub_DllField_00004B50(void *, int);
}

static __forceinline s64 Mul32(const s64 & a, const s64 & b) { u32 al = (u32)a; s64 ah = a >> 32; u32 bl = (u32)b; u32 bh = (u32)(b >> 32); return ((s64)ah * bh << 32) + ((u64)al * bl >> 32) + (s64)ah * bl + (u64)bh * al; }
static __forceinline s64 Hi(const s64 & u, const s64 & v) { u64 u0 = (u32)u; s64 u1 = u >> 32; u64 v0 = (u32)v; s64 v1 = v >> 32; s64 t = (s64)u1 * v0 + ((u64)u0 * v0 >> 32); s64 w1 = (u32)t; s64 w2 = t >> 32; w1 += (s64)u0 * v1; return (s64)u1 * v1 + (w2 + (w1 >> 32)); }
static __forceinline s64 Div(s64 n) { return (Hi(n, 0x20C49BA5E353F7CFLL) >> 7) + ((u64)n >> 63); }
static __forceinline bool IsAllDone(Unk_DllField_0009C264_Mgr *mgr) {
    for (int i = 0; i < mgr->m_30; i++) {
        if (sub_DllField_00001DE0(mgr->m_44[i]) != 0 && sub_DllField_00001DE0(mgr->m_44[i]) != 4) {
            return false;
        }
    }
    return true;
}

static __forceinline bool StepLoad(Unk_DllField_flow_000271A8_A3 *target, Unk_DllField_0009C264_Actor *actor) {
    switch (actor->m_B7A) {
    case 1:
        if (!sub_DllField_00004AA0(actor->m_B68)) {
            break;
        }
        if (actor->m_AF8 != 0) {
            Unk_DllField_flow_000271A8_A3 pos;
            sub_DllField_00004AA8(&actor->m_14->m_1C->m_120, &pos);
            actor->m_AF8->Place(&pos, target);
        }
        actor->m_B7A = 2;
    case 2:
        return true;
    }
    return false;
}

static __forceinline void SetupUnit(Unk_DllField_0009C264_Unit *unit) {
    sub_DllField_0008E26C(unit);
    void *heap = unit->m_8->m_36C0;
    if (unit->m_738 == 0xFFFF) {
        unit->m_738 = sub_DllField_00090648(heap, 2, unit->m_C);
    }
    if (unit->m_73C == 0xFFFF) {
        unit->m_73C = sub_DllField_00090648(heap, 3, unit->m_C);
    }
    unit->m_7E8 = 0;
}

static __forceinline void SetContext(Unk_DllField_0009C264_Context *ctx, Unk_main_Heap *id, Unk_DllField_0009C264_Sys *sys, Unk_DllField_0009C264_Self *self) {
    ctx->m_0 = 0;
    ctx->m_4 = id;
    ctx->m_8 = sys;
    ctx->m_C = sys->m_1C;
    ctx->m_10 = sys->m_18;
    ctx->m_14 = self;
    ctx->m_18 = self->m_164;
}

static __forceinline s64 ElapsedUs(const s64 &start) {
    return Div(Mul32(sub_DllField_00002170() - start, 0x3BAD34AEELL));
}

static __forceinline void WaitLoad(Unk_DllField_0009C264_Self *self) {
    s64 start = sub_DllField_00002170();
    for (u32 i = 0; i < 10; i++) {
        sub_DllField_000795F0(self->m_10C, &self->m_140, 0);
        sub_DllField_00004A98(self->m_60->m_1C->m_20);
        if (ElapsedUs(start) >= 12000) {
            break;
        }
        if (StepLoad(&self->m_140, self->m_100) && IsAllDone(self->m_10C) && sub_DllField_00004AB0(self->m_60->m_1C->m_20)) {
            break;
        }
        sub_DllField_00004AB8(1000000);
    }
        }

static __forceinline int Refresh(Unk_DllField_0009C264_Self *self) {
    sub_DllField_00078484(self->m_164);
    return 0;
}

static __forceinline void Locate(Unk_DllField_0009C264_Self *self, Unk_DllField_0009C264_Query *query) {
    Unk_DllField_flow_000271A8_A3 from;
    u16 result;
    Unk_DllField_flow_000271A8_A3 hit;
    if (self->m_E8 != 0) {
        return;
    }
    sub_DllField_0008EF9C(self->m_164, &result);
    if (result != 1) {
        self->m_E8 = 1;
        return;
    }
    if (query->v10(&from, 0, &hit, 0, 0, 0)) {
        self->m_140 = hit;
        self->m_E8 = 1;
    } else if (self->m_E8 == 0) {
        sub_DllField_00000330(0, 0, 0);
    }
            }

extern "C" int sub_DllField_0009C264(Unk_DllField_0009C264_Self *self, int wait) {
    {
        if (self->m_DE < 5) {
            WaitLoad(self);
        }
        switch (self->m_DE) {
        case 0:
            if (self->m_100->m_B7A != 2) {
                break;
            }
            if (!IsAllDone(self->m_10C)) {
                break;
            }
            if (!sub_DllField_00037B3C(self->m_19C)) {
                break;
            }
            self->m_DE++;
            {
                void *player = self->m_60->m_54->m_18;
                if (sub_DllField_00004AC0(player) && !sub_DllField_00004AC8(player)) {
                    sub_DllField_00004AD0(player);
                    int id = sub_DllField_00004AD8(player, 0);
                    sub_DllField_00004AE0(player);
                    sub_DllField_00004AE8(player, id);
                }
                Locate(self, self->m_10C->m_7C);
            }
            break;
        case 1:
            {
                if (!IsAllDone(self->m_10C)) {
                    break;
                }
                void *player = self->m_60->m_54->m_18;
                if (!sub_DllField_00004AF0(player, self->m_10C)) {
                    break;
                }
                if (!sub_DllField_00004AF8(player)) {
                    break;
                }
                sub_DllField_00004B00(self->m_60->m_1C->m_20);
                SetupUnit(self->m_164);
                sub_DllField_00004B08(self->m_60->m_1C->m_20, 0);
                sub_DllField_00078764(self, 0);
                sub_DllField_00078484(self->m_164);
                Unk_DllField_0009C264_Field *field = self->m_60->m_1C->m_20;
                if (!(sub_DllField_00004B10(self->m_F4))) {
                    sub_DllField_00004128(field, 0x80);
                } else {
                    sub_DllField_00004120(field, 0x80);
                }
                if (self->m_1D0->m_1C != 0) {
                    self->m_1D0->m_1C = 0;
                }
                self->m_DE++;
            }
        case 2:
            if (!(sub_DllField_00004AB0(self->m_60->m_1C->m_20) && (self->m_174 == 0 || self->m_174->GetA4() != 0))) {
                sub_DllField_00078764(self, 0);
                return 0;
            } else {
                sub_DllField_0007A9A8(self->m_164);
                sub_DllField_000793A0(self, self->m_178);
                s8 arg1_1 = self->m_60->m_1C->m_17C->m_0;
                if (!sub_DllField_0001A94C(self->m_164, arg1_1)) {
                    return Refresh(self);
                }
                sub_DllField_00078764(self, 0);
                self->m_DE++;
            }
        case 3:
            if (!IsAllDone(self->m_10C)) {
                if (self->m_1F8 == 0) {
                    sub_DllField_00000330(0, 0, 0);
                    self->m_1F8 = self->m_164 != 0 ? &self->m_164->m_698 : 0;
                }
                int value = sub_DllField_00000DA0(self->m_60->m_18);
                sub_DllField_000798EC(self->m_100, self->m_1F8, value);
                sub_DllField_000795F0(self->m_10C, &self->m_140, 0);
                break;
            }
            self->m_DE++;
        case 4:
            {
                if (wait != 0) {
                    break;
                }
                Unk_DllField_0009C264_Camera *camera = self->m_1D4;
                Unk_DllField_0009C264_Target *target = sub_DllField_00004230(camera->m_0);
                if (sub_DllField_00003050(camera->m_0)) {
                    if (target->m_94 == 1) {
                        Unk_DllField_flow_000271A8_A3 pos = target->m_88;
                        sub_DllField_00082E74(camera->m_20, &pos);
                    }
                    sub_DllField_0007C9E4(camera);
                    camera->m_70 = camera->m_68;
                }
                sub_DllField_00017A68(self->m_164);
                SetContext(&data_DllField_00141E58, self->m_4, self->m_60, self);
                sub_DllField_0009BC74(self);
                int enabled = sub_DllField_00004B18(self->m_F4);
                f32 volume = 0.0f;
                if (enabled && !sub_DllField_000042E0(&self->m_60->m_1C->m_0->m_EF0)) {
                    volume = 1.0f;
                }
                sub_DllField_00004B20(self->m_60->m_30, volume);
                sub_DllField_00004B28(self->m_60->m_30, volume * 0.6f);
                sub_DllField_00078764(self, 0);
                Unk_DllField_0009C264_Sound *sound = self->m_60->m_54;
                Unk_DllField_0009C264_Flags *flags = self->m_60->m_1C->m_17C;
                Unk_DllField_0009C264_Id *id_2 = self->m_60->m_1C->m_1C;
                Unk_DllField_0009C264_Sound * sound_in = sound;
                if (flags->m_0 != 0) {
                    sub_DllField_00004B30(sound_in, self->m_4, id_2->m_2C, id_2->m_30);
                    flags->m_0 = 0;
                    sub_DllField_00004B38(self->m_60->m_1C->m_1F0);
                } else {
                    sub_DllField_00004B40(sound_in, self->m_4, id_2->m_2C, id_2->m_30);
                }
                flags->m_1 = 0;
                sub_DllField_00004B08(self->m_60->m_1C->m_20, 1);
                Unk_DllField_0009C264_Field *field = self->m_60->m_1C->m_20;
                sub_DllField_00004128(field, 0x200);
                field->m_36BC->m_2EC6 = 1;
                self->m_10C->m_50 = 1;
                for (int i = 0; i < 4; i++) {
                    if (self->m_1A8[i] != 0) {
                        self->m_1A8[i]->v0C();
                    }
                }
                if (self->m_1A0 != 0) {
                    self->m_1A0->v0C();
                }
                sub_DllField_00004A68(self->m_60->m_1C->m_24);
                self->m_1DC = 1;
                self->m_DE++;
                break;
            }
        case 5:
            {
                if (wait != 0) {
                    return Refresh(self);
                }
                for (int i = 0; i < 4; i++) {
                    if (self->m_1A8[i] != 0) {
                        self->m_1A8[i]->v10();
                    }
                }
                if (self->m_1A0 != 0) {
                    self->m_1A0->v10();
                }
                sub_DllField_00078764(self, 1);
                sub_DllField_00078E9C(self->m_164);
                for (int j = 0; j < 4; j++) {
                    if (self->m_1A8[j] != 0) {
                        self->m_1A8[j]->v14();
                    }
                }
                if (self->m_1A0 != 0) {
                    self->m_1A0->v14();
                }
                sub_DllField_00004B48(1);
                Unk_DllField_0009C264_Obj160 *obj = self->m_160;
                if (obj->m_14 != 0) {
                    break;
                }
                if (!sub_DllField_000047A0(obj->m_0)) {
                    break;
                }
                sub_DllField_00004B50(sub_DllField_000005F8(), 0);
                return 1;
            }
        }
    }
    return 0;
}
