//@flags: fpreg
//! DllSparring:0x00003570 sub_DllSparring_00003570
#include "types.h"
#include "Vec3.h"
#include "DllSparring/SparringIntroScene.h"
extern "C" void sub_DllSparring_000001D0(u32 a, u32 b, u32 c);
extern "C" const f32 * sub_DllSparring_00000210(SparIntroAnim *anim);
extern "C" void sub_DllSparring_00000218(SparIntroAnim *anim, const f32 *rate, const Vec3 *range);
extern "C" void sub_DllSparring_00000220(void *target, void (*func)(), SparIntroWatch *watch);
extern "C" void sub_DllSparring_00000238(u32 a, u32 b, u32 c);
extern "C" void sub_DllSparring_000002F0(void *layout, s32 group, s32 a, s32 b);
extern "C" void sub_DllSparring_00000318(void *layout, s32 group, u16 value);
extern "C" u32 sub_DllSparring_00000320(s32 value, u16 max, s32 width);
extern "C" void sub_DllSparring_00000328(s32 id, SparIntroColor *color);
extern "C" void sub_DllSparring_00000330(int id, int frames);
extern "C" void sub_DllSparring_0000AE54(SparIntroBoard *board, s32 index);
extern "C" bool sub_DllSparring_0000AEC4(SparIntroBoard *board, s32 kind, s32 index);
extern "C" SparIntroActor *sub_DllSparring_0000AF50(SparIntroBoard *board, s32 kind, s32 index);
extern "C" void sub_DllSparring_0000C378(SparIntroScreen *screen, s32 value, s32 digits, const SparringDigitPanes *first, const SparringDigitPanes *second, s32 flag);
extern "C" void sub_DllSparring_0000D050(SparringIntroScene *self, s32 index);
extern "C" void sub_DllSparring_0000D858(SparIntroTask *task, void *a, void *b, void *c, void *d, const SparIntroInfo *info, u32 kind, s32 flag);
extern "C" void sub_DllSparring_0000D9CC(SparIntroBoard *board, s32 kind, s32 index);
extern "C" void sub_DllSparring_00015354(void *owner, void *data);
extern "C" void data_DllSparring_0000601C();
extern "C" const s32 data_DllSparring_00018904[];
extern "C" const SparringDigitPanes data_DllSparring_00018614;
extern "C" const SparringDigitPanes data_DllSparring_00018624;
extern "C" const SparringDigitPanes data_DllSparring_000186C4;
extern "C" const SparringDigitPanes data_DllSparring_000186D4;

static __forceinline void *GetResource(SparIntroResTable *table, s32 id)
{
    if (table->count <= id) sub_DllSparring_000001D0(0, 0, 0);
    return table->count > id ? table->items[id].data : 0;
}

static __forceinline SparIntroRecord *GetRecord(SparIntroData *data, s32 index)
{
    if (!data->m_4) {
        sub_DllSparring_000001D0(0, 0, 0);
    }
    return &data->m_4[index];
}

static __forceinline SparIntroRecord *GetPartnerRecord(SparIntroData *data, s32 index)
{
    if (!data->m_8) {
        sub_DllSparring_000001D0(0, 0, 0);
    }
    return &data->m_8[index];
}

static __forceinline s32 Sum(const SparIntroTally &t)
{
    return t.v[0] + t.v[1] + t.v[2] + t.v[3] + t.v[4];
}

static __forceinline void SetScale(Vec3 &v, const f32 &s)
{
    f32 x_v = s;
    f32 y_v = s;
    f32 z_v = s;
    v.x = x_v;
    v.y = y_v;
    v.z = z_v;
}

static __forceinline void SetGauge(SparIntroGaugeRef *ref, s32 i, s32 max)
{
    ref->gauges->items[i].on = 0;
    ref->gauges->items[i].index = i;
    ref->gauges->items[i].max = max;
    ref->gauges->items[i].value = (f32)max;
    ref->gauges->items[i].shown = (f32)max;
}

static __forceinline void RemoveActor(SparIntroBoard *board, s32 index)
{
    s32 i;
    for (i = 0; i < board->count; i++) {
        if (board->slots[i].used && board->slots[i].kind == 2 && board->slots[i].index == index) {
            board->slots[i].used = 0;
            board->slots[i].actor->v94();
            board->left[2]--;
            sub_DllSparring_0000AE54(board, i);
            break;
        }
    }
    if (board->count <= i) {
        sub_DllSparring_00000238(0, 0, 0);
    }
}

