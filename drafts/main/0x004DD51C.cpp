//@flags: fpreg
//! 0x004DD51C sub_main_004DD51C
#include "types.h"
#include "gdata/main.h"
#include "field/mmodel/MoveModel.h"
#include "main/Unk_sub_003D3C3C.h"
#include "main/Unk_sub_main_004DC0C4_Rec.h"
#include "main/Unk_main_AttrCheck_004DD51C.h"

using field::mmodel::MoveModelBase;
typedef bool (*AttrTest)(Unk_main_SquareAttr attr);

extern "C" bool sub_main_0019C3F0(PositionRequest *pos, const Unk_MoveModel_Probe *rec, s32 force);
extern "C" bool sub_main_0019C400(const PositionRequest *pos, PositionRequest *out);
extern "C" bool sub_main_0019C408(PositionRequest *pos);
extern "C" bool sub_main_0019CA28(PositionRequest *pos, const PositionRequest *from, s32 flag);
extern "C" bool sub_main_0019CA38(const PositionRequest *a, const PositionRequest *b, f32 height);
extern "C" s32 sub_main_004DCB44(MoveModelBase *self, const PositionRequest *pos, Unk_sub_main_004DC0C4_Rec *out);
extern "C" s32 sub_main_004DCCF0(MoveModelBase *self, const PositionRequest *pos, Unk_main_SquareAttr *attr);
extern "C" s32 sub_main_004DCD68(MoveModelBase *self, const PositionRequest *pos, Unk_main_SquareAttr *attr);

static inline s32 GetTraceAttr(MoveModelBase *self, const PositionRequest *pos, Unk_main_SquareAttr *attr) {
    Unk_sub_main_004DC0C4_Rec rec;
    s32 found = sub_main_004DCB44(self, pos, &rec);
    attr->m_raw = rec.m_0[0].m_c;
    return found;
}

extern "C" bool sub_main_00403308(Unk_main_SquareAttr attr);
extern "C" bool sub_main_00403568(Unk_main_SquareAttr attr);
extern "C" bool sub_main_00403590(Unk_main_SquareAttr attr);
extern "C" bool sub_main_004036E0(Unk_main_SquareAttr attr);
extern "C" bool sub_main_00403768(Unk_main_SquareAttr attr);
extern "C" bool sub_main_004037E8(Unk_main_SquareAttr attr);
extern "C" bool sub_main_00403894(Unk_main_SquareAttr attr);
extern "C" bool sub_main_0040395C(Unk_main_SquareAttr attr);
extern "C" bool sub_main_00403D94(Unk_main_SquareAttr attr);
extern "C" bool sub_main_00403D7C(Unk_main_SquareAttr attr);
static AttrTest sLeaveTests[8] = {
    sub_main_00403308, sub_main_00403568, sub_main_00403590, sub_main_004036E0, sub_main_00403768, sub_main_004037E8, sub_main_00403894, sub_main_0040395C
};
static AttrTest sEnterTests[8] = {
    sub_main_00403D94, sub_main_00403D94, sub_main_00403D7C, sub_main_00403D7C, sub_main_00403D7C, sub_main_00403D7C, sub_main_00403D94, sub_main_00403D94
};

static inline bool Snap(const PositionRequest *pos, PositionRequest *out, bool none) {
    if (!sub_main_0019C400(pos, out)) {
        return none;
    }
    return sub_main_0019C408(out);
}

static inline s32 GetTraceAttrSnapped(MoveModelBase *self, const PositionRequest *pos, Unk_main_SquareAttr *attr, bool none) {
    Unk_sub_0019C2C8_Record cell(self->ptr_8a0->m_7c, self->ptr_8a0);
    bool ok = Snap(pos, &cell, none);
    if (ok) {
        return GetTraceAttr(self, &cell, attr);
    }
    attr->m_raw = 0xffffffff;
    return ok;
}

static inline u32 PackedFlags(u32 v, bool single) {
    u32 flags = v & 0xFFF;
    u32 kind = v >> 24;
    if (v == 0xFFFFFFFF || kind == 0xFF) {
        flags = single;
    }
    return flags;
}

static inline bool IsBlocked(Unk_main_SquareAttr attr, bool none) {
    bool on = true;
    return (PackedFlags(attr.m_raw, on) & 1) ? on : none;
}

extern "C" bool sub_main_004DD51C(MoveModelBase *self, u32 dir, const PositionRequest *to, s32 trace,
                                  Unk_main_AttrCheck_004DD51C *check) {
    if (self->flags_04.IsOn(12)) {
        return true;
    }
    Unk_main_SquareAttr toAttr;
    toAttr.m_raw = 0xffffffff;
    s32 found;
    if (trace) {
        found = GetTraceAttr(self, to, &toAttr);
    } else {
        found = sub_main_004DCD68(self, to, &toAttr);
    }
    if (!found) {
        return true;
    }
    bool none = false;
    bool blocked;
    if (check) {
        blocked = check->vf0(toAttr);
    } else {
        blocked = IsBlocked(toAttr, none);
    }
    if (self->flags_04.IsOn(22)) {
        blocked = !blocked;
    }
    if (blocked) {
        return true;
    }
    {
    Unk_sub_0019C2E8_Record from(self->ptr_8a0->m_7c, self->ptr_8a0);
    sub_main_0019C3F0(&from, &self->sub_bc, 1);
    Unk_main_SquareAttr fromAttr;
    if (trace) {
        found = GetTraceAttrSnapped(self, &from, &fromAttr, none);
    } else {
        found = sub_main_004DCCF0(self, &from, &fromAttr);
    }
    if (found && dir < 8) {
        if (sLeaveTests[dir](fromAttr)) {
            return true;
        }
        if (sEnterTests[dir](fromAttr)) {
            return true;
        }
        Unk_sub_0019C2E8_Record target(self->ptr_8a0->m_7c, self->ptr_8a0);
        sub_main_0019CA28(&target, to, 0);
        u8 back;
        if (!sub_main_0019CA38(&target, &from, data_005A4310)) {
            back = data_00581CA0[dir];
        } else {
            return false;
        }
        if (sLeaveTests[back](toAttr)) {
            return true;
        }
        if (sEnterTests[back](toAttr)) {
            return true;
        }
    }
    return false;
    }
}
