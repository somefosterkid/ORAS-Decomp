//@flags: fpreg
//! 0x00414D2C sub_main_00414D2C
#include "types.h"
#include "Unk_PoolAlloc.h"
#include "Unk_main_vtable_005DF868.h"
#include "Unk_main_vtable_005DF6A8.h"
#include "Unk_main_vtable_005DF8B0.h"

struct Unk_Obj4149FC;
extern "C" Unk_Releasable **sub_main_0040B000(void);
extern "C" s32 sub_main_004E69E4(const s8 *path);
extern "C" u8 sub_main_00411BDC(Unk_main_vtable_005DF868 *file);
extern "C" u32 sub_main_004B2ABC(const Unk_main_vtable_005DF66C *file);
extern "C" u32 sub_main_004B2AA4(const Unk_main_vtable_005DF66C *file);
extern "C" bool sub_main_0040A264(Unk_main_vtable_005DF6A8 *decoder);
extern "C" bool sub_main_00417EE8(Unk_main_vtable_005DF8B0 *decoder);
extern "C" void sub_main_004149FC(Unk_Obj4149FC *self, Unk_main_vtable_005DF6A8_Base *decoder);

extern "C" s32 sub_main_00414D2C(Unk_Obj4149FC *self, u8 archive, const s8 *path, u8 flag)
{
    if (sub_main_004E69E4(path) == 1) {
        Unk_main_vtable_005DF868 file(sub_main_0040B000(), archive, path, flag);
        if (sub_main_00411BDC(&file) != 0) {
            return 0;
        }
        Unk_main_vtable_005DF6A8 decoder(sub_main_004B2ABC(&file), sub_main_004B2AA4(&file));
        if (!sub_main_0040A264(&decoder)) {
            return 0;
        }
        sub_main_004149FC(self, &decoder);
        return 1;
    } else if (sub_main_004E69E4(path) == 2) {
        Unk_main_vtable_005DF868 file(sub_main_0040B000(), archive, path, flag);
        if (sub_main_00411BDC(&file) != 0) {
            return 0;
        }
        Unk_main_vtable_005DF8B0 decoder(sub_main_004B2ABC(&file), sub_main_004B2AA4(&file));
        if (!sub_main_00417EE8(&decoder)) {
            return 0;
        }
        sub_main_004149FC(self, &decoder);
        return 1;
    }
    return 0;
}
