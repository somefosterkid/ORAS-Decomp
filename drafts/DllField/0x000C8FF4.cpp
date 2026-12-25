//@flags: fpreg
//! DllField:0x000C8FF4 sub_DllField_000C8FF4
#include "types.h"
#include "DllField/Unk_DllField_000C8FF4.h"

extern "C" {
extern const Unk_data_DllField_000FA088 data_DllField_000FA088[];
extern const Unk_data_DllField_000FA6C8 data_DllField_000FA6C8[];
s32 sub_DllField_00000310(void *a0, s32 a1, s32 a2);
s32 sub_DllField_00000328(s32 a0, s32 a1, s32 a2, s32 a3);
void *sub_DllField_000004A8(void *a0);
s32 sub_DllField_00000740(void *a0);
void *sub_DllField_00000B20(void *a0, s32 a1);
u32 sub_DllField_00000BF8(int range);
void sub_DllField_00001028(void *a0, s32 a1, void *a2);
int sub_DllField_00001260(void *a0, int a1);
void *sub_DllField_00002268(void *a0, s32 a1);
u32 sub_DllField_000025B8(void *a0);
u32 sub_DllField_000025E0(void *a0, u32 a1);
void sub_DllField_00002660(void *a0, u32 a1, s32 a2);
void sub_DllField_00002C80(void *a0, s32 a1, void *a2);
void sub_DllField_00002F68(void *a0, s32 a1, void *a2, s32 a3, s32 a4);
s32 sub_DllField_00003C08(void *a0);
void sub_DllField_00003C20(void *a0, s32 a1);
void sub_DllField_00003C58(void *a0, void *a1);
void sub_DllField_000056D8(void *a0, s32 a1, s32 a2);
void sub_DllField_000056F0(void *a0, s32 a1);
void sub_DllField_00005740(void *a0, u32 a1, u32 a2);
void sub_DllField_00005748(void *a0, u32 a1);
s32 sub_DllField_0006E170(Unk_DllField_000C8FF4 *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5);
void sub_DllField_0006E1F0(Unk_DllField_000C8FF4 *a0, void *a1, s32 a2);
void sub_DllField_0006E29C(void *a0, void *a1, s32 a2, f32 a3);
void sub_DllField_0006E3E8(Unk_DllField_000C8FF4 *a0, void *a1, s32 a2, s32 a3, s32 a4);
void sub_DllField_0006E450(Unk_DllField_000C8FF4 *a0, void *a1, s32 a2, s32 a3);
void sub_DllField_0006E4DC(Unk_DllField_000C8FF4 *a0, s32 a1, s32 a2);
void sub_DllField_0006EA5C(Unk_DllField_000C8FF4 *a0, s32 a1, s32 a2, s32 a3, s32 a4);
void sub_DllField_0006EAB8(Unk_DllField_000C8FF4 *a0);
void sub_DllField_0006EBD0(Unk_DllField_000C8FF4 *a0, u32 a1);
void sub_DllField_00071C38(Unk_DllField_000C8FF4 *a0, s32 a1, s32 a2, s32 a3, s32 a4);
void sub_DllField_000C6704(Unk_DllField_000C8FF4 *a0);
}

static __forceinline bool IsOver(void *actor, s32 index)
{
    switch (data_DllField_000FA088[index].m_2) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
        return sub_DllField_000025E0(actor, (u8)data_DllField_000FA088[index].m_2) >= 0xfc
            || sub_DllField_000025B8(actor) >= 0x1FE;
    case 6:
    case 7:
    case 8:
    case 9:
        return false;
    case 10:
        return sub_DllField_000025B8(actor) >= 0x1FE;
    default:
        return false;
    }
}

