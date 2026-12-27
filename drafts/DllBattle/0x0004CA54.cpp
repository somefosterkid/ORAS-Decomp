//@flags: fpreg
//! DllBattle:0x0004CA54 sub_DllBattle_0004CA54
#include "types.h"
#include "Unk_DllBattle_4DE0C.h"
#include "DllBattle/Unk_DllBattle_PokeParam.h"

extern const u8 data_DllBattle_000E0BB2[];

extern "C" u32 sub_DllBattle_000D1FC4(const Unk_f_DllBattle_000D1FC4_Arg0 *a0);
extern "C" s32 sub_DllBattle_00059FDC(Unk_DllBattle_4DE0C *self);
extern "C" u32 sub_DllBattle_0005A0FC(Unk_DllBattle_4DE0C *self, u32 index);
extern "C" u32 sub_DllBattle_0005A1A8(Unk_DllBattle_4DE0C *self, u32 index);
extern "C" void sub_DllBattle_0005A254(Unk_DllBattle_4DE0C *self);
extern "C" void sub_DllBattle_0005A2D8(Unk_DllBattle_4DE0C *self);
extern "C" s32 sub_DllBattle_0005A35C(void *poke);
extern "C" void sub_DllBattle_0005A394(Unk_DllBattle_4DE0C *self, u8 a, u8 b);
extern "C" void sub_DllBattle_0005A438(Unk_DllBattle_4DE0C *self);
extern "C" void sub_DllBattle_0005A4DC(Unk_DllBattle_4DE0C *self, Unk_DllBattle_4DE0C_Arg58 *out);
extern "C" void sub_DllBattle_00063FB4(Unk_DllBattle_4DE0C_Entry *out, const Unk_DllBattle_4DE0C_Entry *in);

static __forceinline u8 GetResult(const Unk_DllBattle_4DE0C_Step54 *const &step) { return step->m_114; }
static __forceinline u8 GetResult(const Unk_DllBattle_4DE0C_Step58 *const &step) { return step->m_e4; }
static __forceinline u8 GetResult(const Unk_DllBattle_4DE0C_Step5C *const &step) { return step->m_dc; }
static __forceinline u8 GetResult(const Unk_DllBattle_4DE0C_Step60 *const &step) { return step->m_dc; }
static __forceinline u8 GetResult(const Unk_DllBattle_4DE0C_Step64 *const &step) { return step->m_dc; }
static __forceinline u8 GetResult(const Unk_DllBattle_4DE0C_Step68 *const &step) { return step->m_e4; }
static __forceinline u8 GetResult(const Unk_DllBattle_4DE0C_Step6C *const &step) { return step->m_e8; }

static __forceinline void SwapEntries(Unk_DllBattle_4DE0C *self, u32 a, u32 b) {
    Unk_DllBattle_4DE0C_Entry tmp;
    sub_DllBattle_00063FB4(&tmp, &self->m_8[a]);
    self->m_8[a].m_0 = self->m_8[b].m_0;
    self->m_8[b].m_0 = tmp.m_0;
    self->m_8[a].m_1 = self->m_8[b].m_1;
    self->m_8[b].m_1 = tmp.m_1;
}

static __forceinline void Undo(Unk_DllBattle_4DE0C *self) {
    if (self->m_34 == 0) {
        return;
    }
    u32 last = self->m_34 - 1;
    SwapEntries(self, self->m_26[last].m_0, self->m_26[last].m_1);
    self->m_34--;
}

static __forceinline void Finish(Unk_DllBattle_4DE0C *self) {
    self->m_73 = 0;
    self->m_50 = 0;
    self->m_82 = 0;
}

static __forceinline void OpenTop(Unk_DllBattle_4DE0C *self) {
    self->m_73 = 1;
    self->m_50 = self->m_54;
    sub_DllBattle_0005A438(self);
}

static __forceinline void OpenMove(Unk_DllBattle_4DE0C *self) {
    Unk_DllBattle_4DE0C_Arg arg;
    arg.m_0 = sub_DllBattle_0005F938(self, self->m_74);
    arg.m_4 = self->m_75;
    self->m_64->v6(&arg);
}

static __forceinline u8 ToResult(const u8 &kind) {
    if (!(kind == 0 || kind == 1)) {
        if (kind == 2 || kind == 3) {
            return kind;
        }
        return 7;
    }
    return kind;
}

static __forceinline void DeleteActions(Unk_DllBattle_4DE0C *self) {
    if (self->m_54) {
        self->m_54->v1();
        self->m_54 = 0;
    }
    if (self->m_58) {
        self->m_58->v1();
        self->m_58 = 0;
    }
}

