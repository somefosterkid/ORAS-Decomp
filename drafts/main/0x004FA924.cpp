//! 0x004FA924 sub_main_004FA924
#include "types.h"
#include "main/Unk_main_004FA924.h"
#include "main/sub_main_00303F80.h"

extern "C" {
void sub_00126174(void *object, void (*destructor)(void *), void *dsoHandle);
void sub_main_001FC3D4(void *self);
void sub_main_001FBB2C(void *self);
void sub_main_001FBD1C(void *self);
extern void *__dso_handle;
}

extern Unk_main_00616DBC data_00616DBC;
extern Unk_main_00616DC8 data_00616DC8;
extern Unk_main_0066E19C data_0066E19C;

static __forceinline Unk_main_00616DBC *Construct(Unk_main_00616DBC *self)
{
    self->m_0 = 0;
    return self;
}

static __forceinline Unk_main_00616DC8 *Construct(Unk_main_00616DC8 *self)
{
    self->m_0 = 0;
    self->m_4 = 0;
    return self;
}

static __forceinline Unk_main_0066E19C *Construct(Unk_main_0066E19C *self)
{
    self->m_8 = -1;
    self->m_4 = 0;
    self->m_0 = 0;
    return self;
}

extern "C" void sub_main_004FA924(void)
{
    sub_00126174(Construct(&data_00616DBC), sub_main_001FC3D4, &__dso_handle);
    sub_00126174(Construct(&data_00616DC8), sub_main_001FBB2C, &__dso_handle);
    sub_main_00303F80(Construct(&data_0066E19C), (void *)sub_main_001FBD1C, &__dso_handle);
}
