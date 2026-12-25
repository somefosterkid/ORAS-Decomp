//@flags: fpreg
//! DllKawaigari:0x000422D0 sub_DllKawaigari_000422D0
#include "types.h"
#include "DllKawaigari/Unk_DllKawaigari_Touch_000422D0.h"

extern "C" s32 sub_DllKawaigari_00000220(void* p, u32 a, u32 b);
extern "C" s32 sub_DllKawaigari_00000238(void* p, u32 a, u32 b);
extern "C" s32 sub_DllKawaigari_00000240(u32 a, u32 b, u32 c);
extern "C" Unk_DllKawaigari_Mesh *sub_DllKawaigari_00000248(void* set, u32 idx);
extern "C" Unk_DllKawaigari_PokeRef *sub_DllKawaigari_000005B8(void);
extern "C" u32 sub_DllKawaigari_00000CE8(void* p);
extern "C" s32 sub_DllKawaigari_00000CF0(void* p);
extern "C" u32 sub_DllKawaigari_00000D10(...);
extern "C" s32 sub_DllKawaigari_0001D7C8(Unk_DllKawaigari_Touch *, int, int, int);
extern "C" s32 sub_DllKawaigari_0001D838(Unk_DllKawaigari_Touch *, int);
extern "C" s32 sub_DllKawaigari_0001D92C(Unk_DllKawaigari_Touch *, int);
extern "C" s32 sub_DllKawaigari_0001DC18(...);
extern "C" s32 sub_DllKawaigari_0001DF7C(Unk_DllKawaigari_Touch *, int, int, int);
extern "C" s32 sub_DllKawaigari_00043658(Unk_DllKawaigari_Touch *);

extern const Unk_DllKawaigari_Motion data_DllKawaigari_000E0D38[];
extern const s32 data_DllKawaigari_000E1028[];
extern const s32 data_DllKawaigari_000E126C[];
extern const s32 data_DllKawaigari_000E1278[];

static inline void TwinHeld(u32 i_6, u8 flags, Unk_DllKawaigari_Mesh * mesh, Unk_DllKawaigari_Touch * self_in, int kHeld)
{
    do {
        mesh = sub_DllKawaigari_00000248(self_in->m_38->m_c, data_DllKawaigari_000E1278[i_6]);
        Unk_DllKawaigari_Mesh * mesh_in = mesh;
        flags = mesh_in->m_b7;
        i_6 += 1;
        mesh_in->m_b7 = (mesh_in->m_b7 & 0xFE) | flags;
    } while (i_6 < kHeld);
}

