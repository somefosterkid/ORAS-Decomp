//! 0x003B978C sub_main_003B978C
#include "types.h"
#include "Unk_main_vtable_005DEA20.h"
#include "Unk_main_holder005DE994.h"
#include "main/TextStreamFormat.h"

extern "C" void sub_main_003B8654(Unk_main_vtable_005DEA20 *, u32);
extern "C" void sub_main_0056A394(u32 *result, const Unk_main_vtable_005DE994 &name, s32 a2);
extern u32 data_006AB580;

static __forceinline u32 Read_003B978C(Unk_main_vtable_005DEA20 *self, u32 b, u32 *const word) {
    Unk_main_lock003BB2CC lock(word);
    u32 result = 0;
    sub_main_003B8654(self, b);
    sub_main_0056A394(&result, Unk_main_vtable_005DE994(data_006AB174.Text()), -1);
    return result;
}
extern "C" u32 sub_main_003B978C(Unk_main_vtable_005DEA20 *self, u32 b) {
    return Read_003B978C(self, b, &data_006AB580);
}
