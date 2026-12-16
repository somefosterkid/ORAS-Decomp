//@flags: fpreg
#include "types.h"
#include "DllField/Unk_Field36.h"
#include "DllField/Unk_f_DllField_000E62CC.h"

#include "DllField/sub_DllField_0008F6EC.h"
#include "DllField/sub_DllField_00000CA8.h"

extern "C" s8 sub_DllField_00005BC0(s32 a0);
extern "C" s32 sub_DllField_00002D90(s32 a0);
extern "C" s32 sub_DllField_00000CB0(u32 a0, void* a1, s32* a2);
extern u8 data_DllField_000F346C[];

//! DllField:0x000E62CC f_DllField_000E62CC
extern "C" s32 f_DllField_000E62CC(Unk_E62CC_Arg0* self, s32 a1, s8 want, s8* out, s32 mode)
{
    s8 tmp = want;
    s8 t = sub_DllField_00005BC0(a1);
    if (t == 9) return 0;
    if (mode != 0) {
        s32 off = t * 3;
        if (data_DllField_000F346C[off] == tmp) {
            *out = t;
            return 1;
        }
        if (sub_DllField_00002D90(tmp) == data_DllField_000F346C[off]) {
            *out = tmp;
            return 1;
        }
        return 0;
    }
    
    for (u32 i = 0; i < 3; i++) {
        if ((data_DllField_000F346C + t * 3)[i] == tmp) {
            s32 hit;
            Unk_F36Pair34 buf;
            Unk_E62CC_Src* g = self->m_34->m_10c;
            sub_DllField_0008F6EC((s32*)&buf, g->m_7c, g);
            if (sub_DllField_00000CA8(self->m_c, t, &buf, 1) != 0
                && sub_DllField_00000CB0(self->m_c, &buf, &hit) != 0
                && sub_DllField_00005BC0(hit) != 9) {
                *out = t;
                return 1;
            }
            return 0;
        }
    }
    return 0;
}