static __forceinline void DeleteDetails(Unk_DllBattle_4DE0C *self) {
    if (self->m_5c) {
        self->m_5c->v1();
        self->m_5c = 0;
    }
    if (self->m_60) {
        self->m_60->v1();
        self->m_60 = 0;
    }
    if (self->m_64) {
        self->m_64->v1();
        self->m_64 = 0;
    }
}

static __forceinline void MakeDetails(Unk_DllBattle_4DE0C *self) {
    if (self->m_5c) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    if (!self->m_5c) {
        Unk_main_Heap *heap = self->m_38->m_1c;
        void *res = self->m_38->m_2c;
        void *mem = _ZnwjP13Unk_main_Heap(sizeof(Unk_DllBattle_4DE0C_Step5C), heap);
        self->m_5c = mem ? Ctor5C(mem, heap, res, self->m_38, self->m_3c) : 0;
    }
    if (self->m_60) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    if (!self->m_60) {
        Unk_main_Heap *heap = self->m_38->m_1c;
        void *res = self->m_38->m_2c;
        void *mem = _ZnwjP13Unk_main_Heap(sizeof(Unk_DllBattle_4DE0C_Step60), heap);
        self->m_60 = mem ? Ctor60(mem, heap, res, self->m_38, self->m_3c) : 0;
    }
    if (self->m_64) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    if (!self->m_64) {
        Unk_main_Heap *heap = self->m_38->m_1c;
        void *res = self->m_38->m_2c;
        void *mem = _ZnwjP13Unk_main_Heap(sizeof(Unk_DllBattle_4DE0C_Step64), heap);
        self->m_64 = mem ? Ctor64(mem, heap, res, self->m_38, self->m_3c) : 0;
    }
    self->m_5c->v4(0);
    self->m_60->v4(0);
    self->m_64->v4(0);
}

static __forceinline void MakeActions(Unk_DllBattle_4DE0C *self) {
    if (self->m_54) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    if (!self->m_54) {
        Unk_main_Heap *heap = self->m_38->m_1c;
        void *res = self->m_38->m_2c;
        void *mem = _ZnwjP13Unk_main_Heap(sizeof(Unk_DllBattle_4DE0C_Step54), heap);
        self->m_54 = mem ? Ctor54(mem, heap, res, self->m_38, self->m_3c) : 0;
    }
    if (self->m_58) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    if (!self->m_58) {
        Unk_main_Heap *heap = self->m_38->m_1c;
        void *res = self->m_38->m_2c;
        void *mem = _ZnwjP13Unk_main_Heap(sizeof(Unk_DllBattle_4DE0C_Step58), heap);
        self->m_58 = mem ? Ctor58(mem, heap, res, self->m_38, self->m_3c) : 0;
    }
    self->m_54->v4(0);
    self->m_58->v4(0);
}

// position code (0, 2, 4) -> entry, and whether that entry was exchanged
static __forceinline bool ToIndex(u8 pos, u32 *out) {
    switch (pos) {
    case 0:
        *out = 0;
        break;
    case 2:
        *out = 1;
        break;
    case 4:
        *out = 2;
        break;
    default:
        return false;
    }
    return true;
}

static __forceinline bool Moved(const Unk_DllBattle_4DE0C *self, const u32 &i) {
    u32 at = i;
    if (i >= 6) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    return self->m_7c[at] != 0;
}

static __forceinline bool IsMoved(const Unk_DllBattle_4DE0C *self, u8 pos) {
    u32 i;
    if (ToIndex(pos, &i)) {
        return Moved(self, i);
    }
    return false;
}

// a front entry whose pokemon cannot fight
static __forceinline bool IsEmpty(Unk_DllBattle_4DE0C *self, u8 i) {
    if (self->Entry(i).m_0 != 0) return false;
    return !sub_DllBattle_0005A35C(sub_DllBattle_0005F938(self, i));
}

static __forceinline bool CanEnter(const Unk_DllBattle_4DE0C *self, u32 i) {
    if (IsMoved(self, data_DllBattle_000E0BB2[i])) {
        return false;
    }
    return self->m_76[i] == 1;
}

static __forceinline bool CanChoose(const Unk_DllBattle_4DE0C *self, u32 i) {
    return self->m_76[i] && !self->m_7c[i];
}

