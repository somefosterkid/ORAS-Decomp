//@flags: O2
//! 0x003C370C sub_main_003C370C
#include "types.h"
#include "main/Unk_main_003C370C.h"

extern "C" void sub_main_004CFFF4(const Mtx34 *m, Vec3 *out, const Vec3 *v);
extern "C" void sub_main_004D0080(Vec3 *out, const Mtx34 *src);

static __forceinline const Mtx34 *GetMatrix(const Unk_main_003C370C *self, s32 index)
{
    u8 *record = self->m_matrixCount > index ? self->m_matrices + index * self->m_stride : self->m_matrices;
    return reinterpret_cast<const Mtx34 *>(record + 0x30);
}

static __forceinline const Unk_main_003C370C_Offset *Align4(const u8 *p)
{
    return reinterpret_cast<const Unk_main_003C370C_Offset *>((reinterpret_cast<uintptr_t>(p) + 3) & ~static_cast<uintptr_t>(3));
}

extern "C" void sub_main_003C370C(Unk_main_003C370C *self, Vec3 *pos, s32 no)
{
    const Unk_main_003C370C_Table *table = self->m_table;
    if (table != 0) {
        const u8 *data = &table->m_count;
        u32 count = *data++;
        const Unk_main_003C370C_Offset *offsets = Align4(data + count);
        const Mtx34 *m = GetMatrix(self, data[no - 1]);
        sub_main_004CFFF4(m, pos, &offsets[no - 1].m_offset);
        Vec3 t;
        sub_main_004D0080(&t, m);
        pos->x += t.x;
        pos->y += t.y;
        pos->z += t.z;
    }
}
