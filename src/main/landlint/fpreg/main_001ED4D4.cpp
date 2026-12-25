//@flags: fpreg
//! 0x001ED4D4 sub_main_001ED4D4
#include "types.h"
#include "main/Unk_main_struct_001ED4D4.h"
#include "main/Unk_main_ExtArc.h"
#include "main/Unk_main_ArcCheckTypes.h"
#include "main/sub_main_001EA688.h"
#include "main/sub_main_0036C9F8.h"
#include "main/sub_main_00117FF0.h"
#include "proto/sub_main_001EA3C8.h"
#include "proto/sub_main_001EC9A0.h"
#include "proto/sub_main_001EA198.h"
#include "proto/sub_main_001EABA4.h"
#include "main/sub_main_001EA40C.h"
#include "main/sub_main_001ED6B4.h"

static __forceinline s32 Apply(Unk_main_struct_001ED4D4 *self, s32 index, s32 flag) {
    if (self->m_0C == 0) {
        return 0xA;
    }
    if (flag == 0 && self->m_18 != 0) {
        return 8;
    }
    Unk_main_ExtArc *arc = sub_main_0010E090(self->m_04);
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
    Unk_main_ExtArc *arc = sub_main_0010E090(self->m_04);
    s32 index = self->m_10;
    if (index != -1) {
        return sub_main_001ED6B4(self, index, flag);
    }
    for (index = 0; index < 100; index++) {
        // needed for the match: this block scopes more and the arc calls
        {
            s8 more;
            sub_main_001EA688(arc, arc->m_10, 0, index);
            char *path = arc->m_10;
            s32 r = sub_main_0036C9F8(arc->m_00, path, &more);
            arc->m_0E = r;
            if (sub_main_00117FF0(r) != 0) {
                arc->m_00->GetM468();
            }
            if (!Ask1(more)) {
                continue;
            }
        }
        return Apply(self, index, flag);
    }
    return 2;
}
