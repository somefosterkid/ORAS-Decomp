//@flags: fpreg
//! 0x001ED4D4 sub_main_001ED4D4
#include "types.h"
#include "main/Unk_main_struct_001ED4D4.h"
#include "main/Unk_main_ExtArc.h"
extern "C" Unk_main_struct_001ED4D4_Arc *sub_main_0010E090(Unk_main_EventContext *ctx);
extern "C" s32 sub_main_001ED6B4(Unk_main_struct_001ED4D4 *self, s32 index, s32 flag);
extern "C" void sub_main_001EA688(Unk_main_struct_001ED4D4_Arc *arc, u8 *buf, s32 a2, s32 index);
extern "C" s32 sub_main_0036C9F8(Unk_main_struct_001ED4D4_Info *info, u8 *buf, u8 *more);
extern "C" s32 sub_main_00117FF0(s32 result);
extern "C" s32 sub_main_001EA3C8(Unk_main_struct_001ED4D4_Arc *arc, s32 a1, s32 index);
extern "C" s32 sub_main_001EA198(Unk_main_struct_001ED4D4_Arc *arc, s32 a1, s32 index, s32 a3);
extern "C" s32 sub_main_001EA40C(Unk_main_struct_001ED4D4_Arc *arc, s32 a1, s32 a2, s32 index, s32 a4, s32 a5);
extern "C" s32 sub_main_001EABA4(Unk_main_struct_001ED4D4_Arc *arc, s32 a1, s32 index, s32 a3, s32 a4);
extern "C" s32 sub_main_001EC9A0(void *self, s32 a1, s32 a2);

static __forceinline s32 Apply(Unk_main_struct_001ED4D4 *self, s32 index, s32 flag) {
    if (self->m_0C == 0) {
        return 0xA;
    }
    if (flag == 0 && self->m_18 != 0) {
        return 8;
    }
    Unk_main_struct_001ED4D4_Arc *arc = sub_main_0010E090(self->m_04);
    if (index >= 100) {
        return 2;
    }
    s32 result;
    if (sub_main_001EA3C8(arc, 0, index) != 0) {
        self->m_14 = -1;
    } else {
        result = sub_main_001EC9A0(self, sub_main_001EA198(arc, 0, index, 0x2E60), 0);
        self->m_14 = -1;
        if (result != 0 && result != 1) {
            return result;
        }
    }
    if (flag == 0) {
        result = sub_main_001EC9A0(self, sub_main_001EABA4(arc, 0, index, self->m_08, 0x2E60), 1);
        self->m_18 = 0;
        if (result == 0 || result == 1) {
            self->m_10 = index;
            return result;
        }
    } else {
        if (sub_main_001EA40C(arc, self->m_00, 0, index, self->m_08, 0x2E60) != 0) {
            result = 0xB;
            self->m_18 = 1;
        } else {
            result = 0xA;
        }
    }
    self->m_10 = -1;
    return result;
}

static __forceinline bool Ask1(u8 more) {
    if (more == 0) {
        return true;
    }
    return false;
}

extern "C" s32 sub_main_001ED4D4(Unk_main_struct_001ED4D4 *self, s32 flag) {
    if (self->m_0C == 0) {
        return 0xA;
    }
    Unk_main_struct_001ED4D4_Arc *arc = sub_main_0010E090(self->m_04);
    s32 index = self->m_10;
    if (index != -1) {
        return sub_main_001ED6B4(self, index, flag);
    }
    for (index = 0; index < 100; index++) {
        {
            u8 more;
            sub_main_001EA688(arc, arc->m_10, 0, index);
            u8 * arg1_1 = arc->m_10;
            s32 r = sub_main_0036C9F8(arc->m_00, arg1_1, &more);
            arc->m_0E = r;
            if (sub_main_00117FF0(r) != 0) {
                ((Unk_main_ExtArc *)arc)->m_00->GetM468();
            }
            if (!Ask1(more)) {
                continue;
            }
        }
        return Apply(self, index, flag);
    }
    return 2;
}
