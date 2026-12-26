//@flags: fpreg
//! DllBattle:0x00040110 sub_DllBattle_00040110
#include "types.h"
#include "DllBattle/Unk_DllBattle_flow_0003C604_A0.h"
#include "Unk_DllBattle_vtable_000E57E0.h"
#include "main/Unk_main_flow_003C4BEC_A0.h"
#include "DllBattle/Unk_sub_DllBattle_000CF264_Arg0.h"
#include "proto/sub_DllBattle_00063DCC.h"

extern const Unk_DllBattle_Tbl_E2FA4 data_DllBattle_000E2D88;
extern const BtlPosTable2 data_DllBattle_000E31D4;

extern "C" {
void sub_DllBattle_0007611C(u8 *list, s32 value);
void sub_DllBattle_0005BA4C(BtlPosList8 *list, s32 value);
void sub_DllBattle_00063FB4(BtlPosList8 *dst, const BtlPosList8 *src);
s32 sub_DllBattle_00079794(void *party);
void sub_DllBattle_000003A8(u32 a, u32 b, u32 c);
void sub_DllBattle_0005B908(Unk_DllBattle_flow_0003C604_A0 *self, s32 move, s32 a2);
void sub_DllBattle_000CF264(Unk_sub_DllBattle_000CF264_Arg0 *view);
}

