// name search in a resource dictionary (the inline part is the game's in 0x00384CC0, 0x004CE69C and 0x004CE728)
#ifndef NW_GFX_RESDIC_H
#define NW_GFX_RESDIC_H
#include "types.h"
#include "nw_gfx_Model_g6t888.h"

namespace nw { namespace gfx {
struct ResDic;
} }
extern "C" s32 sub_main_002FF220(const char *name);   // strlen
extern "C" nw::gfx::ResDicEntry *sub_main_004B2C04(nw::gfx::ResDic *dic, const char *name, s32 length);

namespace nw { namespace gfx {
struct ResDic {
    ResDicData *m_Data;
    explicit ResDic(ResDicData *data) : m_Data(data) {}
    bool IsValid() const { return m_Data != 0; }
    // the same for a name that may be missing (code.bin 0x00313DE8)
    s32 FindIndexOrNone(const char *name) {
        if (IsValid() && name != 0) {
            const ResDicEntry *entry = sub_main_004B2C04(this, name, sub_main_002FF220(name));
            if (entry != 0) {
                return static_cast<s32>(reinterpret_cast<const u8 *>(entry) - reinterpret_cast<const u8 *>(m_Data) - (sizeof(ResDicData) - sizeof(ResDicEntry))) >> 4;
            }
        }
        return -1;
    }
    // index of the entry called name, -1 without one
    s32 FindIndex(const char *name) {
        if (IsValid()) {
            const ResDicEntry *entry = sub_main_004B2C04(this, name, sub_main_002FF220(name));
            if (entry != 0) {
                return static_cast<s32>(reinterpret_cast<const u8 *>(entry) - reinterpret_cast<const u8 *>(m_Data) - (sizeof(ResDicData) - sizeof(ResDicEntry))) >> 4;
            }
        }
        return -1;
    }
};
} }
#endif
