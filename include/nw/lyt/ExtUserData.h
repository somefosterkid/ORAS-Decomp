#ifndef NW_LYT_EXTUSERDATA_H
#define NW_LYT_EXTUSERDATA_H

#include "types.h"

namespace nw {
namespace lyt {
namespace res {

struct ExtUserData {
    u32 m_nameOffset;  // from the start of this entry, 0 for none
    u32 m_dataOffset;
    u16 m_num;
    u8 m_type;
    u8 m_pad;
};

struct ExtUserDataList {
    u8 m_blockHeader[8];
    u16 m_num;            // +0x08
    u16 m_pad;
    ExtUserData m_data[1];  // +0x0C, m_num entries
};

}  // namespace res
}  // namespace lyt
}  // namespace nw

#endif