extern "C" void sub_DllBattle_00040110(s32 arg0, Unk_DllBattle_flow_0003C604_A0 *self) {
    sub_DllBattle_0007611C(self->m_6ce, 0xff);
    u8 flag = self->m_6cc;
    if (self->m_190->m_0->v64() == 4 ? flag != 0 : (flag & 1) != 0) {
        self->m_261 = 1;
    } else {
        self->m_261 = 0;
    }
    u8 pos = self->v148(self->m_744);
    u8 other = self->v148(self->m_745);
    BtlPosList8 out;
    BtlPosList8 tgt;
    sub_DllBattle_0005BA4C(&out, 0xff);
    sub_DllBattle_0005BA4C(&tgt, 0xff);
    switch (self->m_748) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 9:
        out.m[0] = self->v148(self->m_745);
        self->m_6cd = self->v148(self->m_745);
        break;
    case 4:
        {
            BtlPosWork work;
            switch (self->v64()) {
            case 0:
            case 3:
                {
                    work.list4 = data_DllBattle_000E0BA4.m_0;
                    out.m[0] = self->m_6cd = work.list4.m[pos];
                    break;
                }
            case 1:
                {
                    work.list4 = data_DllBattle_000E0BA4.m_1c;
                    self->m_6cd = work.list4.m[pos];
                    BtlPosList4 all = data_DllBattle_000E0BA4.m_20;
                    for (int i = 0; i < 4; i++) {
                        if (all.m[i] != pos) {
                            out.m[i] = all.m[i];
                        }
                    }
                    break;
                }
            case 2:
                {
                    work.list8 = data_DllBattle_000E0BA4.m_44;
                    self->m_6cd = work.list8.m[pos];
                    if (pos != 2 && pos != 3) {
                        work.table3 = data_DllBattle_000E2D88.m_21c;
                        out.m[0] = work.table3.m[pos][0];
                        out.m[1] = work.table3.m[pos][1];
                        out.m[2] = work.table3.m[pos][2];
                    } else {
                        work.list8 = data_DllBattle_000E0BA4.m_4c;
                        u8 pos_in = pos;
                        for (int i = 0; i < 6; i++) {
                            if (pos_in != work.list8.m[i]) {
                                out.m[i] = work.list8.m[i];
                            }
                        }
                    }
                    break;
                }
            case 4:
                {
                    work.list8 = data_DllBattle_000E0BA4.m_54;
                    self->m_6cd = work.list8.m[pos];
                    work.list8 = data_DllBattle_000E0BA4.m_5c;
                    for (int i = 0; i < 6; i++) {
                        if (work.list8.m[i] != pos) {
                            out.m[i] = work.list8.m[i];
                        }
                    }
                    break;
                }
            }
            break;
        }
    case 5:
        {
            BtlPosWork work;
            switch (self->v64()) {
            case 0:
            case 3:
                {
                    work.list4 = data_DllBattle_000E0BA4.m_4;
                    out.m[0] = self->m_6cd = work.list4.m[pos];
                    break;
                }
            case 1:
                {
                    work.list4 = data_DllBattle_000E0BA4.m_24;
                    self->m_6cd = work.list4.m[pos];
                    work.list4 = data_DllBattle_000E0BA4.m_28;
                    for (int i = 0; i < 4; i++) {
                        if (self->v11c(work.list4.m[i]) != self->v11c(pos)) {
                            out.m[i] = work.list4.m[i];
                        }
                    }
                    break;
                }
            case 2:
                {
                    work.list8 = data_DllBattle_000E0BA4.m_64;
                    self->m_6cd = work.list8.m[pos];
                    if (!(pos != 2 && pos != 3)) {
                        work.list8 = data_DllBattle_000E0BA4.m_6c;
                        for (int i = 0; i < 6; i++) {
                            if (self->v11c(work.list8.m[i]) != self->v11c(pos)) {
                                out.m[i] = work.list8.m[i];
                            }
                        }
                    } else {
                        work.table2 = data_DllBattle_000E31D4;
                        out.m[0] = work.table2.m[pos][0];
                        out.m[1] = work.table2.m[pos][1];
                    }
                    break;
                }
            case 4:
                if (pos != 0) {
                    out.m[0] = self->m_6cd = 0;
                } else {
                    self->m_6cd = 3;
                    work.list8 = data_DllBattle_000E0BA4.m_34;
                    sub_DllBattle_00063FB4(&out, &work.list8);
                }
                break;
            }
            break;
        }
    case 6:
        {
            BtlPosWork work;
            self->m_6cd = pos;
            switch (self->v64()) {
            case 0:
            case 3:
                tgt.m[0] = 0;
                tgt.m[1] = 1;
                break;
            case 1:
                tgt.m[0] = 0;
                tgt.m[1] = 1;
                tgt.m[2] = 2;
                tgt.m[3] = 3;
                break;
            case 2:
                tgt.m[0] = 0;
                tgt.m[1] = 1;
                tgt.m[2] = 2;
                tgt.m[3] = 3;
                tgt.m[4] = 4;
                tgt.m[5] = 5;
                break;
            case 4:
                if (pos != 0) {
                    work.list8 = data_DllBattle_000E0BA4.m_3c;
                    sub_DllBattle_00063FB4(&tgt, &work.list8);
                } else {
                    tgt.m[0] = 0;
                }
                break;
            }
            for (int i = 0; i < 6; i++) {
                if (tgt.m[i] != 0xff) {
                    if (self->v11c(tgt.m[i]) == self->v11c(pos)) {
                        out.m[i] = tgt.m[i];
                    }
                }
            }
            break;
        }
    case 7:
        self->m_6cd = out.m[0] = other;
        break;
    case 13:
        out.m[0] = self->m_6cd;
        break;
    case 8:
    case 10:
    case 11:
    case 12:
        self->m_6cd = pos;
        switch (self->v64()) {
        case 0:
        case 3:
            tgt.m[0] = 0;
            tgt.m[1] = 1;
            break;
        case 1:
            tgt.m[0] = 0;
            tgt.m[1] = 1;
            tgt.m[2] = 2;
            tgt.m[3] = 3;
            break;
        case 2:
        case 4:
            tgt.m[0] = 0;
            tgt.m[1] = 1;
            tgt.m[2] = 2;
            tgt.m[3] = 3;
            tgt.m[4] = 4;
            tgt.m[5] = 5;
            break;
        }
        for (int i = 0; i < 6; i++) {
            switch (self->m_748) {
            case 11:
                if (self->v11c(tgt.m[i]) != self->v11c(pos)) {
                    if (self->m_6cd == pos) {
                        self->m_6cd = tgt.m[i];
                    }
                    out.m[i] = tgt.m[i];
                }
                break;
            case 12:
                if (self->v11c(tgt.m[i]) == self->v11c(pos)) {
                    out.m[i] = tgt.m[i];
                }
                break;
            case 8:
            case 10:
                out.m[i] = tgt.m[i];
                break;
            }
        }
        break;
    default:
        sub_DllBattle_000003A8(0, 0, 0);
        out.m[0] = self->v148(self->m_745);
        self->m_6cd = self->v148(self->m_745);
        break;
    }
    int num = 0;
    for (int i = 0; i < 6; i++) {
        if (out.m[i] != 0xff) {
            BtlFlowMember *member = self->m_100[out.m[i]];
            if (member != 0 && member->v98()) {
                self->m_6ce[num++] = out.m[i];
            }
        }
    }
    self->m_839 = 0;
    if (self->v60() == 1 || self->v60() == 2) {
        if (!sub_DllBattle_00079794(self->v4c(0))) {
            if (sub_DllBattle_00063DCC(self->v40(self->m_6cd))) {
                if (self->m_746 == 0x57 || self->m_746 == 0x7e) {
                    self->m_839 = 1;
                    self->m_83c = -1;
                }
            }
        }
    }
    if (self->m_746 >= 0x280) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    if (self->m_746 == 0x26c) {
        BtlFlowMember *member = self->m_100[self->m_6cc];
        if (member->m_170 == 0x180 && member->m_172 == 1) {
            self->m_444->create(0x318);
        } else {
            sub_DllBattle_0005B908(self, self->m_746, 1);
        }
    } else if (self->m_746 == 0x122) {
        switch (self->m_749) {
        case 0:
            sub_DllBattle_0005B908(self, 0x22, 1);
            break;
        case 1:
            sub_DllBattle_0005B908(self, 0xbd, 1);
            break;
        case 2:
            sub_DllBattle_0005B908(self, 0x155, 1);
            break;
        case 3:
            sub_DllBattle_0005B908(self, 0x1a3, 1);
            break;
        case 4:
            sub_DllBattle_0005B908(self, 0x1a4, 1);
            break;
        case 5:
            sub_DllBattle_0005B908(self, 0x160, 1);
            break;
        case 6:
            sub_DllBattle_0005B908(self, 0x58, 1);
            break;
        case 7:
            sub_DllBattle_0005B908(self, 0x12e, 1);
            break;
        case 8:
            sub_DllBattle_0005B908(self, 0x248, 1);
            break;
        case 9:
            sub_DllBattle_0005B908(self, 0x54, 1);
            break;
        case 10:
            sub_DllBattle_0005B908(self, 0x1fe, 1);
            break;
        case 11:
            sub_DllBattle_0005B908(self, 0x1a9, 1);
            break;
        case 12:
            sub_DllBattle_0005B908(self, 0x183, 1);
            break;
        case 13:
            sub_DllBattle_0005B908(self, 0x10, 1);
            break;
        case 14:
            sub_DllBattle_0005B908(self, 0x81, 1);
            break;
        }
    } else {
        if (self->m_749 == 0) {
            sub_DllBattle_0005B908(self, self->m_746, 1);
        } else {
            switch (self->m_746) {
            case 0xd:
                self->m_444->create(0x2f8);
                break;
            case 0x13:
                self->m_444->create(0x2f9);
                break;
            case 0x4c:
                self->m_444->create(0x2fa);
                break;
            case 0x5b:
                self->m_444->create(0x2fb);
                break;
            case 0x75:
                self->m_444->create(0x2fc);
                break;
            case 0x78:
                self->m_444->create(0x6d);
                break;
            case 0x82:
                self->m_444->create(0x2fd);
                break;
            case 0x8f:
                self->m_444->create(0x2fe);
                break;
            case 0x99:
                self->m_444->create(0x2ff);
                break;
            case 0xae:
                self->m_444->create(0x300);
                break;
            case 0xf8:
                self->m_444->create(0x301);
                break;
            case 0x118:
                self->m_444->create(0x302);
                break;
            case 0x121:
                self->m_444->create(0x303);
                break;
            case 0x123:
                self->m_444->create(0x304);
                break;
            case 0x137:
                self->m_444->create(self->m_749 + 0x304);
                break;
            case 0x154:
                self->m_444->create(0x309);
                break;
            case 0x157:
                self->m_444->create(0x30a);
                break;
            case 0x161:
                self->m_444->create(0x30b);
                break;
            case 0x1d3:
                self->m_444->create(0x30c);
                break;
            case 0x1fb:
                self->m_444->create(0x30d);
                break;
            case 0x1fd:
                self->m_444->create(0x66);
                break;
            case 0x20d:
                self->m_444->create(0x67);
                break;
            case 0x222:
                self->m_444->create(self->m_749 + 0x30d);
                break;
            case 0x229:
                self->m_444->create(0x312);
                break;
            case 0x22a:
                self->m_444->create(0x313);
                break;
            case 0x22e:
                self->m_444->create(0x314);
                break;
            case 0x22f:
                self->m_444->create(0x315);
                break;
            case 0x236:
                self->m_444->create(0x316);
                break;
            case 0x259:
                self->m_444->create(0x317);
                break;
            case 0x263:
                self->m_444->create(0x58);
                break;
            default:
                sub_DllBattle_0005B908(self, self->m_746, 1);
                break;
            }
        }
    }
    self->m_754 = 0;
    self->m_750 = 0;
    self->m_444->start();
    self->m_444->m_14 = 1;
    sub_DllBattle_000CF264(self->v54());
}
