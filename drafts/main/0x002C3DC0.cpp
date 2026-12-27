//! 0x002C3DC0 sub_002C3DC0
#include "types.h"
#include "Unk_Result.h"
#include "Unk_main_vtable_005DAE34.h"
#include "nn/nex/Unk_ScopedRecursiveMutexLock.h"
#include "nn/nex/RecursiveMutex.h"
#include "main/sub_main_0016035C.h"

extern u8 data_0066E778[];
extern u16 data_005A3CD0[];

extern "C" void sub_main_001707F0(void);
extern "C" s32 sub_main_0010F00C(void);
extern "C" void sub_main_00160570(void);
extern "C" u32 sub_main_002C4560(u8 *self, void *arg1, u32 arg2, u32 arg3, u32 type, u32 arg5, u32 arg6);
extern "C" u32 sub_main_002C5B10(u32 *handle, u16 *arg1, u32 arg2);
extern "C" u32 sub_main_002C57D8(u32 *handle, u8 *arg1, void *arg2, u32 size);

extern "C" u32 sub_002C3DC0(u32 id, u32 count, void *arg2, void *data, u32 size, u32 arg5, u32 type, u32 arg7, u32 arg8) {
    u32 arg7_l;
    void *data_in;
    bool failed;
    u32 handle;
    bool openFailed;
    arg7_l = arg7;
    nn::nex::Unk_ScopedRecursiveMutexLock lock();
    if (!data_006172A8.m_1) {
        arg7_l = 0xE0A113F8;
    } else if (arg2 == 0) {
        return 0xE10113EA;
    }
    data_in = data;
    if (count <= 1 || type > 0x10 || (id != 0xFF && data_in == 0) || size < 8 || size > 0xFF) {
        arg7_l = 0xE10113FD;
    } else if (type != 0 && type != 1 && type != 6 && type != 0xB) {
        return 0xE10113FD;
    }
    sub_main_001707F0();
    if (sub_main_0010F00C() == 0) {
        type = 0;
    }
    sub_main_00160570();
    if (data_006172A8.m_0) {
        type = data_006172A8.m_0;
    }
    Unk_Result result = { sub_main_002C4560(data_0066E778, arg2, id, count, type, arg7_l, arg8) };
    failed = result.IsFailure();
    if (failed) {
        return result.m_value;
    }
    handle = data_006172A8.m_0c;
    Unk_Result opened = { sub_main_002C5B10(&handle, data_005A3CD0, arg5) };
    openFailed = opened.IsFailure();
    if (openFailed) {
        return opened.m_value;
    }
    Unk_Result sent = { sub_main_002C57D8(&handle, data_0066E778, data, size) };
    if (sent.m_value == 0xC920181A) {
        Unk_PanicIfFailed(sent, UNK_CURRENT_PC());
    }
    return sent.m_value;
}
