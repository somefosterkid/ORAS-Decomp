//~ DllSangoZukan:0x0002B8FC sub_DllSangoZukan_0002B8FC
#include "types.h"
#include "DllSangoZukan/Unk_DllSangoZukan_vtable_0003110C.h"

// slot 4 of the class's vtable and of the derived one at 0x000310BC: the address of m_c
extern "C" f32 *sub_DllSangoZukan_0002B8FC(Unk_DllSangoZukan_vtable_0003110C *self)
{
    return &self->m_c;
}