static __forceinline void Piece1(Unk_DllField_000C8FF4 *self) { self->m_128 = Unk_DllField_000C8FF4_Step(0, 0); }
extern "C" s32 sub_DllField_000C8FF4(Unk_DllField_000C8FF4 *self)
{
    switch (self->m_128.m_4) {
    case 0:
        self->m_270 = sub_DllField_00000BF8(3);
        sub_DllField_00003C20(self->m_14c[0].m_0, 0);
        sub_DllField_0006E4DC(self, 1, 0);
        sub_DllField_0006E3E8(self, self->m_10c, self->m_270 + 0x53, 0x100, 0);
        sub_DllField_0006EBD0(self, (u8)(self->m_270 + 7));
        sub_DllField_0006EA5C(self, 1, 0x14, 0, 1);
        self->m_134 = 0;
        self->m_128.m_4++;
        break;
    case 1:
        self->m_134++;
        switch (self->m_270) {
        case 0:
            if (self->m_134 == 2) {
                sub_DllField_00000328(0x6005B, 0, -1, 0);
            }
            break;
        case 1:
            if (self->m_134 == 0xc) {
                sub_DllField_00000328(0x6005A, 0, -1, 0);
            }
            break;
        case 2:
            if (self->m_134 == 7) {
                sub_DllField_00000328(0x60058, 0, -1, 0);
            }
            if (self->m_134 == 0x26) {
                sub_DllField_00000328(0x60059, 0, -1, 0);
            }
            break;
        }
        int arg1_1 = data_DllField_000FA6C8[(u8)(self->m_270 + 7)].m_0;
        if (sub_DllField_00001260(self->m_98, arg1_1)) {
            sub_DllField_00000328(0x60053, 0, -1, 0);
            sub_DllField_0006EA5C(self, 0, 0x2e, 0, 1);
            self->m_128.m_4++;
        }
        break;
    case 2:
        if (sub_DllField_00001260(self->m_98, 0x2e)) {
            bool done = false;
            s32 index = sub_DllField_00003C08(self->m_14c[0].m_0);
            sub_DllField_00071C38(self, 0, 0x10, 1, 1);
            const Unk_data_DllField_000FA088 *entry = &data_DllField_000FA088[index];
            s32 msg = entry->m_a + 0x45;
            void *win = self->m_10c;
            sub_DllField_00001028(self->m_d0, 0, self->m_14c[0].m_0);
            void * arg2_0 = self->m_d0;
            sub_DllField_00002C80(arg2_0, 1, (*self->m_e4->m_1c)->m_129a0);
            sub_DllField_0006E450(self, win, msg, 0x80);
            self->m_134 = 0;
            switch (entry->m_2) {
            case 0:
            case 1:
            case 2:
            case 3:
            case 4:
            case 5:
                {
                    void *actor = self->m_14c[0].m_0;
                    if (IsOver(actor, index)) {
                        s32 text;
                        if (0x1FE <= sub_DllField_000025B8(self->m_14c[0].m_0)) {
                            text = 0x60;
                        } else if (data_DllField_000FA088[index].m_2 == 10) {
                            text = 0x5e;
                        } else {
                            text = 0x5d;
                        }
                        s32 type = data_DllField_000FA088[index].m_2;
                        void *win2 = self->m_10c;
                        {
                            s32 size = 0x80;
                            sub_DllField_00001028(self->m_d0, 0, self->m_14c[0].m_0);
                            void * arg3_0 = self->m_d0;
                            sub_DllField_00002F68(arg3_0, 1, self->m_11c, type + 0x41, 0);
                            sub_DllField_000056D8(self->m_d0, 2, index);
                            sub_DllField_0006E450(self, win2, text, size);
                        }
                        sub_DllField_0006EA5C(self, 0, 0x14, 0, 1);
                    } else {
                        sub_DllField_00005740(self->m_14c[0].m_0, (u8)data_DllField_000FA088[index].m_2, (u32)data_DllField_000FA088[index].m_4);
                        sub_DllField_0006EAB8(self);
                        self->m_134 = 1;
                    }
                    done = true;
                    break;
                }
            case 11:
                sub_DllField_00003C20(self->m_14c[0].m_0, 2);
                done = true;
                break;
            case 12:
                for (u8 i = 0; i <= 5; i++) {
                    sub_DllField_00002660(self->m_14c[0].m_0, i, 0);
                }
                done = true;
                break;
            case 13:
                sub_DllField_00005748(self->m_14c[0].m_0, (u32)data_DllField_000FA088[index].m_4);
                done = true;
                break;
            }
            if (done) {
                sub_DllField_000056F0(self->m_14c[0].m_0, 0);
            }
            self->m_128.m_4++;
        }
        break;
    case 3:
        if (self->m_124 == 0) {
            if (sub_DllField_00000740(sub_DllField_00002268(sub_DllField_000004A8(self->m_8->m_14), 0)) || sub_DllField_00000310(sub_DllField_00000B20(sub_DllField_000004A8(self->m_8->m_14), 0), 0x30, 0)) {
                sub_DllField_0006E4DC(self, 0, 1);
                sub_DllField_0006E29C(self->m_260, self->m_14c[0].m_0, 0, 6.0f);
                sub_DllField_0006E1F0(self, self->m_14c[0].m_0, self->m_134 != 0);
                sub_DllField_000C6704(self);
                sub_DllField_00003C58(self->m_ec, self->m_14c[0].m_0);
                self->m_128.m_4++;
            }
        }
        break;
    case 4:
        Piece1(self);
        return sub_DllField_0006E170(self, 1, -1, -1, -1, 1);
    }
    return 5;
}
