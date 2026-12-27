//@flags: fpreg
//! DllField:0x0008B35C sub_DllField_0008B35C
#include "types.h"
#include "nw_ut_Flag_g6t897.h"
#include "DllField/Unk_DllField_Enc7DA.h"
#include "DllField/Unk_DllField_8B35C.h"

extern "C" u32 sub_DllField_00000BF8(int range);
extern "C" u32 sub_DllField_00000C00(s32 a0);
extern "C" s32 sub_DllField_000014B0(Unk_DllField_Sub8B35C *p);
extern "C" s32 sub_DllField_000014B8(u32 id);
extern "C" u32 sub_DllField_000014C0(Unk_DllField_Sub8B35C *p);
extern "C" s32 sub_DllField_000016D8(u32 id);
extern "C" Unk_DllField_Data8B35C *sub_DllField_000030B8(void *a0, s32 a1, s32 a2);
extern "C" int sub_DllField_00004268(u32 id);
extern "C" int sub_DllField_00004280(void *a0, s32 a1, s32 a2);
extern "C" u32 sub_DllField_00004308(u32 id);
extern "C" s32 sub_DllField_00004620(void *a0, s32 a1);
extern "C" void sub_DllField_00004628(void *a0, Unk_DllField_Obj8B35C *a1, Unk_DllField_Eff7DA *a2, int a3, int a4);
extern "C" s32 sub_DllField_0007DC4C(Unk_DllField_Eff7DA *a0, Unk_DllField_Data8B35C *a1, int a2);
extern "C" u32 sub_DllField_0007DD5C(Unk_DllField_Eff7DA *a0, s32 a1, s32 a2, Unk_DllField_State8B35C *a3);
extern "C" void sub_DllField_0007DE7C(Unk_DllField_Eff7DA *a0, Unk_DllField_Obj8B35C *a1, int a2, u32 a3, int a4, u8 a5);
extern "C" s32 sub_DllField_0007E090(Unk_DllField_Self8B35C *a0, u32 a1, int a2, Unk_DllField_Data8B35C *a3);
extern "C" void sub_DllField_0007E168(Unk_DllField_Eff7DA *a0);

static __forceinline bool Value1(const u32 &val_1) { return nw :: ut :: CheckFlag < u32 > ( val_1 , 0x20 ); }
extern "C" s32 sub_DllField_0008B35C(Unk_DllField_Self8B35C *self, int mode, u32 id) {
    Unk_DllField_Self8B35C *self_s = self;
    Unk_DllField_Obj8B35C *obj = self_s->m_0->m_60;
    s32 value = self_s->m_4->m_C;
    void *event = obj->m_18;
    Unk_DllField_Eff7DA eff;
    sub_DllField_0007E168(&eff);
    if (id == -1U) {
        id = sub_DllField_00000C00(value);
    }
    s32 ret;
    if (!sub_DllField_000014B8(id)) {
        ret = 0;
    } else {
        if (!sub_DllField_000016D8(id)) {
            u8 state = self_s->m_4->m_24;
            if (state == 0x10 || state == 0x11) {
                return 0;
            }
            if (state == 0x12 || state == 0x13) {
                return 0;
            }
        }
        Unk_DllField_Holder8B35C *holder = obj->m_1C;
        sub_DllField_00004280(holder->m_28, 3, 0);
        Unk_DllField_Sub8B35C *sub = &holder->m_0->m_3418;
        bool h1 = !sub_DllField_000014B0(sub);
        int type = 1;
        if (h1 && sub_DllField_000014C0(sub) < 3) {
            ret = 0;
        } else {
            void *list = obj->m_1C->m_28;
            if (!sub_DllField_00004280(list, 3, 0)) {
                ret = 0;
            } else {
                Unk_DllField_Data8B35C *data = sub_DllField_000030B8(list, 3, 0);
                u32 h10 = id;
                u32 h2 = h10;
                u32 h4 = h10;
                Unk_DllField_Obj8B35C * h8 = obj;
                if (!data) {
                    ret = 0;
                } else {
                    u32 flags = sub_DllField_00004308(h10);
                    if (sub_DllField_00004268(h10) == 0x42) {
                        type = 0;
                    } else if (flags & 2) {
                        type = 3;
                    } else {
                        switch (sub_DllField_00004268(h2)) {
                        case 0x1F:
                        case 0x20:
                        case 0x24:
                        case 0x25:
                        case 0x2B:
                        case 0x2D:
                            type = 0;
                            break;
                        case 0x27:
                            break;
                        default:
                            return 0;
                        }
                    }
                    Unk_DllField_Self8B35C * h0 = self;
                    s32 found = sub_DllField_0007E090(h0, h4, type, data);
                    if (!found) {
                        ret = 0;
                    } else {
                        s32 entry = sub_DllField_00004620(h8->m_1C->m_184, found);
                        if (!entry && mode != 1) {
                            ret = 0;
                        } else {
                            s32 h3;
                            Unk_DllField_Sys8B35C * h11 = self->m_0;
                            h3 = 0;
                            u8 rate = data->m_8;
                            bool boost = Value1(h11->m_164->m_20);
                            if (data->m_C6_0 && (type == h3 || type == 1)) {
                                if (mode == 1) {
                                    type = 8;
                                } else if (type != h3) {
                                    if (boost) {
                                        rate += 10;
                                    }
                                    if ((s32)sub_DllField_00000BF8(100) < rate) {
                                        type = 8;
                                    }
                                }
                            }
                            Unk_DllField_Obj8B35C * h5 = h8;
                            sub_DllField_0007DE7C(&eff, h5, mode, h10, type, h5->m_2C->m_1C);
                            eff.m_84 = found;
                            s32 h9 = entry;
                            u32 chance = sub_DllField_0007DD5C(&eff, h9, h8->m_40, self->m_4);
                            if (mode != 1 && chance <= sub_DllField_00000BF8(100)) {
                                ret = h3;
                            } else {
                                s32 h7 = h3;
                                if (!sub_DllField_0007DC4C(&eff, data, 0x49)) {
                                    ret = (u16)h7;
                                } else {
                                    sub_DllField_00004628(event, h8, &eff, 0x101, h7);
                                    ret = 1;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    return ret;
}
