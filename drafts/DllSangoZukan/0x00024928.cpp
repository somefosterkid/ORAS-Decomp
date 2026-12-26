//! DllSangoZukan:0x00024928 sub_DllSangoZukan_00024928
#include "types.h"
#include "DllSangoZukan/Unk_DllSangoZukan_StateProcs.h"

typedef Unk_DllSangoZukan_vtable_000310E0 Self;
typedef Unk_DllSangoZukan_vtable_000310E0_Poly Proc;

extern "C" {
void sub_DllSangoZukan_00000360(u32 a, u32 b);
void sub_DllSangoZukan_00000368(u32 a, u32 b);
void sub_DllSangoZukan_00000370(u32 a, u32 b);
void sub_DllSangoZukan_00000378(u32 a, u32 b);
Unk_main_vtable_005DD6F8 *sub_DllSangoZukan_00000628(void *p, Unk_main_Heap *heap, u32 arc, u32 mode);
u32 sub_DllSangoZukan_00000D90(Unk_main_vtable_005DD6F8 *arc, u32 id);
void *sub_DllSangoZukan_00000250(Unk_main_Heap *heap, u32 size, u32 align);
void sub_DllSangoZukan_00000D98(Unk_main_vtable_005DD6F8 *arc, u32 id, void *buf);
void sub_DllSangoZukan_00000260(u8 *self, void *buf);
void sub_DllSangoZukan_000005C0_(void);
u32 sub_DllSangoZukan_000005C0(u8 *record);
u32 sub_DllSangoZukan_000005C8(u8 kind);
Unk_DllSangoZukan_Model28 *sub_DllSangoZukan_000005D0(void *p, u32 res, u32 size, Unk_main_Heap *heap, u32 a, u32 b);
Unk_DllSangoZukan_Text *sub_DllSangoZukan_00000AA0(Unk_DllSangoZukan_Msg *msg, u32 id);
u32 sub_DllSangoZukan_000005D8(Unk_DllSangoZukan_Text *text, u32 index);
Unk_Rec17_004C8FF0 * sub_DllSangoZukan_00000640(Unk_Rec17_004C8FF0 *rec, u32 a, u32 color);
Unk_main_vtable_005DE3BC *sub_DllSangoZukan_00000528(void *p, u32 capacity, Unk_main_Heap *heap);
void sub_DllSangoZukan_00000DB8(Unk_PostmanPokeObj *o);
u32 sub_DllSangoZukan_00000D40(Unk_PostmanPokeObj *o);
void sub_DllSangoZukan_00000DC0(u32 owner, Unk_DllSangoZukan_InputRequest *req);
void sub_DllSangoZukan_00000DC8(Unk_PostmanPokeObj *o, Unk_main_vtable_005DE3BC *str);
void sub_DllSangoZukan_00000DD0(u8 *p, u32 n);
s32 sub_DllSangoZukan_00000CE8(Unk_DllSangoZukan_Model *m);
void sub_DllSangoZukan_00000CF0(Unk_DllSangoZukan_Model *m, Unk_PostmanPokeObj *o);
void sub_DllSangoZukan_00000180(void *p);
void sub_DllSangoZukan_000001E8(void *p);
void sub_DllSangoZukan_00024170(Self *self);
void sub_DllSangoZukan_00015BB0(Proc *proc);
void sub_DllSangoZukan_00023B84(Self *self);
s32 sub_DllSangoZukan_00023CE0(Self *self, u32 *seq);
s32 sub_DllSangoZukan_00011B48(Self *self, u32 *seq);
Proc *sub_DllSangoZukan_00027AB8(void *p, u32 a, Unk_main_Heap *heap);
Unk_DllSangoZukan_Proc00029E30 *sub_DllSangoZukan_00029E30(void *p, const Unk_DllSangoZukan_Param00029E30 *param);
void sub_DllSangoZukan_00029B14(Unk_DllSangoZukan_Proc00029E30 *proc);
s32 sub_DllSangoZukan_0002A8AC(Unk_DllSangoZukan_Proc00029E30 *proc);
Unk_DllSangoZukan_Proc0000F930 *sub_DllSangoZukan_0000F930(void *p, const Unk_DllSangoZukan_Param0000F930 *param);
void sub_DllSangoZukan_000263BC(Self *self);
Unk_DllSangoZukan_Proc0000AAA0 *sub_DllSangoZukan_0000AAA0(void *p, const Unk_DllSangoZukan_Param0000AAA0 *param);
void sub_DllSangoZukan_00018F08(Unk_DllSangoZukan_Text *text, u32 a, Unk_Rec17_004C8FF0 *rec);
void sub_DllSangoZukan_00022F1C(Self *self);
void sub_DllSangoZukan_000234FC(Self *self);
void sub_DllSangoZukan_00023098(Self *self);
void sub_DllSangoZukan_00025F04(Self *self);
void sub_DllSangoZukan_00028C4C(Unk_DllSangoZukan_Proc00029E30 *proc);
s32 sub_DllSangoZukan_0002A898(Unk_DllSangoZukan_Proc00029E30 *proc);
void sub_DllSangoZukan_000297DC(Unk_DllSangoZukan_Proc00029E30 *proc);
}