static __forceinline void ChoosePosition(Unk_DllBattle_4DE0C *self) {
    s32 num = 1;
    s32 empty = 0;
    if (!(self->m_38->v29() && self->m_38->v24() == 1)) {
        if (self->m_38->v25() == 1) {
            num = 2;
        }
        if (self->m_38->v25() == 2) {
            num = 3;
        }
    }
    for (u8 i = 0; i < num; i++) {
        if (IsEmpty(self, i)) {
            empty++;
        }
    }
    if (empty == 1) {
        for (u32 i = 0; i < 3; i++) {
            if (CanEnter(self, i)) {
                sub_DllBattle_0005A394(self, i, self->m_74);
                break;
            }
        }
        Finish(self);
    } else if (self->m_38->v25() == 1) {
        Unk_DllBattle_4DE0C_Arg68 arg;
        self->m_73 = 6;
        self->m_50 = self->m_68;
        arg.m_0 = CanChoose(self, 0);
        arg.m_1 = CanChoose(self, 1);
        arg.m_4 = sub_DllBattle_0005F938(self, self->m_74);
        arg.m_8 = sub_DllBattle_0005F938(self, 0);
        arg.m_c = sub_DllBattle_0005F938(self, 1);
        self->m_68->v6(&arg);
    } else if (self->m_38->v25() == 2) {
        Unk_DllBattle_4DE0C_Arg6C arg;
        self->m_73 = 7;
        self->m_50 = self->m_6c;
        arg.m_0 = CanChoose(self, 0);
        arg.m_2 = CanChoose(self, 1);
        arg.m_1 = CanChoose(self, 2);
        arg.m_4 = sub_DllBattle_0005F938(self, self->m_74);
        arg.m_8 = sub_DllBattle_0005F938(self, 0);
        arg.m_10 = sub_DllBattle_0005F938(self, 1);
        arg.m_c = sub_DllBattle_0005F938(self, 2);
        self->m_6c->v6(&arg);
    } else {
        sub_DllBattle_0005A394(self, 0, self->m_74);
        Finish(self);
    }
}

static __forceinline bool Ask1(Unk_DllBattle_4DE0C *self) {
    if (sub_DllBattle_00059FDC(self)) {
        return true;
    }
    return false;
}

static __forceinline void Choose(Unk_DllBattle_4DE0C *self, u8 pos) {
    sub_DllBattle_0005A394(self, pos, self->m_74);
    if (Ask1(self)) {
        Finish(self);
    } else {
        OpenTop(self);
    }
}

