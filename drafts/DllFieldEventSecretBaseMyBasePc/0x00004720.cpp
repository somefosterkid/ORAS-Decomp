//@flags: fpreg
//! DllFieldEventSecretBaseMyBasePc:0x00004720 sub_DllFieldEventSecretBaseMyBasePc_00004720
#include "types.h"
#include "DllFieldEventSecretBaseMyBasePc/Unk_DllFieldEventSecretBaseMyBasePc_MyBaseMenu.h"

typedef Unk_DllFieldEventSecretBaseMyBasePc_vtable_000074B0 MyBasePc;
typedef Unk_MyBasePc_StrBuf StrBuf;

static __forceinline void OpenMenu(MyBasePc *self) {
    sub_DllFieldEventSecretBaseMyBasePc_00000430(self->m_sub238, 1);
}

static __forceinline s32 GetResult(MyBasePc *self) {
    return sub_DllFieldEventSecretBaseMyBasePc_00000278(self->m_sub238);
}

static __forceinline bool UpdateMenu(MyBasePc *self) {
    sub_DllFieldEventSecretBaseMyBasePc_00000628(self->m_sub238);
    return sub_DllFieldEventSecretBaseMyBasePc_00000270(self->m_sub238) == 0;
}

static inline void ShowText(MyBasePc *self, s32 a) {
    sub_DllFieldEventSecretBaseMyBasePc_00000498(self->m_sub238, self->m_owned60, self->m_owned64, 0, a);
    OpenMenu(self);
}

static __forceinline void ShowQuestion(MyBasePc *self) {
    sub_DllFieldEventSecretBaseMyBasePc_00000198(self->m_owned58, 0x35, self->m_owned16C);
    sub_DllFieldEventSecretBaseMyBasePc_00000198(self->m_owned58, 0x36, self->m_owned170);
    sub_DllFieldEventSecretBaseMyBasePc_00000688(self->m_sub238, self->m_owned60, self->m_owned64, &self->m_owned16C, 1);
    OpenMenu(self);
}

static __forceinline void ReadRows(MyBasePc *self, const s32 *lines, const s32 &count) {
    s32 n = count;
    const s32 *helps = lines + n;
    for (s32 i = 0; i < n; i++) {
        sub_DllFieldEventSecretBaseMyBasePc_00000198(self->m_owned58, lines[i], self->m_table6C[i]);
        sub_DllFieldEventSecretBaseMyBasePc_00000198(self->m_owned58, helps[i], self->m_tableEC[i]);
    }
}

static __forceinline void SetModelWord(MyBasePc *self) {
    const Unk_MyBasePc_TrainerRow *row = sub_DllFieldEventSecretBaseMyBasePc_000006B8(self->m_234);
    Unk_MyBasePc_NameLoader *model = new (self->m_ptr3C, 1) Unk_MyBasePc_NameLoader(self->m_ptr3C, 1);
    sub_DllFieldEventSecretBaseMyBasePc_000006D0(model, row->m_10);
    sub_DllFieldEventSecretBaseMyBasePc_000006E0(self->m_owned5C, 0, sub_DllFieldEventSecretBaseMyBasePc_000006D8(model));
    delete model;
}


static __forceinline void SetState(MyBasePc *self, s32 state) {
    self->m_state54 = state;
}

