//! DllField:0x00010160 sub_DllField_00010160
#include "types.h"
#include "main/Unk_004E7698.h"
#include "DllField/Unk_DllField_00010160.h"

extern "C" const u32 data_DllField_000FD76C[][3];
extern "C" const u32 data_DllField_000FD7A8[][3];
extern "C" const Unk_DllField_00010160_Ids data_DllField_000FD870;

extern "C" void sub_DllField_00000518(Unk_DllField_00010160_Self *self, s32 a1, s32 a2, s32 a3);
extern "C" Unk_004E7698_Part *sub_DllField_00000688(Unk_004E7698 *obj);
extern "C" void sub_DllField_00000830(Unk_DllField_00010160_Self *self, s32 a1, u32 a2, Unk_004E7698_Part *part);
extern "C" void sub_DllField_00010540(Unk_DllField_00010160_Self *self, s32 kind, Unk_004E7698 *obj, u32 a3);
extern "C" void sub_DllField_000924FC(Unk_DllField_00010160_Self *self, Unk_004E7698 *obj, s32 a2, s32 a3, s32 a4, s32 a5);
extern "C" void sub_DllField_00092578(Unk_DllField_00010160_Self *self, Unk_004E7698 *obj, s32 a2, s32 a3);

extern "C" void sub_DllField_00010160(Unk_DllField_00010160_Self *self, s32 kind, u32 code, u32 a3, Unk_004E7698 **objs, u32 a5)
{
    u32 id;
    u32 row = code & 0xff;
    u32 col = (code & 0xffff) >> 8;
    id = data_DllField_000FD76C[row][col];
    if (kind == 2) {
        sub_DllField_000924FC(self, *objs, 0x7c, 0x7c, 0x7c, id);
    } else if (kind == 3) {
        sub_DllField_000924FC(self, *objs, 0xaf, 0xaf, 0xaf, 0xb0);
    } else if (kind == 4) {
        sub_DllField_000924FC(self, *objs, 0x63, 0x64, 0x65, id);
    } else if (kind == 5) {
        sub_DllField_000924FC(self, *objs, 0xac, 0xad, 0xae, 0xb0);
    } else if (kind == 0xb) {
        sub_DllField_00092578(self, *objs, 0xd4, 0xd5);
    } else if (kind == 0xc) {
        sub_DllField_00092578(self, *objs, 0xd4, 0xd7);
    } else if (kind == 1) {
        sub_DllField_00092578(self, *objs, 0xbc, 0xbd);
    } else if (kind == 0) {
        sub_DllField_000924FC(self, *objs, 0xc9, 0xca, 0xcb, 0xcc);
    } else if (kind == 8) {
        sub_DllField_00092578(self, *objs, 0x32, 0xa5);
    } else if (kind == 7) {
        sub_DllField_00092578(self, *objs, 0xb1, 0xb2);
    } else if (kind == 6) {
        sub_DllField_00092578(self, *objs, 0xc0, 0xc1);
    } else if (kind == 9) {
        sub_DllField_00092578(self, *objs, 0x32, data_DllField_000FD7A8[row][col]);
    } else if (kind == 10) {
        Unk_DllField_00010160_Ids ids = data_DllField_000FD870;
        for (u32 i = 0; i < 3; i++) {
            if (i < self->m_80) {
                Unk_004E7698_Part *part = sub_DllField_00000688(objs[i]);
                sub_DllField_00000830(self, 0, ids.m_0[i], part);
            } else {
                sub_DllField_00000518(self, 0, ids.m_0[i], 0x2b);
            }
        }
        sub_DllField_00000518(self, 0, 4, 0x2c);
    } else {
        sub_DllField_00010540(self, kind, *objs, a5);
        if (kind == 0xe) {
            sub_DllField_00000518(self, 0, 0, 0xd0);
            sub_DllField_00000518(self, 0, 2, 0xd1);
            sub_DllField_00000518(self, 0, 0x42, 0xd2);
            return;
        }
    }
    sub_DllField_00000518(self, 0, 0, 0x15);
    sub_DllField_00000518(self, 0, 2, 0x16);
}