static __forceinline void NextState(Self *self, bool loop) {
    self->m_60 = static_cast<s32>(self->m_60 + 1) % 29;
    self->m_68 = loop;
    self->m_64 = 0;
}

static __forceinline void LoadArchive(Self *self) {
    Unk_main_vtable_005DD6F8 *arc = static_cast<Unk_main_vtable_005DD6F8 *>(
        sub_DllSangoZukan_00000210(sizeof(Unk_main_vtable_005DD6F8), self->m_20->vf13()));
    if (arc)
        arc = sub_DllSangoZukan_00000628(arc, self->m_20->vf13(), 0x100, 1);
    self->m_84 = arc;
    self->m_8c = sub_DllSangoZukan_00000250(self->m_20, sub_DllSangoZukan_00000D90(self->m_84, 0), 0x80);
    sub_DllSangoZukan_00000D98(self->m_84, 0, self->m_8c);
    if (self->m_84) {
        delete self->m_84;
        self->m_84 = 0;
    }
    sub_DllSangoZukan_00000260((u8 *)&self->unk_98[0], self->m_8c);
}

static __forceinline u8 GetKind(Unk_DllSangoZukan_Proc0000F930 *proc) {
    u32 flag = sub_DllSangoZukan_000005C0(proc->m_8->m_0->m_14f68);
    if (proc->m_e0 == 0 && flag != 0)
        return 1;
    return data_DllSangoZukan_000312EC[proc->m_e0];
}

static __forceinline void LoadIcon(Unk_DllSangoZukan_Proc0000F930 *proc) {
    u8 kind = GetKind(proc);
    if (proc->m_d4 == 0) {
        Unk_DllSangoZukan_Model28 *model = static_cast<Unk_DllSangoZukan_Model28 *>(
            sub_DllSangoZukan_00000210(sizeof(Unk_DllSangoZukan_Model28), proc->m_4));
        if (model)
            model = sub_DllSangoZukan_000005D0(model, sub_DllSangoZukan_000005C8(kind), 8, proc->m_4, 0, 5);
        proc->m_d4 = model;
    }
}

static __forceinline void LoadBody(Unk_DllSangoZukan_Proc0000F930 *proc) {
    u8 kind = GetKind(proc);
    if (proc->m_d8 == 0) {
        Unk_DllSangoZukan_Model28 *model = static_cast<Unk_DllSangoZukan_Model28 *>(
            sub_DllSangoZukan_00000210(sizeof(Unk_DllSangoZukan_Model28), proc->m_4));
        if (model)
            model = sub_DllSangoZukan_000005D0(model, sub_DllSangoZukan_000005C8(kind), 0x90, proc->m_4, 0, 5);
        proc->m_d8 = model;
    }
}

static __forceinline void SetText(Unk_DllSangoZukan_ProcC4 *win, u32 id, const u32 &index, const u32 &color, Unk_Rec17_004C8FF0 *rec) {
    Unk_DllSangoZukan_Proc0000AAA0 *src = win->m_28;
    Unk_DllSangoZukan_Text *text = sub_DllSangoZukan_00000AA0(win->m_3c, id);
    Unk_DllSangoZukan_TextSource *source = &src->m_18;
    Unk_Rec17_004C8FF0 * r_ = sub_DllSangoZukan_00000640(rec, sub_DllSangoZukan_000005D8(source->m_0, source->m_28), color);
    sub_DllSangoZukan_00018F08(text, index, r_);
}

static __forceinline void SetSource(Unk_DllSangoZukan_ProcC4 *win, Unk_DllSangoZukan_Proc0000AAA0 *src) {
    Unk_Rec17_004C8FF0 rec;
    win->m_28 = src;
    SetText(win, 0xc9, 0, data_DllSangoZukan_0002C034[0], &rec);
    SetText(win, 0xcf, 0, data_DllSangoZukan_0002C034[1], &rec);
}

