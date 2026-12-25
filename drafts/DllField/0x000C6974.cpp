//@flags: fpreg
//! DllField:0x000C6974 sub_DllField_000C6974
#include "types.h"
#include "DllField/FieldStep000C6974.h"

extern "C" u32 sub_DllField_00000BF8(int range);
extern "C" void sub_DllField_00001028(void *a0, s32 a1, void *a2);
extern "C" int sub_DllField_00001260(FieldAnimTarget *target, int anim);
extern "C" int sub_DllField_00003C00(void *a0);
extern "C" int sub_DllField_000056C0(FieldStep000C6974Ec *a0);
extern "C" int sub_DllField_000056C8(FieldStep000C6974Ec *a0);
extern "C" void sub_DllField_000056D0(FieldStep000C6974Ec *a0, u8 a1);
extern "C" void sub_DllField_000056D8(void *a0, s32 a1, u32 a2);
extern "C" void sub_DllField_0006E450(FieldStep000C6974 *self, void *a1, s32 a2, s32 a3);
extern "C" void sub_DllField_0006E4DC(FieldStep000C6974 *self, s32 a1, s32 a2);
extern "C" void sub_DllField_0006EA5C(FieldStep000C6974 *self, s32 a1, s32 a2, s32 a3, s32 a4);
extern "C" void sub_DllField_0006EBD0(FieldStep000C6974 *self, u32 a1);
extern "C" void sub_DllField_00071C38(FieldStep000C6974 *self, s32 a1, s32 a2, s32 a3, s32 a4);
extern "C" s32 data_DllField_000FA6C8[];
extern "C" u16 data_DllField_000FA088[][6];

static __forceinline void Apply(FieldStep000C6974 *self, void *msg, u32 kind, s32 a, s32 b)
{
    FieldStep000C6974 *self_s = self;
    sub_DllField_00001028(self->m_d0, 0, self->m_14c);
    sub_DllField_000056D8(self->m_d0, 1, kind);
    sub_DllField_0006E450(self_s, msg, a, b);
}

extern "C" s32 sub_DllField_000C6974(FieldStep000C6974 *self)
{
    switch (self->m_12c) {
    case 0:
        sub_DllField_0006EBD0(self, 6);
        self->m_12c++;
        self->m_130 = 3;
        break;
    case 1:
        if (--self->m_130 <= 0) {
            sub_DllField_0006EA5C(self, 0, 0x12, 0, 1);
            sub_DllField_0006EA5C(self, 0, 0x13, 0, 1);
            self->m_12c++;
        }
        break;
    case 2:
          const s32 k = data_DllField_000FA6C8[0x18];
          if (!sub_DllField_00001260(self->m_98, k))
            break;
        self->m_12c++;
    case 3: {
        if (self->m_ec->m_4c > 1 || sub_DllField_00003C00(self->m_14c) == 4 || sub_DllField_000056C0(self->m_ec) != 6) {
            self->m_12c = 6;
            break;
        }
        u32 rate = sub_DllField_00003C00(self->m_14c) ? 10 : 5;
        if (sub_DllField_000056C8(self->m_ec) || sub_DllField_00000BF8(100) >= rate) {
            self->m_12c = 6;
            break;
        }
        self->m_134 = sub_DllField_00000BF8(0x1a) + 1;
        if (data_DllField_000FA088[self->m_134][0] == 5) {
            self->m_12c = 6;
            break;
        }
        sub_DllField_00071C38(self, 0, 0x9e, 1, self->m_134 + 1);
        sub_DllField_000056D0(self->m_ec, self->m_134);
        sub_DllField_0006EA5C(self, 0, 0x16, 0, 1);
        self->m_12c++;
    }
    case 4:
        if (sub_DllField_00001260(self->m_98, 0x16)) {
            sub_DllField_0006E4DC(self, 1, 1);
            Apply(self, self->m_10c, self->m_134, 6, 0x80);
            self->m_130 = 0x1e;
            self->m_12c++;
        }
        break;
    case 5:
        if (!self->m_124 && --self->m_130 <= 0) {
            sub_DllField_0006E4DC(self, 0, 1);
            self->m_12c++;
        }
        break;
    case 6:
        self->SetStep(0, 0);
        self->m_2a4 = 2;
        break;
    }
    return 5;
}
