//@flags: fpreg
//! DllField:0x000697F0 sub_DllField_000697F0
#include "types.h"
#include "Vec3.h"
#include "DllField/FieldAnimStep.h"
#include "DllField/Unk_DllField_00001300_Obj.h"
#include "DllField/Unk_DllField_struct_00069260.h"
#include "DllField/Unk_DllField_Records_61D28.h"
#include "DllField/sub_DllField_00073FD0.h"
#include "DllField/sub_DllField_000697F0.h"
#include "proto/sub_DllField_0007412C.h"

extern "C" u32 sub_DllField_000697F0(Unk_DllField_struct_00069260 *self, u32 value) {
    u32 kind = value;  // needed for the match
    if (kind != -1) {
        u32 i = 0;
        for (;;) {
            if (self->m_17c & (1 << i)) {
                i += 1;
                if (i >= 5U) {
                    return 5U;
                }
                continue;
            }
            if (i == 0) {
                self->m_180 = kind;
            } else {
                self->m_180List[i] = (i + (kind * 4)) - 0x60;
            }
            self->m_17c = self->m_17c | (1 << i);
            sub_DllField_00074630(self, 0, self->m_180List[i], 1);
            s32 j = 0;
            const s32 *parts = data_DllField_000F9FB0[i];
            do {
                sub_DllField_0007412C(self, 0, parts[j], 1);
                j += 1;
            } while (j < 2);
            Vec3 pos;
            sub_DllField_00073FD0(&pos, self, 0, 8);
            u32 id = parts[0];
            Vec3 *at = &pos;  // needed for the match
            sub_DllField_000735FC(sub_DllField_00001300(self->m_98, id), at);
            return i;
        }
    }
    return 5U;
}
