//! DllField:0x00024140 sub_DllField_00024140
#include "types.h"
#include "Unk_Rec16_DllField_00001680.h"
#include "DllField/FieldMoveCtrl.h"
#include "DllField/sub_DllField_0008F6EC.h"
#include "DllField/Unk_DllField_00024140.h"

extern "C" void sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" u32 sub_DllField_00000BB8(u32 a, s32 b);
extern "C" Unk_DllField_00024140_Event *sub_DllField_00000C40(Unk_DllField_00024140_World *world, s32 msg, s32 a2, u16 a3, u32 a4, s32 a5, s32 a6);
extern "C" int sub_DllField_00000CA8(FieldMoveActor *actor, u32 a1, FieldMoveQuery *query, s32 a3);
extern "C" s32 sub_DllField_00000CB0(FieldMoveActor *actor, FieldMoveQuery *query, u32 *out);
extern "C" void sub_DllField_00000DC0(FieldMoveActor *actor, FieldMoveQuery *query);
extern "C" void sub_DllField_00001680(void *src, Unk_Rec16_DllField_00001680 *rec, u32 id);
extern "C" s32 sub_DllField_00001688(Unk_Rec16_DllField_00001680 *rec, s32 kind);
extern "C" s32 sub_DllField_00001690(void *script, s32 a1, s32 a2);
extern "C" u32 sub_DllField_00001698(u16 a);
extern "C" s32 sub_DllField_000016A0(u32 a);
extern "C" s32 sub_DllField_000016A8(u32 a);
extern "C" s32 sub_DllField_000016B0(Unk_Rec16_DllField_00001680 *rec, s32 kind);
extern "C" s32 sub_DllField_00024818(Unk_DllField_00024140_Self *self, u32 id);
extern "C" s32 sub_DllField_00024AA8(Unk_DllField_00024140_Self *self, u32 id);
extern "C" s32 sub_DllField_00090008(Unk_DllField_00024140_Move *move, u32 id);

extern "C" s32 sub_DllField_00024140(Unk_DllField_00024140_Self *self, s32 index)
{
    Unk_Rec16_DllField_00001680 rec;
    u32 out;
    if (!self->m_d7[index]) {
        return 0;
    }
    if (self->m_4c[index] == self->m_1c) {
        if (self->m_1c >= 4) {
            for (s32 i = -1; i < 2; i += 2) {
                u32 id = sub_DllField_00000BB8(self->m_1c & 0xff, i);
                sub_DllField_00001680(self->m_4->m_48, &rec, id);
                if (!sub_DllField_00001688(&rec, 10)) {
                    s32 r = sub_DllField_00001690(self->m_4->m_1c, -1, 0x123);
                    if (r != -1) {
                        u32 v = sub_DllField_00001698(self->m_18);
                        sub_DllField_00000C40(self->m_4, 0x2754, 0, r, v, 0, 0)->m_28 = id;
                        return 1;
                    }
                }
                if (!sub_DllField_00001688(&rec, 2)) {
                    s32 r = sub_DllField_00001690(self->m_4->m_1c, -1, 0x7f);
                    if (r != -1) {
                        sub_DllField_00000C40(self->m_4, 0x2751, 0, r, 0, 0, 0)->m_28 = id;
                        return 1;
                    }
                }
                if (!sub_DllField_00001688(&rec, 1)) {
                    s32 r = sub_DllField_00001690(self->m_4->m_1c, -1, 0x39);
                    if (r != -1) {
                        sub_DllField_00000C40(self->m_4, 0x274f, 0, r, 0, 0, 0)->m_28 = id;
                        return 1;
                    }
                }
            }
            for (s32 i = -1; i < 2; i += 2) {
                u32 id = sub_DllField_00000BB8(self->m_1c & 0xff, i);
                Unk_DllField_00024140_Move *move = self->m_14;
                FieldMoveMapData *map = self->m_10->m_10c;
                FieldMoveActor *actor = move->m_c;
                FieldMoveQuery query;
                sub_DllField_0008F6EC((Unk_F36Pair34 *)(&query), (s32)(map->m_7C), map);
                sub_DllField_00000DC0(actor, &query);
                sub_DllField_00000CB0(actor, &query, &out);
                if (!sub_DllField_00090008(move, id) && sub_DllField_000016A0(out)) {
                    sub_DllField_00000C40(self->m_4, 0x2759, 0, 0, 0, 0, 0)->m_28 = id;
                    return 1;
                }
                FieldMoveQuery next;
                FieldMoveMapData *map2 = self->m_10->m_10c;
                sub_DllField_0008F6EC((Unk_F36Pair34 *)(&next), (s32)(map2->m_7C), map2);
                sub_DllField_00000CA8(actor, id, &next, 1);
                sub_DllField_00000CB0(actor, &next, &out);
                if (sub_DllField_00090008(move, id)) {
                    sub_DllField_00000C40(self->m_4, 0x2757, 0, 0, 0, 0, 0)->m_28 = id;
                    return 1;
                }
                if (sub_DllField_000016A8(out)) {
                    sub_DllField_00000C40(self->m_4, 0x2758, 0, 0, 0, 0, 0)->m_28 = id;
                    return 1;
                }
            }
        } else {
            if (sub_DllField_00024818(self, self->m_1c & 0xff) || sub_DllField_00024AA8(self, self->m_1c & 0xff)) {
                return 1;
            }
        }
    }
    sub_DllField_00001680(self->m_4->m_48, &rec, self->m_4c[index]);
    if (sub_DllField_000016B0(&rec, 0xb)) {
        s32 kind = sub_DllField_00001688(&rec, 0xb);
        s32 msg = 0x275c;
        switch (kind) {
        case 0: {
            s32 r = sub_DllField_00001690(self->m_4->m_1c, -1, 0x122);
            if (r != -1) {
                sub_DllField_00000C40(self->m_4, 0x275b, 0, r, rec.m_E, 0, 0)->m_28 = self->m_4c[index];
                return 1;
            }
        }
        case 3:
            sub_DllField_00000C40(self->m_4, msg, 0, 0, 0, 0, 0)->m_28 = self->m_4c[index];
            return 1;
        case 4:
            sub_DllField_00000C40(self->m_4, 0x275d, 0, 0, 0, 0, 0)->m_28 = self->m_4c[index];
            return 1;
        default:
            sub_DllField_00000330(0, 0, 0);
            break;
        }
    }
    return 0;
}