extern "C" s32 sub_DllSparring_00003570(SparringIntroScene *self)
{
    f32 rate;
    switch (self->m_2b8) {
    case 0:
        {
            SparIntroPendingList *list = self->m_188;
            SparIntroResTable *table = self->m_17c;
            void *owner = self->m_180;
            for (s32 i = 0; i < list->count; i++) {
                s32 id = list->items[i].id;
                s32 h3 = id;
                if (id != -1) {
                    sub_DllSparring_00015354(owner, GetResource(table, h3));
                    list->items[i].id = -1;
                }
            }
            sub_DllSparring_0000AF50(self->m_140, 1, 0)->v1c();
            for (s32 k = 0; k < 3; k++) {
                { SparIntroBoard * *g_140 = &self->m_140; if (sub_DllSparring_0000AEC4((*g_140), 2, k)) {
                    RemoveActor(self->m_140, k);
                } }
}
            self->m_2a4 = 0;
            self->m_e4++;
            self->m_170->m_30 = self->m_e4;
            break;
        }
    case 1:
        u32 h5 = self->m_e4;
        sub_DllSparring_0000D050(self, h5);
        break;
    case 2:
        {
            SparIntroRecord *rec = GetRecord(self->m_160, self->m_e4);
            SparIntroScreenRef * h10 = self->m_18;
            SparIntroScreen *screen = h10->screen;
            sub_DllSparring_00000318(screen->layout, 0, rec->m_0);
            sub_DllSparring_000002F0(screen->layout, 0, 0xb2, 0x32);
            {
                s32 h6 = 5;
                SparIntroInfo info = { 0 };
                SparIntroRecord * rec_in = rec;
                s32 left = rec_in->m_2 - Sum(self->m_170->tally[self->m_e4]);
                if (left < 0) {
                    left = 0;
                }
                SparIntroGaugeRef *ref = self->m_15c;
                SparIntroGaugeRef * ref_in = ref;
                ref_in->gauges->items[5].on = 1;
                SparIntroGauges * h4 = ref->gauges;
                f32 width = (f32)sub_DllSparring_00000320(left, rec->m_2, h4->items[5].max);
                ref->gauges->items[5].value = width;
                ref->gauges->items[h6].shown = width;
                if (left > 0) {
                    SparIntroTask *task = new (self->m_124) SparIntroTask();
                    info.m_0 = rec->m_0;
                    info.m_2 = (u8)rec->m_e8;
                    SparIntroScreen * h9 = self->m_18->screen;
                    sub_DllSparring_0000D858(task, h9->m_c, self->m_18->screen->m_8->m_38, self->m_134, self->m_13c, &info, (u8)rec->m_bc, 1);
                    {
                        SparIntroAnim *anim = task->m_10->m_1d4;
                        const f32 * r_ = sub_DllSparring_00000210(anim);
                        rate = 1.0f;
                        sub_DllSparring_00000218(anim, r_, &Vec3Init(1.0f, 25.0f, 2.0f));
                    }
                    SparIntroActor *actor = sub_DllSparring_0000AF50(self->m_140, 1, 0);
                    actor->v14(task);
                    Vec3 pos;
                    f32 part0 = 0.0f;
                    f32 part1 = rec->m_e4;
                    f32 x_v = part0;
                    f32 y_v = rec->m_e4;
                    f32 z_v = 0.0f;
                    pos.x = x_v;
                    pos.y = y_v;
                    pos.z = z_v;
                    Vec3 scale;
                    SetScale(scale, rec->m_4);
                    actor->m_4 = 3;
                    actor->m_118 = 0;
                    actor->v44(pos);
                    actor->v5c(scale);
                    actor->v98(1);
                    actor->v24(0, 1, -1, 1);
                    s32 h2 = rec->m_18;
                    actor->m_bc = h2;
                    sub_DllSparring_0000D9CC(self->m_140, 1, self->m_e4);
                    self->m_100.task = task;
                    self->m_100.m_4 = self->m_168;
                    sub_DllSparring_00000220(task->v40(), data_DllSparring_0000601C, &self->m_100);
                }
            }
            SparIntroRecord * h8 = rec;
            if (h8->m_d6 != 0xffff) {
                SparIntroRecord *partner = GetPartnerRecord(self->m_160, self->m_e4);
                for (s32 k = 0; k < 3; k++) {
                    SparIntroActor *actor = sub_DllSparring_0000AF50(self->m_140, 2, k);
                    Vec3 scale;
                    {
                        const f32 &s = partner->m_4;
    f32 x_v = s;
    f32 y_v = s;
    f32 z_v = s;
    scale.x = x_v;
    scale.y = y_v;
    scale.z = z_v;
                    }
                    actor->v5c(scale);
                    SetGauge(self->m_15c, k, 2064);
                }
            }
            break;
        }
    case 3:
        {
            SparIntroFlagList *flags = self->m_14c;
            for (s32 n = 0; n < flags->count; n++) {
                flags->items[n].m_0 = 0;
            }
            SparIntroBoard *board = self->m_140;
            for (s32 i = 0; i < board->count; i++) {
                for (u32 k = 0; k < 15; k++) {
                    SparIntroActor *actor = board->slots[i].actor;
                    if (actor && board->slots[i].kind == data_DllSparring_00018904[k]) {
                        actor->v80(1);
                    }
                }
            }
            self->m_10 = 0;
            self->m_fc = 0;
            self->m_f4 = 0.0f;
            SparIntroRecord *rec = GetRecord(self->m_160, self->m_e4);
            SparIntroScreen *screen = self->m_18->screen;
            s32 h0 = self->m_fc;
            s32 max = rec->m_2;
            u32 h1 = h0 > max ? max : self->m_fc;
            sub_DllSparring_0000C378(screen, h1, 4, &data_DllSparring_00018614, &data_DllSparring_000186C4, 0);
            s32 max_in = max;
            sub_DllSparring_0000C378(screen, max_in, 4, &data_DllSparring_00018624, &data_DllSparring_000186D4, 0);
            sub_DllSparring_000002F0(screen->layout, 0, 0x11f, 0x6f);
        }
    default:
        {
            s32 h7 = 2;
            SparIntroColor color;
            color.r = 0.0f;
            color.g = 0.0f;
            color.b = 0.0f;
            color.a = 1.0f;
            SparIntroColor *color_at = &color;
            sub_DllSparring_00000328(h7, color_at);
            sub_DllSparring_00000330(2, 8);
            self->m_c = 0x2b;
            return 4;
        }
    }
    self->m_2b8++;
    return 10;
}
