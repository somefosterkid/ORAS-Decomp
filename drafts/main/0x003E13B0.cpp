//@flags: fpreg
//! 0x003E13B0 sub_main_003E13B0
#include "types.h"
#include "main/Unk_sub_main_003E13B0.h"
extern "C" u8 sub_main_004C5018(const void *);

extern "C" void sub_00126174(s32 a, s32 b, s32 c);
extern "C" void sub_main_001EA0C4(Unk_sub_main_003E13B0_Work *work, void *arg);
extern "C" void sub_main_001E8F24(Unk_sub_main_001E8F24_Arg0 *arg0, void *arg1);
extern "C" void sub_main_001E9BC4(Unk_sub_main_003E13B0_Work *work, Unk_sub_main_003E13B0_Member *member);
extern "C" void sub_main_001E92E4(Unk_sub_main_003E13B0_Work *work, Unk_sub_main_003E13B0_Member *member);
extern "C" void sub_main_001EA158(Unk_sub_main_003E13B0_Work *work);
extern "C" u32 sub_main_001E87F8(void *obj, s32 id);
extern "C" f32 sub_main_00367554(Unk_sub_00367554_Arg0 *arg);
extern "C" u32 sub_main_00367464(s32 kind, f32 value);
extern "C" void *sub_main_00438D64(netapp::p2p_matching::P2P_ConnectionManager *mgr);
extern "C" s32 sub_main_0042D2D4(void *netGame);
extern "C" void sub_main_00439330(netapp::p2p_matching::P2P_ConnectionManager *mgr);
extern "C" s32 sub_main_004D94B8(Unk_sub_main_003E13B0_Arg0 *self, s32 side);
extern "C" s32 sub_main_004D940C(Unk_sub_main_003E13B0_Arg0 *self, s32 side);
extern "C" u32 sub_main_004D9564(Unk_sub_main_003E13B0_Arg0 *self, u8 id);

static __forceinline Unk_sub_main_003E13B0_Member *GetMember(Unk_sub_main_003E13B0_Arg0 *self, u8 i) {
    return self->m_38[i];
}

static __forceinline Unk_sub_main_003E13B0_Entry *GetEntry(Unk_sub_main_003E13B0_Arg0 *self, u8 i) {
    return self->m_a3c[i];
}

static __forceinline u8 GetId(u8 type) {
    u32 id = 0;
    switch (type) {
    case 0:
        id = 2;
        break;
    case 1:
        id = 3;
        break;
    case 2:
        break;
    case 3:
        id = 1;
        break;
    default:
        sub_00126174(0, 0, 0);
        break;
    }
    return id;
}

static __forceinline Unk_sub_main_003E13B0_Member *FindMember(Unk_sub_main_003E13B0_Arg0 *self) {
    if (self->m_68 != 4) {
        return 0;
    }
    s32 n = sub_main_004D9564(self, GetId(self->m_62));
    return GetMember(self, n);
}

static __forceinline Unk_sub_main_003E13B0_Entry *FindEntry(Unk_sub_main_003E13B0_Arg0 *self) {
    if (self->m_68 != 4) {
        return 0;
    }
    s32 n = sub_main_004D9564(self, GetId(self->m_62));
    return GetEntry(self, n);
}

static __forceinline Unk_sub_main_003E13B0_Member *CurrentMember(Unk_sub_main_003E13B0_Arg0 *self) {
    s32 index = sub_main_0042D2D4(sub_main_00438D64(self->m_134));
    if (!(index >= 0)) {
        return 0;
    }
    return GetMember(self, index);
}

static __forceinline Unk_sub_main_003E13B0_Entry *CurrentEntry(Unk_sub_main_003E13B0_Arg0 *self) {
    s32 index = sub_main_0042D2D4(sub_main_00438D64(self->m_134));
    if (!(index >= 0)) {
        return 0;
    }
    return GetEntry(self, index);
}

extern "C" void sub_main_003E13B0(Unk_sub_main_003E13B0_Arg0 *self, Unk_sub_main_003E13B0_Out *out) {
    s32 kind = 0;
    u32 other = 0;
    Unk_sub_main_003E13B0_Work work;
    sub_main_001EA0C4(&work, self->m_1c);
    sub_main_001E8F24(&work, self->m_58);
    for (s32 i = 0; i < 4; i++) {
        if (sub_main_004C5018(GetMember(self, i)) != 0) {
            sub_main_001E9BC4(&work, GetMember(self, i));
            sub_main_001E92E4(&work, GetMember(self, i));
        }
    }
    sub_main_001EA158(&work);
    u16 value = sub_main_001E87F8(self->m_58, 0x16);
    u32 first = (u8)sub_main_001E87F8(self->m_58, 3);
    u32 second = (u8)sub_main_001E87F8(self->m_58, 4);
    switch (self->m_68) {
    case 0:
        kind = 0;
        break;
    case 1:
        kind = 1;
        break;
    case 2:
        kind = 2;
        break;
    case 3:
        kind = 3;
        break;
    case 4:
        break;
    case 5:
        sub_00126174(0, 0, 0);
        kind = 0;
        break;
    }
    if (self->m_6a == 1) {
        f32 angle = sub_main_00367554(self->m_124);
        second = sub_main_00367464(kind, angle);
        other = sub_main_00367464(kind, -angle);
    }
    if (first > second) {
        first = second;
    }
    out->m_0 = 1;
    out->m_24 = first;
    out->m_25 = second;
    out->m_28 = value;
    out->m_27 = 0;
    out->m_34 = self->m_58;
    out->m_26 = other;
    out->m_4 = CurrentMember(self);
    out->m_14 = CurrentEntry(self);
    out->m_c = sub_main_004D94B8(self, 0);
    out->m_1c = sub_main_004D940C(self, 0);
    out->m_50 = 1;
    if (self->m_30 != 0) {
        out->m_8 = FindMember(self);
        out->m_18 = FindEntry(self);
        out->m_10 = sub_main_004D94B8(self, 1);
        out->m_20 = sub_main_004D940C(self, 1);
    }
    sub_main_00439330(self->m_134);
    out->m_2c = &self->m_134->m_flag111;
    out->m_30 = &self->m_134->m_flag112;
}