extern "C" bool sub_DllFieldEventSecretBaseMyBasePc_00004720(MyBasePc *self) {
    Unk_MyBasePc_Context ctx;
    ctx.m_save = &sub_DllFieldEventSecretBaseMyBasePc_000005E0()->m_1C->m_0->m_20400;
    s32 id = sub_DllFieldEventSecretBaseMyBasePc_000005E8(ctx.m_save);
    Unk_MyBasePc_OwnRef own(ctx.m_save, id, 0);
    sub_DllFieldEventSecretBaseMyBasePc_000005F8(ctx.m_save, &ctx.m_info);
    if (self->m_flag259) {
        if (self->m_value20) {
            return true;
        }
        return false;
    }
    bool selected = false;
    f32 count;
    while (!self->m_flag259) {
        switch (self->m_state54) {
        case 0:
            sub_DllFieldEventSecretBaseMyBasePc_00000608(self->m_value1C->m_1A0, &data_DllFieldEventSecretBaseMyBasePc_00000028);
            sub_DllFieldEventSecretBaseMyBasePc_00000610(sub_DllFieldEventSecretBaseMyBasePc_000005E0()->m_1C, &data_DllFieldEventSecretBaseMyBasePc_00000028);
            self->m_counter23C = 0;
            SetState(self, self->m_state54 + 1);
            break;
        case 1:
            self->m_counter23C++;
            count = self->m_counter23C;
            if (count >= 6.0f) {
                SetState(self, self->m_258);
                continue;
            }
            break;
        case 2:
            sub_DllFieldEventSecretBaseMyBasePc_00000608(self->m_value1C->m_1A0, &data_DllFieldEventSecretBaseMyBasePc_0000001C);
            sub_DllFieldEventSecretBaseMyBasePc_00000618(sub_DllFieldEventSecretBaseMyBasePc_000005E0()->m_1C);
            self->m_counter23C = 0;
            SetState(self, self->m_state54 + 1);
            break;
        case 3:
            self->m_counter23C++;
            count = self->m_counter23C;
            if (count >= 6.0f) {
                sub_DllFieldEventSecretBaseMyBasePc_00000620(self->m_value1C->m_1A0);
                selected = true;
            }
            break;
        case 4:
            {
                StrBuf name(0x20, self->m_ptr3C);
                s32 line;
                if (ctx.m_info.m_234[0] != 0) {
                    sub_DllFieldEventSecretBaseMyBasePc_000002E0(&name, ctx.m_info.m_234);
                    line = 0x53;
                } else {
                    sub_DllFieldEventSecretBaseMyBasePc_000002E0(&name, ctx.m_info.m_21A);
                    line = 0;
                }
                sub_DllFieldEventSecretBaseMyBasePc_000002C0(self->m_owned5C, 0, &name, 2, 0);
                {
                    StrBuf text(0x40, self->m_ptr3C);
                    sub_DllFieldEventSecretBaseMyBasePc_00000198(self->m_owned58, line, &text);
                    sub_DllFieldEventSecretBaseMyBasePc_000002C8(self->m_owned5C, self->m_owned60, &text);
                }
            }
            ReadRows(self, data_DllFieldEventSecretBaseMyBasePc_00007004[0], 6);
            sub_DllFieldEventSecretBaseMyBasePc_000002F0(self->m_sub238, self->m_owned60, self->m_table6C, 0, self->m_tableEC, data_DllFieldEventSecretBaseMyBasePc_00007034, 6, self->m_value52, 0);
            OpenMenu(self);
            SetState(self, self->m_state54 + 1);
            break;
        case 5:
            if (!UpdateMenu(self)) {
                switch (GetResult(self)) {
                case 3:
                    SetState(self, 6);
                    self->m_value52 = GetResult(self);
                    self->m_value236 = 0;
                    self->m_value237 = 1;
                    continue;
                case 5:
                    SetState(self, 0xd);
                    continue;
                case 0xc:
                    SetState(self, 0xf);
                    self->m_value52 = GetResult(self);
                    self->m_value236 = 0;
                    self->m_value237 = 1;
                    continue;
                case 0xb:
                    SetState(self, 2);
                    break;
                default:
                    selected = true;
                    break;
                }
            }
            break;
        case 6:
            if (!self->m_value237) {
                sub_DllFieldEventSecretBaseMyBasePc_00000640(self->m_sub238);
                OpenMenu(self);
                SetState(self, 7);
            } else {
                s32 kept_2 = 3;
                sub_DllFieldEventSecretBaseMyBasePc_00000198(self->m_owned58, kept_2, self->m_owned60);
                s32 count = 0;
                for (u32 i = 0; i < 30; i++) {
                    Unk_MyBasePc_Ref ref(ctx.m_save, (u16)i);
                    if (!sub_DllFieldEventSecretBaseMyBasePc_00000638(&ref) && sub_DllFieldEventSecretBaseMyBasePc_00000648(&ref, 8)) {
                        Unk_MyBasePc_Owner owner;
                        sub_DllFieldEventSecretBaseMyBasePc_00000658(&ref, &owner);
                        if (sub_DllFieldEventSecretBaseMyBasePc_00000660(&owner)) {
                            Unk_MyBasePc_BaseRecord record;
                            if (sub_DllFieldEventSecretBaseMyBasePc_00000668(ctx.m_save, &owner, &record)) {
                                {
                                    StrBuf name(0x40, self->m_ptr3C);
                                    sub_DllFieldEventSecretBaseMyBasePc_000002E0(&name, record.m_21A);
                                    sub_DllFieldEventSecretBaseMyBasePc_000002C0(self->m_owned5C, 0, &name, 2, 0);
                                    {
                                        StrBuf text(0x40, self->m_ptr3C);
                                        sub_DllFieldEventSecretBaseMyBasePc_00000198(self->m_owned58, 0x32, &text);
                                        sub_DllFieldEventSecretBaseMyBasePc_000002C8(self->m_owned5C, self->m_table6C[count], &text);
                                    }
                                }
                                sub_DllFieldEventSecretBaseMyBasePc_00000198(self->m_owned58, 0x20, self->m_tableEC[count]);
                                self->m_174[count] = count;
                                self->m_1F4[count] = record.m_2;
                                count++;
                            }
                        }
                    }
                }
                if (count != 0) {
                    sub_DllFieldEventSecretBaseMyBasePc_00000198(self->m_owned58, 0x13, self->m_table6C[count]);
                    sub_DllFieldEventSecretBaseMyBasePc_00000198(self->m_owned58, 0x20, self->m_tableEC[count]);
                    self->m_174[count] = -1;
                    sub_DllFieldEventSecretBaseMyBasePc_000002F0(self->m_sub238, self->m_owned60, self->m_table6C, 0, self->m_tableEC, self->m_174, count + 1, 0, 0);
                    OpenMenu(self);
                    SetState(self, 7);
                } else if (self->m_value236) {
                    SetState(self, 4);
                    self->m_value52 = 3;
                } else {
                    sub_DllFieldEventSecretBaseMyBasePc_00000198(self->m_owned58, 0x26, self->m_owned64);
                    ShowText(self, 1);
                    SetState(self, 8);
                }
            }
            break;
        case 7:
            if (!UpdateMenu(self)) {
                if (GetResult(self) >= 0) {
                    sub_DllFieldEventSecretBaseMyBasePc_00000680(self->m_owned68, self->m_table6C[GetResult(self)]);
                    self->m_234 = self->m_1F4[GetResult(self)];
                    SetState(self, 9);
                    continue;
                } else {
                    SetState(self, 4);
                    continue;
                }
            }
            break;
        case 8:
            if (!UpdateMenu(self)) {
                SetState(self, 4);
                continue;
            }
            break;
        case 9:
            {
                sub_DllFieldEventSecretBaseMyBasePc_000002C0(self->m_owned5C, 0, self->m_owned68, 2, 0);
                StrBuf text(0x40, self->m_ptr3C);
                sub_DllFieldEventSecretBaseMyBasePc_00000198(self->m_owned58, 0x21, &text);
                sub_DllFieldEventSecretBaseMyBasePc_000002C8(self->m_owned5C, self->m_owned64, &text);
            }
            ShowQuestion(self);
            SetState(self, self->m_state54 + 1);
            break;
        case 10:
            if (!UpdateMenu(self)) {
                s32 result = GetResult(self);
                switch (result) {
                case 0:
                    SetState(self, 0xb);
                    self->m_value237 = 1;
                    continue;
                case 1:
                    SetState(self, 6);
                    self->m_value237 = 0;
                    continue;
                }
            }
            break;
        case 11:
            {
                Unk_MyBasePc_Ref ref(ctx.m_save, (s32)self->m_234);
                {
                    sub_DllFieldEventSecretBaseMyBasePc_000002C0(self->m_owned5C, 0, self->m_owned68, sub_DllFieldEventSecretBaseMyBasePc_00000698(&ref) ? 1 : 0, 0);
                    StrBuf text(0x40, self->m_ptr3C);
                    sub_DllFieldEventSecretBaseMyBasePc_00000198(self->m_owned58, 0x24, &text);
                    sub_DllFieldEventSecretBaseMyBasePc_000002C8(self->m_owned5C, self->m_owned64, &text);
                }
                ShowText(self, 0);
                sub_DllFieldEventSecretBaseMyBasePc_000006A0(&ref, 8, 0);
            }
            SetState(self, self->m_state54 + 1);
            break;
        case 12:
            if (!UpdateMenu(self)) {
                SetState(self, 6);
                self->m_value236 = 1;
                continue;
            }
            break;
        case 13:
            sub_DllFieldEventSecretBaseMyBasePc_00000198(self->m_owned58, 1, self->m_owned60);
            if (sub_DllFieldEventSecretBaseMyBasePc_000006A8(&own)) {
                ReadRows(self, data_DllFieldEventSecretBaseMyBasePc_0000704C[0], 5);
                sub_DllFieldEventSecretBaseMyBasePc_000002F0(self->m_sub238, self->m_owned60, self->m_table6C, 0, self->m_tableEC, data_DllFieldEventSecretBaseMyBasePc_00007074, 5, self->m_value52, 0);
                OpenMenu(self);
            } else {
                ReadRows(self, data_DllFieldEventSecretBaseMyBasePc_00007088[0], 3);
                sub_DllFieldEventSecretBaseMyBasePc_000002F0(self->m_sub238, self->m_owned60, self->m_table6C, 0, self->m_tableEC, data_DllFieldEventSecretBaseMyBasePc_000070A0, 3, self->m_value52, 0);
                OpenMenu(self);
            }
            SetState(self, self->m_state54 + 1);
            break;
        case 14:
            if (!UpdateMenu(self)) {
                if (GetResult(self) != 0xb) {
                    selected = true;
                    break;
                }
                SetState(self, 4);
                self->m_value52 = 5;
                continue;
            }
            break;
        case 15:
            sub_DllFieldEventSecretBaseMyBasePc_00000198(self->m_owned58, 0x44, self->m_owned60);
            if (!self->m_value237) {
                sub_DllFieldEventSecretBaseMyBasePc_00000640(self->m_sub238);
                OpenMenu(self);
                SetState(self, 0x10);
            } else {
                s32 count = 0;
                for (u32 i = 0; i < 30; i++) {
                    Unk_MyBasePc_Ref ref(ctx.m_save, (u16)i);
                    if (sub_DllFieldEventSecretBaseMyBasePc_00000638(&ref)) {
                        continue;
                    }
                    Unk_MyBasePc_Owner owner;
                    Unk_MyBasePc_BaseRecord record;
                    sub_DllFieldEventSecretBaseMyBasePc_00000658(&ref, &owner);
                    if (sub_DllFieldEventSecretBaseMyBasePc_00000660(&owner)) {
                        if (sub_DllFieldEventSecretBaseMyBasePc_00000668(ctx.m_save, &owner, &record)) {
                            {
                                StrBuf name(0x40, self->m_ptr3C);
                                sub_DllFieldEventSecretBaseMyBasePc_000002E0(&name, record.m_21A);
                                sub_DllFieldEventSecretBaseMyBasePc_000002C0(self->m_owned5C, 0, &name, 2, 0);
                                {
                                    StrBuf text(0x40, self->m_ptr3C);
                                    sub_DllFieldEventSecretBaseMyBasePc_00000198(self->m_owned58, 0x47, &text);
                                    sub_DllFieldEventSecretBaseMyBasePc_000002C8(self->m_owned5C, self->m_table6C[count], &text);
                                }
                            }
                            sub_DllFieldEventSecretBaseMyBasePc_00000198(self->m_owned58, 0x48, self->m_tableEC[count]);
                            self->m_174[count] = count;
                            self->m_1F4[count] = record.m_2;
                            count++;
                        }
                    }
                }
                if (count != 0) {
                    sub_DllFieldEventSecretBaseMyBasePc_00000198(self->m_owned58, 0x13, self->m_table6C[count]);
                    sub_DllFieldEventSecretBaseMyBasePc_00000198(self->m_owned58, 0x48, self->m_tableEC[count]);
                    self->m_174[count] = -1;
                    sub_DllFieldEventSecretBaseMyBasePc_000002F0(self->m_sub238, self->m_owned60, self->m_table6C, 0, self->m_tableEC, self->m_174, count + 1, 0, 0);
                    OpenMenu(self);
                    SetState(self, 0x10);
                } else if (self->m_value236) {
                    SetState(self, 4);
                    self->m_value52 = 0xd;
                } else {
                    sub_DllFieldEventSecretBaseMyBasePc_00000198(self->m_owned58, 0x49, self->m_owned64);
                    ShowText(self, 1);
                    MyBasePc * h0 = self;
                    SetState(h0, 0x11);
                }
            }
            break;
        case 16:
            if (!UpdateMenu(self)) {
                if (GetResult(self) >= 0) {
                    sub_DllFieldEventSecretBaseMyBasePc_00000680(self->m_owned68, self->m_table6C[GetResult(self)]);
                    self->m_234 = self->m_1F4[GetResult(self)];
                    Unk_MyBasePc_Ref ref(ctx.m_save, (s32)self->m_234);
                    SetState(self, sub_DllFieldEventSecretBaseMyBasePc_00000648(&ref, 9) ? 0x12 : 0x14);
                } else {
                    SetState(self, 4);
                }
                continue;
            }
            break;
        case 17:
            if (!UpdateMenu(self)) {
                SetState(self, 4);
                continue;
            }
            break;
        case 18:
            {
                Unk_MyBasePc_Ref ref(ctx.m_save, (s32)self->m_234);
                sub_DllFieldEventSecretBaseMyBasePc_000002C0(self->m_owned5C, 0, self->m_owned68, sub_DllFieldEventSecretBaseMyBasePc_00000698(&ref) ? 1 : 0, 0);
                {
                    StrBuf text(0x100, self->m_ptr3C);
                    sub_DllFieldEventSecretBaseMyBasePc_00000198(self->m_owned58, 0x4a, &text);
                    sub_DllFieldEventSecretBaseMyBasePc_000002C8(self->m_owned5C, self->m_owned64, &text);
                }
                ShowText(self, 0);
            }
            SetState(self, self->m_state54 + 1);
            break;
        case 19:
            if (UpdateMenu(self)) {
                break;
            }
            SetState(self, 0xf);
            continue;
            break;
        case 20:
            SetModelWord(self);
            {
                s32 kept = 0;
                sub_DllFieldEventSecretBaseMyBasePc_000002C0(self->m_owned5C, 1, self->m_owned68, 2, kept);
                StrBuf text(0x100, self->m_ptr3C);
                sub_DllFieldEventSecretBaseMyBasePc_00000198(self->m_owned58, 0x4b, &text);
                sub_DllFieldEventSecretBaseMyBasePc_000002C8(self->m_owned5C, self->m_owned64, &text);
            }
            ShowQuestion(self);
            SetState(self, self->m_state54 + 1);
            break;
        case 21:
            if (!UpdateMenu(self)) {
                switch (GetResult(self)) {
                case 1:
                    SetState(self, 0xf);
                    self->m_value237 = 0;
                    continue;
                case 0:
                    SetState(self, 0x16);
                    continue;
                }
            }
            break;
        case 22:
            {
                Unk_MyBasePc_Ref ref(ctx.m_save, (s32)self->m_234);
                sub_DllFieldEventSecretBaseMyBasePc_000002C0(self->m_owned5C, 0, self->m_owned68, sub_DllFieldEventSecretBaseMyBasePc_00000698(&ref) ? 1 : 0, 0);
                StrBuf text(0x100, self->m_ptr3C);
                s32 line = sub_DllFieldEventSecretBaseMyBasePc_00000648(&ref, 8) ? 0x4d : 0x4c;
                sub_DllFieldEventSecretBaseMyBasePc_00000198(self->m_owned58, line, &text);
                sub_DllFieldEventSecretBaseMyBasePc_000002C8(self->m_owned5C, self->m_owned64, &text);
            }
            ShowQuestion(self);
            SetState(self, self->m_state54 + 1);
            break;
        case 23:
            if (!UpdateMenu(self)) {
                switch (GetResult(self)) {
                case 1:
                    SetState(self, 0xf);
                    self->m_value237 = 0;
                    continue;
                case 0:
                    SetState(self, 0x18);
                    self->m_value237 = 1;
                    continue;
                }
            }
            break;
        case 24:
            {
                SetModelWord(self);
                {
                    sub_DllFieldEventSecretBaseMyBasePc_000002C0(self->m_owned5C, 1, self->m_owned68, 2, 0);
                    StrBuf text(0x100, self->m_ptr3C);
                    sub_DllFieldEventSecretBaseMyBasePc_00000198(self->m_owned58, 0x4e, &text);
                    sub_DllFieldEventSecretBaseMyBasePc_000002C8(self->m_owned5C, self->m_owned64, &text);
                }
                ShowText(self, 0);
                if (sub_DllFieldEventSecretBaseMyBasePc_000006F0(self->m_234)) {
                    u64 key;
                    Unk_MyBasePc_Ref ref(ctx.m_save, (s32)self->m_234);
                    if (sub_DllFieldEventSecretBaseMyBasePc_000006F8(&ref, &key)) {
                        Unk_MyBasePc_Badge badge(sub_DllFieldEventSecretBaseMyBasePc_000005E0()->m_1C->m_0->m_3418);
                        sub_DllFieldEventSecretBaseMyBasePc_00000708(&badge, &key);
                    } else {
                        sub_DllFieldEventSecretBaseMyBasePc_000002A8(0, 0, 0);
                    }
                }
                Unk_MyBasePc_Ref ref(ctx.m_save, (s32)self->m_234);
                if (sub_DllFieldEventSecretBaseMyBasePc_00000638(&ref)) {
                    sub_DllFieldEventSecretBaseMyBasePc_000001C0(0, 0, 0);
                }
                sub_DllFieldEventSecretBaseMyBasePc_000006A0(&ref, 8, 0);
                Unk_MyBasePc_BaseSave * h1 = ctx.m_save;
                sub_DllFieldEventSecretBaseMyBasePc_00000718(h1, self->m_234);
                Unk_MyBasePc_FieldSub1F0 *sub = self->m_value1C->m_1F0;
                sub_DllFieldEventSecretBaseMyBasePc_00000720(sub, sub_DllFieldEventSecretBaseMyBasePc_000005E0());
            }
            SetState(self, self->m_state54 + 1);
            break;
        case 25:
            if (!UpdateMenu(self)) {
                SetState(self, 0xf);
                self->m_value236 = 1;
                continue;
            }
            break;
        }
        if (selected) {
            u16 *result = sub_DllFieldEventSecretBaseMyBasePc_000006B0(self->m_value4C, self->m_value50);
            *result = GetResult(self);
            self->m_flag259 = 1;
            return false;
        }
        return false;
    }
    return false;
}