extern "C" s32 sub_DllKawaigari_000422D0(Unk_DllKawaigari_Touch *self) {
    s32 temp_r0_10;
    s32 temp_r0_3;
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r1_3;
    s32 temp_r1_4;
    s32 temp_r6;
    s32 temp_r6_2;
    s32 temp_r6_3;
    s32 temp_r6_4;
    s32 item;
    u32 temp_r0;
    u32 i;
    u32 i_2;
    u32 i_3;
    u32 i_4;
    u32 i_5;
    u32 i_6;
    u8 flags;
    Unk_DllKawaigari_Mesh *mesh;
    s32 kept = 1;
temp_r0 = sub_DllKawaigari_00000CE8(self->m_48);
    switch (temp_r0) {
    case 3:
        goto sw0_3;
    case 1:
        goto sw0_1;
    case 2:
        goto sw0_2;
    case 4:
        goto sw0_4;
    case 0:
        goto sw0_0;
    default:
        return 0;
    }
block_2:
    return 0;
sw0_3:
    item = sub_DllKawaigari_00000CF0(self->m_48);
    self->m_58 = item;
    if (item != 5) {
        if (item == 6) {
            goto block_26;
        }
        if (item == 7) {
            goto block_28;
        }
        if (item == 8) {
            goto block_30;
        }
        if (item == 9) {
            goto block_32;
        }
        if (item == 0xA) {
            goto block_34;
        }
        if (item == 0xB) {
            goto block_36;
        }
        if (item == 0xC) {
            goto block_39;
        }
        if (item == 3) {
            goto block_44;
        }
        if (item == 4) {
            goto block_69;
        }
        if (item == 0) {
            goto block_94;
        }
        if (item == 1) {
            goto block_95;
        }
        if (item != 2) {
block_21:
            sub_DllKawaigari_00000240(0, 0, 0);
sw0_1:
sw0_2:
sw0_4:
block_22:
            item = 8;
        }
        return item;
    }
    if (self->m_60 == 0) {
        self->m_5c = 1;
        sub_DllKawaigari_0001D92C(self, 0);
        sub_DllKawaigari_0001D838(self, 0);
        sub_DllKawaigari_0001DC18(self, data_DllKawaigari_000E0D38[self->m_58].m_1c, 0);
        goto block_22;
block_26:
        if (self->m_60 != 1) {
            return 0;
        }
        self->m_5c = 1;
        sub_DllKawaigari_0001D92C(self, 1);
        sub_DllKawaigari_0001D838(self, 1);
        sub_DllKawaigari_0001DC18(self, data_DllKawaigari_000E0D38[self->m_58].m_1c, 0);
        goto block_22;
block_28:
        if (self->m_60 != 2) {
            return 0;
        }
        self->m_5c = 1;
        sub_DllKawaigari_0001D92C(self, 2);
        sub_DllKawaigari_0001D838(self, 2);
        sub_DllKawaigari_0001DC18(self, data_DllKawaigari_000E0D38[self->m_58].m_1c, 0);
        goto block_22;
block_30:
        if (self->m_64[self->m_60] != 0) {
            return 0;
        }
        return 4;
block_32:
        if (self->m_64[self->m_60] != 1) {
            return 0;
        }
        return 4;
block_34:
        if (self->m_64[self->m_60] != 2) {
            return 0;
        }
        return 4;
block_36:
        if (self->m_64[self->m_60] == 3) {
            return 4;
        }
sw0_0: ;
    }
block_37:
    return 0;
block_38:
    return 4;
block_39:
    if (!(self->m_5c == 0)) {
        self->m_5c = 0;
        sub_DllKawaigari_00000220(self->m_48, 4, 1);
        i = 0;
        do {
            sub_DllKawaigari_00000220(self->m_48, data_DllKawaigari_000E1028[i], 1);
            i += 1;
        } while (i < 4U);
        sub_DllKawaigari_0001DC18(self, self->m_60 + 0x19, 0);
        goto block_22;
    }
    sub_DllKawaigari_00043658(self);
    return 5;
block_44:
    if (!(self->m_5c == 0)) {
        temp_r0_3 = self->m_64[self->m_60];
        if (temp_r0_3 == 1) {
            goto block_66;
        }
        if (temp_r0_3 == 2) {
            goto block_67;
        }
        if (temp_r0_3 == 3) {
            goto block_68;
        }
        if (temp_r0_3 != 0) {
            goto block_21;
        }
        goto block_22;
    }
    if (!(self->m_60 == 1)) {
        if (self->m_60 == 2) {
            goto block_60;
        }
        if (self->m_60 != 0) {
            goto block_21;
        }
        goto block_22;
    }
    sub_DllKawaigari_0001DC18(self, 5, 0);
    i_2 = 0;
    temp_r6 = self->m_60 - 1;
    self->m_60 = temp_r6;
    do {
        temp_r1 = data_DllKawaigari_000E126C[i_2];
        if (!(i_2 != temp_r6)) {
            sub_DllKawaigari_00000220(self->m_48, temp_r1, 0);
        } else {
            sub_DllKawaigari_00000238(self->m_48, temp_r1, 0);
        }
        i_2 += 1;
    } while (i_2 < 3U);
    goto block_22;
block_60:
    sub_DllKawaigari_0001DC18(self, 6, 0);
    i_3 = 0;
    temp_r6_2 = self->m_60 - 1;
    self->m_60 = temp_r6_2;
    do {
        temp_r1_2 = data_DllKawaigari_000E126C[i_3];
        if (!(i_3 != temp_r6_2)) {
            sub_DllKawaigari_00000220(self->m_48, temp_r1_2, 0);
        } else {
            sub_DllKawaigari_00000238(self->m_48, temp_r1_2, 0);
        }
        i_3 += 1;
    } while (i_3 < 3U);
    goto block_22;
block_66:
    sub_DllKawaigari_0001DC18(self, 0xA, 0);
    self->m_64[self->m_60] -= 1;
    sub_DllKawaigari_0001D838(self, self->m_60);
    goto block_22;
block_67:
    sub_DllKawaigari_0001DC18(self, 0xB, 0);
    self->m_64[self->m_60] -= 1;
    sub_DllKawaigari_0001D838(self, self->m_60);
    goto block_22;
block_68:
    sub_DllKawaigari_0001DC18(self, 0xC, 0);
    self->m_64[self->m_60] -= 1;
    sub_DllKawaigari_0001D838(self, self->m_60);
    goto block_22;
block_69:
    if (!(self->m_5c == 0)) {
        temp_r0_10 = self->m_64[self->m_60];
        if (temp_r0_10 == 0) {
            goto block_91;
        }
        if (temp_r0_10 == 1) {
            goto block_92;
        }
        if (temp_r0_10 == 2) {
            goto block_93;
        }
        if (temp_r0_10 != 3) {
            goto block_21;
        }
        goto block_22;
    }
    if (!(self->m_60 == 0)) {
        if (self->m_60 == 1) {
            goto block_85;
        }
        if (self->m_60 != 2) {
            goto block_21;
        }
        goto block_22;
    }
    sub_DllKawaigari_0001DC18(self, 3, 0);
    i_4 = 0;
    temp_r6_3 = self->m_60 + 1;
    self->m_60 = temp_r6_3;
    do {
        temp_r1_3 = data_DllKawaigari_000E126C[i_4];
        if (!(i_4 != temp_r6_3)) {
            sub_DllKawaigari_00000220(self->m_48, temp_r1_3, 0);
        } else {
            sub_DllKawaigari_00000238(self->m_48, temp_r1_3, 0);
        }
        i_4 += 1;
    } while (i_4 < 3U);
    goto block_22;
block_85:
    sub_DllKawaigari_0001DC18(self, 4, 0);
    i_5 = 0;
    temp_r6_4 = self->m_60 + 1;
    self->m_60 = temp_r6_4;
    do {
        temp_r1_4 = data_DllKawaigari_000E126C[i_5];
        if (!(i_5 != temp_r6_4)) {
            sub_DllKawaigari_00000220(self->m_48, temp_r1_4, 0);
        } else {
            sub_DllKawaigari_00000238(self->m_48, temp_r1_4, 0);
        }
        i_5 += 1;
    } while (i_5 < 3U);
    goto block_22;
block_91:
    sub_DllKawaigari_0001DC18(self, 7, 0);
    self->m_64[self->m_60] += 1;
    sub_DllKawaigari_0001D838(self, self->m_60);
    goto block_22;
block_92:
    sub_DllKawaigari_0001DC18(self, 8, 0);
    self->m_64[self->m_60] += 1;
    sub_DllKawaigari_0001D838(self, self->m_60);
    goto block_22;
block_93:
    sub_DllKawaigari_0001DC18(self, 9, 0);
    self->m_64[self->m_60] += 1;
    sub_DllKawaigari_0001D838(self, self->m_60);
    goto block_22;
block_94:
    sub_DllKawaigari_0001DC18(self, data_DllKawaigari_000E0D38[0].m_1c, 3);
    return 6;
block_95:
    if (!(sub_DllKawaigari_00000D10(sub_DllKawaigari_000005B8()->m_1c->m_14) < 3U)) {
        self->m_5c = 0;
        sub_DllKawaigari_0001DC18(self, data_DllKawaigari_000E0D38[self->m_58].m_1c, 0);
        sub_DllKawaigari_0001D7C8(self, 1, 0x3F, 7);
block_97:
        return 3;
    }
    i_6 = 0;
    TwinHeld(i_6, flags, mesh, self, 6);
    sub_DllKawaigari_0001D7C8(self, 1, 0xCC, 9);
    sub_DllKawaigari_0001DF7C(self, 1, 0xC2, kept);
    self->m_4c = 0xC;
    goto block_97;
}
