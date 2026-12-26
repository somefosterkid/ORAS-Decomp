//@flags: fpreg
//! DllField:0x0001AA9C sub_DllField_0001AA9C
#include <math.h>
#include "DllField/FieldMoveCtrl.h"

static __forceinline bool isFieldWorkActive(const FieldMoveCtrl *self) {
    const FieldMoveWorkFlags *work = self->m_34->m_100;
    return work->m_E54 != -1 && work->m_FC8 != 1;
}

static __forceinline Unk_DllField_0009224C scaleVec(const Unk_DllField_0009224C &v, const f32 &s) {
    Unk_DllField_0009224C r;
    r.x = v.x * s;
    r.y = v.y * s;
    r.z = v.z * s;
    return r;
}

static __forceinline u32 getMoveKind(u32 attr, u32 &dirCode) {
    u32 facing = sub_00403254(attr);
    dirCode = facing;
    if (facing != 9) {
        return 1;
    }
    return sub_004032DC(attr) ? 2 : 0;
}

static __forceinline u32 Value1(u32 val_1, u32 num1, u32 num2) { u32 r = ( ( u32 ) ( val_1 & ~ num1 ) ) & ~ num2; return r; }
extern "C" void sub_DllField_0001AA9C(FieldMoveCtrl *self) {
    self->m_7EA = 0;
    self->m_484 = 0;
    if (isFieldWorkActive(self)) {
        self->m_34->m_100->m_1144 = 1;
    }
    sub_DllField_0008F730(&self->m_740);
    sub_DllField_0008F730(&self->m_77C);
    Unk_DllField_MoveInputRec rec;
    Unk_DllField_MoveInputRec out;
    sub_DllField_00090474(&rec);
    if (self->m_6AC == 1) {
        if (self->m_77C.m_14 != 0 || self->m_740.m_14 != 0) {
            self->m_6AC = 0;
        }
    }
    FieldMoveSlot *slot = 0;
    FieldMovePair pair = data_00617500;
    if (self->m_6AC != 1) {
        if (self->m_34->m_100->m_E54 != -1) {
            slot = sub_DllField_0008FD50(self, &rec.m_08, &rec.m_14, &rec, &rec.m_01, &pair, 0);
        } else {
            slot = sub_DllField_0008FA8C(self, &rec.m_08, &rec.m_14, &rec, &rec.m_01);
        }
    }
    if (sub_004D86C8(self->m_34->m_60->m_1C->m_28) && sub_004C8604(self->m_6A4, 0x20, 0)) {
        rec.m_19 = 1;
    } else {
        rec.m_19 = 0;
    }
    if (slot != 0) {
        rec.m_05_4 = 1;
        if (slot == &self->m_740) {
            rec.m_05_0 = 0;
        }
    }
    if (self->m_6B8 <= 0.8f && rec.m_14 >= 0.9f) {
        rec.m_18 = 1;
    } else {
        rec.m_18 = 0;
    }
    if (self->m_6BC == 9 && self->m_6BD == 9 && rec.m_00 != 9) {
        rec.m_1C = 1;
    } else {
        rec.m_1C = 0;
    }
    if (sub_004C8604(self->m_6A4, 0x20, 0)) {
        if (self->m_6BF != 0) {
            self->m_6BF--;
            rec.m_1A = 0;
        } else {
            rec.m_1A = 1;
        }
    } else {
        self->m_6BF = 0;
        rec.m_1A = 0;
    }
    rec.m_1B = 0;
    if (sub_004DC98C(self->m_C, 0x4000000)) {
        u32 dir = rec.m_00;
        u8 was = self->m_7C3;
        self->m_7C3 = 0;
        self->m_7C4 = data_00672DC4;
        FieldMoveAttr *attr = sub_004DC8B8(self->m_C);
        u32 ok = 1;
        if (self->m_24 == 1 || self->m_24 == 2) {
            if (!sub_DllField_0008E220(self, &rec)) {
                ok = 0;
            }
        }
        if (self->m_24 == 3) {
            ok = 0;
        }
        if (rec.m_00 != 9 && attr->m_0 == 1 && ok) {
            void *hit = 0;
            s32 b0 = 0;
            s32 b1 = 0;
            FieldMoveGrid *grid = self->m_34->m_10C->m_7C;
            if (sub_004D7A00(grid, &attr->m_4, &hit, &b0, &b1) && hit) {
                Vec3Init face(pair.x, 0.0f, pair.y);
                Unk_DllField_0009224C out;
                if (sub_003F0440(&out, 0, &face)) {
                    f32 dot = 1.0f;
                    u8 was_in = was;
                    if (was_in) {
                        if ((0.0f <= out.z ? out.z : -out.z) >= 0.939692974f && sub_004D6114(grid, &self->m_7C4, hit)) {
                            self->m_7C4.y = 0.0f;
                            sub_DllField_0009224C(&self->m_7C4, &self->m_7C4);
                            self->m_7C3 = 1;
                            dot = self->m_7C4.x * rec.m_08.x + self->m_7C4.y * rec.m_08.y + self->m_7C4.z * rec.m_08.z;
                        }
                    } else {
                        if ((out.z >= 0.0f ? out.z : -out.z) >= 0.984808028f && sub_004D6114(grid, &self->m_7C4, hit)) {
                            self->m_7C4.y = 0.0f;
                            sub_DllField_0009224C(&self->m_7C4, &self->m_7C4);
                            dot = self->m_7C4.x * rec.m_08.x + self->m_7C4.y * rec.m_08.y + self->m_7C4.z * rec.m_08.z;
                            if ((dot < 0.0f ? -dot : dot) >= 0.984808028f) {
                                self->m_7C3 = 1;
                            }
                        }
                    }
                    if (self->m_7C3 == 1) {
                        Unk_DllField_0009224C v = self->m_7C4;
                        if (dot < 0.0f) {
                            v = scaleVec(v, -1.0f);
                        }
                        rec.m_08 = v;
                        rec.m_00 = sub_003D41BC(&rec.m_08);
                    }
                }
            }
        }
        if (self->m_7C3 == 0) {
            self->m_7C1 = 0;
        }
        self->m_7C2 = self->m_7C3 != 0 ? dir : 9;
        if (self->m_7C3 != 0) {
            self->m_7C1 = 1;
        }
    }
    sub_DllField_000A6EFC(self, self->m_69C);
    FieldMoveHandler handler;
    u32 dirCode;
    if (sub_DllField_000E63DC(self, rec.m_00, rec.m_19)) {
        if (self->m_F5 != 9) {
            self->m_F4 = self->m_F5;
        } else {
            FieldMoveWorld *world = self->m_34;
            FieldMoveActor *actor = self->m_C;
            FieldMoveQuery query;
            sub_DllField_00090314(&query, world->m_10C->m_7C, world->m_10C);
            sub_004DC8A4(actor, &query);
            self->m_F4 = sub_DllField_0008DC8C(&query, actor, world);
        }
        self->m_F5 = 9;
        rec.m_02 = sub_DllField_000293EC(&self->m_58);
        sub_DllField_00018B10(self, slot);
        sub_DllField_0008E26C(self);
        u32 state = self->m_14;
        u32 busy;
        if ((state == 3 || state == 0 || state == 0xD || state == 6 || state == 7 || state == 8 || state == 0x11 || state == 0xE) && rec.m_1C) {
            busy = 1;
        } else {
            busy = 0;
        }
        u32 raw = 0;
        u32 mode = 0;
        Unk_DllField_MoveInputRec *pRec = &rec;
        u32 busy_in = busy;
        u32 kind = getMoveKind(((u32) sub_004DC018(self->m_C)), dirCode);
        Unk_DllField_MoveInputRec * pRec_in = pRec;
        if (self->m_690 != kind && kind < 3 && (handler = data_DllField_000F3424[self->m_690]) != 0) {
        } else {
            self->m_690 = kind;
            if (kind < 3) {
                handler = data_DllField_000F3418[kind];
            } else {
                handler = 0;
            }
        }
        {
            if (!handler || !handler(self, pRec_in, (u8)dirCode)) {
                out = rec;
                raw = sub_DllField_000A2130(self, &rec, &out);
                if (isFieldWorkActive(self)) {
                    if (self->m_7E9) {
                        if (raw != 4 && raw != 1 && raw != 0xE && raw != 0) {
                            self->m_7E9 = 0;
                        }
                    } else if (raw == 4) {
                        self->m_7E9 = 1;
                    }
                }
                mode = ((raw == 4 || raw == 0x1C || raw == 0x23) && !busy_in) ? (raw == 0x1C) ? 0x15 : raw != 0x23 ? 1 : 0x20 : raw;
            } else {
                out = rec;
            }
        }
        u32 oldB = self->m_48C;
        u32 oldState = self->m_14;
        self->m_F5 = out.m_30;
        u32 flags2 = Value1(self->m_20, 0x24, 2);
        self->m_20 = ((u32) (self->m_20 & ~0x24));
        if (mode == 2) {
            self->m_20 = flags2;
        }
        sub_003F4B08(self->m_C, 0x10, 0);
        u32 mode_in = mode;
        u32 arg1_1 = mode_in;
        self->m_9E = 0;
        self->m_660 = 0;
        sub_DllField_000A7788(self, arg1_1, &rec, &out);
        sub_DllField_00017D04(self, oldB, oldState, raw, mode_in);
    } else {
        sub_DllField_0009058C(self);
    }
    if (sub_004E41D8(self->m_C) && self->m_4C + 1 <= 0xF) {
        self->m_4C++;
    }
    if ((self->m_C != 0 && sub_004DC968(self->m_C) == 0x9B) || sub_004DC968(self->m_C) == 0x9C) {
        if (self->m_38 < 9999) {
            self->m_38++;
        }
    } else {
        self->m_38 = 0;
    }
    if (sub_004DC968(self->m_C) == 0x9C) {
        if (self->m_3C < 9999) {
            self->m_3C++;
        }
    } else {
        self->m_3C = 0;
    }
    if (self->m_24 == 2 && (self->m_14 == 7 || self->m_14 == 8 || self->m_14 == 0xA || self->m_14 == 0xB)) {
        self->m_50++;
    } else {
        self->m_50 = 0;
    }
    if (self->m_54 > 0) {
        self->m_54--;
    }
    if (rec.m_00 != 9) {
        self->m_7E0 = 0;
    } else {
        if (self->m_7E0 == 0) {
            self->m_7E0 = 1;
            self->m_7DC = sub_0048AF80(90) + 300;
        }
    }
    sub_DllField_00017ED8(self);
}
