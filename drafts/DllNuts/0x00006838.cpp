//@flags: fpreg
//! DllNuts:0x00006838 sub_DllNuts_00006838
#include "types.h"
#include "Vec3.h"
#include "DllNuts/Unk_DllNuts_00006838.h"

extern "C" void sub_DllNuts_000001E8(u8 *t, s32 a, u32 b, u32 c, u32 d);
extern "C" void sub_DllNuts_00000210(u8 *t, s32 a, u32 b);
extern "C" void sub_DllNuts_00000230(u8 *t, s32 a, s32 b);
extern "C" s32 sub_DllNuts_00000238(u8 *t, s32 a, u32 b);
extern "C" Unk_DllNuts_00006838_Node *sub_DllNuts_00000330(s32 a, s32 b);
extern "C" void sub_DllNuts_000004F0(u8 *t, s32 a, s32 b, Vec3 *pos);
extern "C" void sub_DllNuts_00000540(s32 a);
extern "C" void sub_DllNuts_00000678(u32 a, s32 b, s32 c);
extern "C" void sub_DllNuts_000049C8(Unk_DllNuts_00006838_Flags *p, s32 a);
extern "C" void sub_DllNuts_00004C80(Unk_DllNuts_00006838_Gauge *p, s32 a);
extern "C" void sub_DllNuts_00007CC4(Unk_DllNuts_00006838_Actor *p);

extern "C" const u8 data_DllNuts_0000D16C[][3];
extern "C" const s32 data_DllNuts_0000CFD4[];

static __forceinline bool IsFinished(Unk_DllNuts_00006838_Owner *self) {
    Unk_DllNuts_00006838_Actor *actor = self->m_78;
    if (actor->m_1c == 2) {
        const u8 *entry = data_DllNuts_0000D16C[*actor->m_18->m_4c];
        if (sub_DllNuts_00000238(actor->m_4, actor->m_c, entry[2])) {
            sub_DllNuts_00000210(actor->m_4, actor->m_c, entry[2]);
            sub_DllNuts_00000678(0x10001E, 0, -1);
            if (self->m_88->m_31 == 1) {
                return true;
            }
        }
    }
    return false;
}

extern "C" s32 sub_DllNuts_00006838(Unk_DllNuts_00006838_Owner *self) {
    sub_DllNuts_00004C80(self->m_6c, 0);
    Unk_DllNuts_00006838_Flags *flags = self->m_88;
    sub_DllNuts_000049C8(flags, 1);
    sub_DllNuts_00000540(flags->m_10);
    s32 count = self->m_7c->m_21c;
    Unk_DllNuts_00006838_Owner *self_s = self;
    if (self_s->m_88->m_30 == 1) {
        Unk_DllNuts_00006838_Actor *actor = self_s->m_78;
        s32 idx = *actor->m_18->m_4c;
        if (actor->m_1c == 1) {
            const u8 *entry = data_DllNuts_0000D16C[idx];
            if (sub_DllNuts_00000238(actor->m_4, actor->m_c, entry[1])) {
                sub_DllNuts_00000210(actor->m_4, actor->m_c, entry[1]);
                sub_DllNuts_000001E8(actor->m_4, actor->m_c, entry[2], 0, 1);
                actor->m_1c = 2;
            }
        }
    }
    Unk_DllNuts_00006838_Actor *actor = self_s->m_78;
    if (count == 0) {
        actor->m_1c = 2;
    }
    sub_DllNuts_00007CC4(actor);
    sub_DllNuts_00000540(actor->m_c);
    if (!(!IsFinished(self_s))) {
        if (count > 100) {
            count = 100;
        }
        Unk_DllNuts_00006838_Gauge *gauge = self_s->m_6c;
        f32 rate = 1.0f - (f32)count * 0.01f;
        if (rate > 1.0f) {
            rate = 1.0f;
        }
        Vec3 pos = Vec3Init(0.0f, 0.0f, 0.0f);
        s32 index = *gauge->m_14->m_4c;
        pos.y -= sub_DllNuts_00000330(gauge->m_c, data_DllNuts_0000CFD4[index])->m_4c * rate;
        sub_DllNuts_000004F0(gauge->m_4, gauge->m_c, data_DllNuts_0000CFD4[index], &pos);
        sub_DllNuts_00000230(gauge->m_4, gauge->m_c, data_DllNuts_0000CFD4[*gauge->m_14->m_4c]);
        return 6;
    }
    return 5;
}