#define CLOSE_PROC(member) \
    switch (self->m_64) { \
    case 0: \
        self->member->m_4 = 6; \
        self->m_64++; \
    case 1: \
        if (self->member->m_4 != 0) \
            break; \
        if (self->member) { \
            delete self->member; \
            self->member = 0; \
        } \
        self->m_64++; \
    case 2: \
        NextState(self, 0); \
        break; \
    }

extern "C" void sub_DllSangoZukan_00024928(Unk_DllSangoZukan_vtable_000310E0 *self) {
    sub_DllSangoZukan_00000360(self->m_48, 0);
    sub_DllSangoZukan_00000368(self->m_48, 0);
    sub_DllSangoZukan_00000370(self->m_48, 0);
    sub_DllSangoZukan_00000378(self->m_48, 0);
    sub_DllSangoZukan_00024170(self);
    if (self->m_a4)
        sub_DllSangoZukan_00015BB0(self->m_a4);
    if (self->m_a8)
        sub_DllSangoZukan_00015BB0(self->m_a8);
    if (self->m_ac)
        sub_DllSangoZukan_00015BB0(self->m_ac);
    {
        Unk_DllSangoZukan_vtable_00030D20 *view = self->m_b0;
        { Unk_DllSangoZukan_ProcCC * *g_cc = &self->m_cc; if (view && self->m_cc && (*g_cc)->m_bfc)
            view->vf8(); }
}
    if (self->m_b4)
        sub_DllSangoZukan_00015BB0(self->m_b4);
    if (self->m_bc)
        sub_DllSangoZukan_00015BB0(self->m_bc);
    if (self->m_c0)
        sub_DllSangoZukan_00015BB0(self->m_c0);
    if (self->m_c4)
        sub_DllSangoZukan_00015BB0(self->m_c4);
    if (self->m_cc && self->m_cc->m_44)
        sub_DllSangoZukan_00015BB0(self->m_cc->m_44);
    if (self->m_c8)
        sub_DllSangoZukan_00015BB0(self->m_c8);
    do {
        self->m_68 = 0;
        switch (self->m_60) {
        case 1:
            sub_DllSangoZukan_00023B84(self);
            switch (self->m_6c) {
            default:
                if (sub_DllSangoZukan_00023CE0(self, &self->m_64))
                    NextState(self, 1);
                break;
            case 0:
            case 2:
            case 3:
            case 4:
                LoadArchive(self);
                NextState(self, 1);
                break;
            }
            break;
        case 2:
            switch (self->m_64) {
            case 0: {
                self->m_a0 = new (self->m_20) Unk_DllSangoZukan_ProcA0;
                {
                    Unk_DllSangoZukan_Param00029E30 param;
                    param.m_0 = self->m_20;
                    param.m_4 = self->m_24;
                    param.m_8 = self->m_28;
                    param.m_c = self->m_2c;
                    param.m_14 = self->m_54;
                    param.m_18 = self->m_50;
                    param.m_1c = self->m_a0;
                    Unk_DllSangoZukan_Proc00029E30 *proc = static_cast<Unk_DllSangoZukan_Proc00029E30 *>(
                        sub_DllSangoZukan_00000210(sizeof(Unk_DllSangoZukan_Proc00029E30), self->m_20));
                    if (proc)
                        proc = sub_DllSangoZukan_00029E30(proc, &param);
                    self->m_9c = proc;
                    sub_DllSangoZukan_00029B14(proc);
                }
                self->m_64++;
            }
            case 1:
                if (!sub_DllSangoZukan_0002A8AC(self->m_9c))
                    break;
                self->m_64++;
            case 2:
                NextState(self, 1);
                break;
            }
            break;
        case 3:
            NextState(self, 1);
            break;
        case 4:
            switch (self->m_6c) {
            default:
                if (sub_DllSangoZukan_00011B48(self, &self->m_64))
                    NextState(self, 1);
                break;
            case 0:
            case 1:
            case 3:
            case 4:
                NextState(self, 1);
                break;
            }
            break;
        case 5:
            switch (self->m_6c) {
            case 0:
            case 1:
            case 3:
            case 4:
                NextState(self, 1);
                break;
            default:
                switch (self->m_64) {
                case 0: {
                    void *p = sub_DllSangoZukan_00000210(sizeof(Unk_DllSangoZukan_ProcAC), self->m_20);
                    self->m_ac = p ? sub_DllSangoZukan_00027AB8(p, self->m_24, self->m_20->vf13()) : 0;
                    self->m_ac->m_4 = 1;
                    sub_DllSangoZukan_00015BB0(self->m_ac);
                    self->m_64++;
                }
                case 1:
                    if (self->m_ac->m_4 != 5)
                        break;
                    self->m_64++;
                case 2:
                    NextState(self, 1);
                    break;
                }
                break;
            }
            break;
        case 6: {
            self->m_b0 = new (self->m_20) Unk_DllSangoZukan_vtable_00030D20(&self->m_30, self->m_50);
            NextState(self, 1);
            break;
        }
        case 7:
            NextState(self, 1);
            break;
        case 8: {
            {
                Unk_DllSangoZukan_Param0000F930 param;
                param.m_0 = self->m_20;
                param.m_4 = self->m_58;
                void *p = sub_DllSangoZukan_00000210(sizeof(Unk_DllSangoZukan_Proc0000F930), self->m_20);
                Unk_DllSangoZukan_Proc0000F930 *proc = p ? sub_DllSangoZukan_0000F930(p, &param) : 0;
                self->m_b8 = proc;
                switch (self->m_6c) {
                case 3:
                    LoadIcon(proc);
                    LoadBody(self->m_b8);
                    break;
                case 4:
                    LoadBody(proc);
                    break;
                }
            }
            NextState(self, 1);
            break;
        }
        case 9:
            sub_DllSangoZukan_000263BC(self);
            break;
        case 10:
            switch (self->m_64) {
            case 0: {
                Unk_DllSangoZukan_Param0000AAA0 param;
                param.m_0 = self->m_20;
                param.m_4 = self->m_24;
                param.m_8 = self->m_28;
                param.m_c = self->m_2c;
                param.m_10 = self->m_9c->m_50;
                param.m_14 = self->m_c4;
                { Unk_DllSangoZukan_ParentHeap * *g_20 = &self->m_20; Unk_DllSangoZukan_Proc0000AAA0 *proc = static_cast<Unk_DllSangoZukan_Proc0000AAA0 *>(
                    sub_DllSangoZukan_00000210(sizeof(Unk_DllSangoZukan_Proc0000AAA0), (*g_20)));
                if (proc)
                    proc = sub_DllSangoZukan_0000AAA0(proc, &param);
                self->m_bc = proc;
                proc->m_4 = 1;
                sub_DllSangoZukan_00015BB0(self->m_bc);
                self->m_64++; }
}
            case 1:
                if (self->m_bc->m_4 != 5)
                    break;
                SetSource(self->m_c4, self->m_bc);
                self->m_64++;
            case 2:
                NextState(self, 1);
                break;
            }
            break;
        case 11:
            sub_DllSangoZukan_00022F1C(self);
            break;
        case 12:
            sub_DllSangoZukan_000234FC(self);
        case 13:
            sub_DllSangoZukan_00023098(self);
            break;
        case 14:
            sub_DllSangoZukan_00025F04(self);
            break;
        case 15:
            switch (self->m_64) {
            case 0:
                self->m_c8->m_4 = 6;
                self->m_64++;
            case 1:
                if (self->m_c8->m_4 != 0)
                    break;
                if (self->m_c8) {
                    delete self->m_c8;
                    self->m_c8 = 0;
                }
                self->m_64++;
            case 2:
                NextState(self, 0);
                if (self->m_d0 != 5) {
                    self->m_60 = 13;
                } else if (self->m_5c) {
                    u32 mode = self->m_cc->m_5c;
                    if (mode == 2)
                        self->m_5c->m_14 = 0;
                    else if (mode == 1)
                        self->m_5c->m_14 = 1;
                    else
                        self->m_e0 = 1;
                }
                break;
            }
            break;
        case 16:
            if (self->m_cc->m_48) {
                delete self->m_cc->m_48;
                self->m_cc->m_48 = 0;
            }
            if (self->m_cc) {
                sub_DllSangoZukan_000001E8(self->m_cc);
                self->m_cc = 0;
            }
            NextState(self, 0);
        case 17:
            CLOSE_PROC(m_c0)
            break;
        case 18:
            CLOSE_PROC(m_bc)
            break;
        case 19:
            CLOSE_PROC(m_c4)
            break;
        case 20:
            if (self->m_b8) {
                delete self->m_b8;
                self->m_b8 = 0;
            }
            NextState(self, 0);
            break;
        case 21:
            if (self->m_b4) {
                CLOSE_PROC(m_b4)
            } else {
                NextState(self, 0);
            }
            break;
        case 22:
            if (self->m_b0) {
                delete self->m_b0;
                self->m_b0 = 0;
            }
            NextState(self, 0);
            break;
        case 23:
            if (self->m_ac) {
                CLOSE_PROC(m_ac)
            } else {
                NextState(self, 0);
            }
            break;
        case 24:
            if (self->m_a8) {
                switch (self->m_64) {
                case 0:
                    self->m_a8->m_4 = 6;
                    self->m_64++;
                case 1:
                    if (self->m_a8->m_4 != 0)
                        break;
                    self->m_a0->m_4 = 0;
                    if (self->m_a8) {
                        delete self->m_a8;
                        self->m_a8 = 0;
                    }
                    self->m_64++;
                case 2:
                    NextState(self, 0);
                    break;
                }
            } else {
                NextState(self, 0);
            }
            break;
        case 25:
            if (self->m_a4) {
                CLOSE_PROC(m_a4)
            } else {
                NextState(self, 0);
            }
            break;
        case 26:
            switch (self->m_64) {
            case 0:
                sub_DllSangoZukan_00028C4C(self->m_9c);
                self->m_64++;
            case 1:
                if (!sub_DllSangoZukan_0002A898(self->m_9c))
                    break;
                if (self->m_9c) {
                    delete self->m_9c;
                    self->m_9c = 0;
                }
                if (self->m_a0) {
                    delete self->m_a0;
                    self->m_a0 = 0;
                }
                self->m_64++;
            case 2:
                NextState(self, 0);
                break;
            }
            break;
        case 27:
            if (self->m_90) {
                sub_DllSangoZukan_00000180(self->m_90);
                self->m_90 = 0;
            }
            if (self->m_8c) {
                sub_DllSangoZukan_00000180(self->m_8c);
                self->m_8c = 0;
            }
            NextState(self, 0);
            self->m_70 = 1;
            if (self->m_cc)
                self->m_cc->m_c00 = 1;
            self->m_74 = 0;
            self->m_78 = 0;
            if (self->m_e0)
                self->m_60 = 28;
            else
                self->m_60 = 0;
            break;
        case 28:
            switch (self->m_64) {
            case 0: {
                self->m_d8 = static_cast<Unk_DllSangoZukan_InputRequest *>(
                    sub_DllSangoZukan_00000210(sizeof(Unk_DllSangoZukan_InputRequest), self->m_20));
                Unk_main_vtable_005DE3BC *str = static_cast<Unk_main_vtable_005DE3BC *>(
                    sub_DllSangoZukan_00000210(sizeof(Unk_main_vtable_005DE3BC), self->m_20));
                if (str)
                    str = sub_DllSangoZukan_00000528(str, 0x200, self->m_20);
                self->m_dc = str;
                sub_DllSangoZukan_00000DB8(self->m_5c->m_10);
                self->m_d8->m_0 = self->m_58->m_0->m_3418;
                self->m_d8->m_4 = 1;
                self->m_d8->m_8 = sub_DllSangoZukan_00000D40(self->m_5c->m_10);
                self->m_d8->m_c = self->m_5c->m_10;
                self->m_d8->m_10 = 0;
                self->m_d8->m_14 = self->m_dc;
                self->m_d8->m_18 = 0;
                self->m_d8->m_1c = 0;
                self->m_d8->m_1d = 0;
                sub_DllSangoZukan_00000DC0(self->m_1c, self->m_d8);
                self->m_64++;
                break;
            }
            case 1: {
                if (self->m_d8->m_1c) {
                    sub_DllSangoZukan_00000DC8(self->m_5c->m_10, self->m_dc);
                    sub_DllSangoZukan_00000DD0(self->m_58->m_0->m_1c8d4, 0x20);
                }
                NextState(self, 0);
                Unk_DllSangoZukan_Model *model = self->m_58->m_14;
                if (sub_DllSangoZukan_00000CE8(model))
                    self->m_60 = 1;
                else
                    sub_DllSangoZukan_00000CF0(model, self->m_5c->m_10);
                if (self->m_dc) {
                    delete self->m_dc;
                    self->m_dc = 0;
                }
                if (self->m_d8) {
                    sub_DllSangoZukan_000001E8(self->m_d8);
                    self->m_d8 = 0;
                }
                break;
            }
            }
            break;
        }
    } while (self->m_68);
    if (self->m_9c)
        sub_DllSangoZukan_000297DC(self->m_9c);
}