static inline void Part_sub_DllBattle_0004CA54_r(Unk_DllBattle_4DE0C * self) {
    Unk_DllBattle_4DE0C_Arg58 arg;
    self->m_70 = 0;
    sub_DllBattle_0005A4DC(self, &arg);
    self->m_58->v6(&arg);
}
extern "C" void sub_DllBattle_0004CA54(Unk_DllBattle_4DE0C *self) {
    switch (self->m_73) {
    case 1:
        switch (GetResult(self->m_54)) {
        case 1:
            self->m_73 = 2;
            self->m_50 = self->m_58;
            self->m_74 = self->m_54->m_115;
            {
                Part_sub_DllBattle_0004CA54_r(self);
            }
            break;
        case 2:
            self->m_73 = 2;
            self->m_50 = self->m_58;
            self->m_74 = self->m_54->m_115;
            {
                Part_sub_DllBattle_0004CA54_r(self);
            }
            break;
        case 0:
            u8 * h1 = self->m_7c;
            if (self->m_34) {
                u32 last = self->m_34 - 1;
                self->m_7c[self->m_26[last].m_0] = 0;
                h1[self->m_26[last].m_1] = 0;
                Undo(self);
                sub_DllBattle_0005A438(self);
                self->m_73 = 1;
                self->m_50 = self->m_54;
            } else {
                self->m_73 = 0;
                self->m_82 = 1;
                self->m_50 = 0;
            }
            break;
        }
        break;
    case 2:
        switch (GetResult(self->m_58)) {
        case 0:
            OpenTop(self);
            break;
        case 1:
            if (sub_DllBattle_000D1FC4(self->m_40.m_0)) {
                sub_DllBattle_0005A394(self, self->m_40.m_c, self->m_74);
                Finish(self);
            } else {
                ChoosePosition(self);
            }
            break;
        case 3:
            DeleteActions(self);
            MakeDetails(self);
            self->m_73 = 3;
            self->m_50 = self->m_5c;
            self->m_71 = 2;
            sub_DllBattle_0005A2D8(self);
            break;
        case 4:
            DeleteActions(self);
            MakeDetails(self);
            self->m_73 = 4;
            self->m_50 = self->m_60;
            self->m_72 = 6;
            sub_DllBattle_0005A254(self);
            break;
        }
        return;
    case 3:
        switch (GetResult(self->m_5c)) {
        case 0:
            DeleteDetails(self);
            MakeActions(self);
            self->m_73 = 2;
            self->m_50 = self->m_58;
            {
                Unk_DllBattle_4DE0C_Arg58 arg;
                self->m_70 = 2;
                sub_DllBattle_0005A4DC(self, &arg);
                self->m_58->v6(&arg);
            }
            break;
        case 1:
            self->m_73 = 3;
            self->m_50 = self->m_5c;
            s32 h0 = self->m_74;
            self->m_74 = sub_DllBattle_0005A1A8(self, h0);
            self->m_71 = 0;
            sub_DllBattle_0005A2D8(self);
            break;
        case 2:
            self->m_73 = 3;
            self->m_50 = self->m_5c;
            self->m_74 = sub_DllBattle_0005A0FC(self, self->m_74);
            self->m_71 = 1;
            sub_DllBattle_0005A2D8(self);
            break;
        case 3:
            self->m_73 = 4;
            self->m_50 = self->m_60;
            self->m_72 = 6;
            sub_DllBattle_0005A254(self);
            break;
        }
        break;
    case 4:
        switch (GetResult(self->m_60)) {
        case 0:
            DeleteDetails(self);
            MakeActions(self);
            self->m_73 = 2;
            self->m_50 = self->m_58;
            {
                Unk_DllBattle_4DE0C_Arg58 arg;
                self->m_70 = 3;
                sub_DllBattle_0005A4DC(self, &arg);
                self->m_58->v6(&arg);
            }
            break;
        case 1:
            self->m_73 = 4;
            self->m_50 = self->m_60;
            self->m_74 = sub_DllBattle_0005A1A8(self, self->m_74);
            self->m_72 = 4;
            sub_DllBattle_0005A254(self);
            break;
        case 2:
            self->m_73 = 4;
            self->m_50 = self->m_60;
            self->m_74 = sub_DllBattle_0005A0FC(self, self->m_74);
            self->m_72 = 5;
            sub_DllBattle_0005A254(self);
            break;
        case 3:
            self->m_73 = 3;
            self->m_50 = self->m_5c;
            self->m_71 = 2;
            sub_DllBattle_0005A2D8(self);
            break;
        case 4:
            self->m_73 = 5;
            self->m_50 = self->m_64;
            self->m_75 = self->m_60->m_dd;
            OpenMove(self);
            break;
        }
        break;
    case 5:
        switch (GetResult(self->m_64)) {
        case 0:
            if (self->m_40.m_5) {
                self->m_73 = 0;
                self->m_82 = 1;
                self->m_50 = 0;
            } else {
                self->m_73 = 4;
                self->m_50 = self->m_60;
                self->m_72 = ToResult(self->m_75);
                sub_DllBattle_0005A254(self);
            }
            break;
        case 1:
            self->m_73 = 5;
            self->m_50 = self->m_64;
            self->m_75 = 0;
            OpenMove(self);
            break;
        case 2:
            self->m_73 = 5;
            self->m_50 = self->m_64;
            self->m_75 = 1;
            OpenMove(self);
            break;
        case 3:
            self->m_73 = 5;
            self->m_50 = self->m_64;
            self->m_75 = 2;
            OpenMove(self);
            break;
        case 4:
            self->m_73 = 5;
            self->m_50 = self->m_64;
            self->m_75 = 3;
            OpenMove(self);
            break;
        }
        break;
    case 6:
        switch (GetResult(self->m_68)) {
        case 0:
            Choose(self, 0);
            break;
        case 1:
            Choose(self, 1);
            break;
        case 2:
            self->m_73 = 2;
            self->m_50 = self->m_58;
            {
                Part_sub_DllBattle_0004CA54_r(self);
            }
            break;
        }
        break;
    case 7:
        Unk_DllBattle_4DE0C * h2 = self;
        switch (GetResult(h2->m_6c)) {
        case 0:
            Choose(h2, 0);
            break;
        case 2:
            Choose(h2, 1);
            break;
        case 1:
            Choose(h2, 2);
            break;
        case 3:
            h2->m_73 = 2;
            h2->m_50 = h2->m_58;
            {
                Part_sub_DllBattle_0004CA54_r(h2);
            }
            break;
        }
        break;
    }
}
